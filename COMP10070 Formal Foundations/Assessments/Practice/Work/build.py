"""Build practice-paper PDFs from the Markdown (+LaTeX math, +Mermaid) sources in this folder.

Usage:  python build.py            (builds every Practice_Paper_*.md)
Papers go to ../Samples, solutions to ../Solutions. Rendering uses headless Edge.
Writing space after a question is marked in the Markdown with <!-- space:N --> (N in cm).
"""
import re, sys, subprocess, pathlib, html
import markdown

HERE = pathlib.Path(__file__).resolve().parent
EDGE = r"C:\Program Files (x86)\Microsoft\Edge\Application\msedge.exe"

CSS = r"""
@page { size: A4; margin: 18mm 18mm 20mm 18mm; }
body { font-family: "Latin Modern Roman", "CMU Serif", Cambria, "Times New Roman", serif; font-size: 11.5pt; line-height: 1.45; color: #111; }
h1 { text-align: center; font-size: 22pt; margin: 0 0 2mm 0; }
h2 { text-align: center; font-size: 15pt; margin: 0 0 4mm 0; }
h3 { font-size: 12.5pt; margin: 6mm 0 2mm 0; break-after: avoid; }
p { margin: 1.5mm 0; }
hr { border: 0; border-top: 1px solid #555; margin: 4mm 0; }
blockquote { margin: 2mm 0 3mm 0; padding: 2mm 4mm; border-left: 3px solid #2a6; background: #f3faf5; }
blockquote p { margin: 1mm 0; }
table { border-collapse: collapse; margin: 2mm auto; }
th, td { border: 1px solid #777; padding: 1mm 3mm; text-align: center; }
code { font-family: Consolas, monospace; font-size: 10pt; }
.space { border: 1px dashed #bbb; border-radius: 2mm; margin: 2mm 0 4mm 0; break-inside: avoid; }
.pb { break-after: page; }
.mermaid { text-align: center; margin: 2mm 0; }
.q { break-inside: avoid; }
.cover { text-align:center; margin-top: 30mm; }
.katex-display { margin: 2mm 0; }
"""

TEMPLATE = """<!DOCTYPE html><html><head><meta charset="utf-8"><title>{title}</title>
<link rel="stylesheet" href="https://cdn.jsdelivr.net/npm/katex@0.16.11/dist/katex.min.css">
<script src="https://cdn.jsdelivr.net/npm/katex@0.16.11/dist/katex.min.js"></script>
<script src="https://cdn.jsdelivr.net/npm/katex@0.16.11/dist/contrib/auto-render.min.js"></script>
<script src="https://cdn.jsdelivr.net/npm/mermaid@10.9.1/dist/mermaid.min.js"></script>
<style>{css}</style></head><body>
{body}
<script>
renderMathInElement(document.body, {{delimiters:[{{left:'$$',right:'$$',display:true}},{{left:'$',right:'$',display:false}}], throwOnError:false}});
mermaid.initialize({{startOnLoad:true, theme:'neutral', flowchart:{{curve:'basis'}}}});
</script></body></html>"""


def convert(md_text: str) -> str:
    stash = []

    def keep(s):
        stash.append(s)
        return f"\u0000{len(stash)-1}\u0000"

    # mermaid fences
    md_text = re.sub(r"```mermaid\n(.*?)```", lambda m: keep('<div class="mermaid">' + html.escape(re.sub(r"(?m)^>[ ]?", "", m.group(1))) + "</div>"), md_text, flags=re.S)
    # display then inline math (protect from markdown)
    md_text = re.sub(r"\$\$(.+?)\$\$", lambda m: keep("$$" + html.escape(m.group(1), quote=False) + "$$"), md_text, flags=re.S)
    md_text = re.sub(r"(?<![\\$])\$(?!\$)(.+?)(?<!\\)\$", lambda m: keep("$" + html.escape(m.group(1), quote=False) + "$"), md_text)
    # spacing markers
    md_text = re.sub(r"<!--\s*space:(\d+(?:\.\d+)?)\s*-->", lambda m: keep(f'<div class="space" style="height:{m.group(1)}cm"></div>'), md_text)
    md_text = re.sub(r"<!--\s*pagebreak\s*-->", lambda m: '', md_text)
    out = markdown.markdown(md_text, extensions=["tables", "sane_lists"])
    # keep each question (heading + text + answer space) together on one page where it fits
    parts = re.split(r"(?=<h3>)", out)
    out = parts[0] + "".join(f'<div class="q">{p}</div>' for p in parts[1:])
    for _ in range(2):
        out = re.sub(r"\u0000(\d+)\u0000", lambda m: stash[int(m.group(1))], out)
    return out


def build(md_path: pathlib.Path):
    text = md_path.read_text(encoding="utf-8")
    title = md_path.stem.replace("_", " ")
    body = convert(text)
    html_path = HERE / "_build" / (md_path.stem + ".html")
    html_path.parent.mkdir(exist_ok=True)
    html_path.write_text(TEMPLATE.format(title=title, css=CSS, body=body), encoding="utf-8")
    dest_dir = HERE.parent / ("Solutions" if md_path.stem.endswith("_Solutions") else "Samples")
    dest_dir.mkdir(exist_ok=True)
    pdf = dest_dir / (md_path.stem + ".pdf")
    subprocess.run([EDGE, "--headless=new", "--disable-gpu", "--no-pdf-header-footer",
                    "--virtual-time-budget=20000", "--run-all-compositor-stages-before-draw",
                    f"--print-to-pdf={pdf}", html_path.as_uri()], check=True,
                   stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    print("built", pdf.relative_to(HERE.parent))


if __name__ == "__main__":
    files = [HERE / a for a in sys.argv[1:]] or sorted(HERE.glob("Practice_Paper_*.md"))
    for f in files:
        build(f)
