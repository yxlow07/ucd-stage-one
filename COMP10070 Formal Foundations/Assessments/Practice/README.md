# COMP10070 Practice Papers: index

Five unofficial practice papers (2 hours, 20 questions each), written to mirror the 2024–25 Final Assessment question by question. Each paper comes with full worked solutions. Content is drawn from Lectures 1–19 and Tutorials 1–22. **Lectures 20 (FSA 2: Mealy/Moore machines, transducers) and 21 (Regular Expressions) are not examined, so they are excluded.**

**Layout of each paper** (same as the Final Assessment)

| Q | Content |
|---|---|
| 1, 3 | Definitions (proposition, tautology, wff, valid argument, inference rule, logical implication, ...) |
| 2 | Proposition or not? True or false? (8 parts) |
| 4 | Truth table: tautology / contradiction / contingent |
| 5 | Transformational proof, each step annotated with its law |
| 6 | Truth table: validity of an inference rule |
| 7 | Fill in the missing line of five inference rules |
| 8 | English argument: prime propositions, formalise, deductive proof |
| 9, 10 | Predicate logic definitions (predicate, n-ary, quantifiers, scope, bound/free, genuine variable/unknown) |
| 11 | Express two arguments in predicate logic |
| 12 | Prove an $\exists$ conclusion from given premises |
| 13 | Nissanke-style English proof (Theorems 3/4, $\exists$E, $\forall$E) |
| 14 | Binary-predicate argument, proof by contradiction |
| 15, 16 | Mathematical induction (a sum, and a $\Sigma$ formula) |
| 17 | DFSA / NDFSA definitions |
| 18 | List the strings accepted by a drawn FSA |
| 19 | FSA from a specification: draw, trace 8 sequences, deterministic? |
| 20 | Design an FSA: diagram, transition matrix, formal definition |

**Files**

| Paper | Problems | Solutions | Q5 equivalence | Q8 argument | Q13 story | Q14 story | Q15 / Q16 | Q19 |
|---|---|---|---|---|---|---|---|---|
| 01 | [Paper](Samples/Practice_Paper_01.pdf) | [Solutions](Solutions/Practice_Paper_01_Solutions.pdf) | $\neg(p\lor(\neg p\land q))$ | rain / gym (MT chain) | programmers & testers | Rex the dog | odd numbers / $\sum i(i+1)$ | colours, NDFSA |
| 02 | [Paper](Samples/Practice_Paper_02.pdf) | [Solutions](Solutions/Practice_Paper_02_Solutions.pdf) | $(p\Rightarrow q)\land(p\Rightarrow r)$ | Aoife progresses (MP chain) | swimmers & runners | Anna the chef | $4n-1$ / $\sum i^2$ | animals, NDFSA |
| 03 | [Paper](Samples/Practice_Paper_03.pdf) | [Solutions](Solutions/Practice_Paper_03_Solutions.pdf) | $(p\land q)\Rightarrow r$ | server down (DS) | doctors & nurses | Dr Byrne respects | $2^{n}-1$ / $\sum\frac{1}{i(i+1)}$ | drinks, **DFSA** |
| 04 | [Paper](Samples/Practice_Paper_04.pdf) | [Solutions](Solutions/Practice_Paper_04_Solutions.pdf) | $\neg(p\Rightarrow q)\lor(p\land q)$ | fire alarm (DS) | lifeguards | Holmes & Moriarty | $4n+1$ / $\sum(2i-1)^2$ | transport, NDFSA |
| 05 | [Paper](Samples/Practice_Paper_05.pdf) | [Solutions](Solutions/Practice_Paper_05_Solutions.pdf) | $(p\lor q)\land\neg(\neg p\land q)$ | train & eat well (RAA) | logic & algebra | Ella the gardener | $3n-2$ / $\sum(3i^2-3i+1)$ | weather, NDFSA |

**Folders**

- `Samples/`: question papers (PDF) with answer space after every question.
- `Solutions/`: worked solutions (PDF).
- `Work/`: Markdown + LaTeX sources (`.md`) and `build.py`, which regenerates the PDFs with `python build.py` (KaTeX + Mermaid rendered through headless Edge).
