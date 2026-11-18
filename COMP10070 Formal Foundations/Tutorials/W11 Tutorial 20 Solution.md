#### Mathematical Induction Proof
$$
\begin{array}{c} \\
n \in \mathbb{N} \\
\sum\limits_{i=1}^n i^2 = \frac{n(n+1)(2n+1)}{6} \\
\end{array}
$$
Base Case: ${}n=1{}$
LHS:
${}1^2 = 1{}$

RHS:
${}\frac{1(1+1)(2+1)}{6} = 1{}$ 
LHS = RHS, Conjecture is true for ${}n=1{}$

Induction Hypothesis: ${}n=k-1{}$
Assume true for ${}\sum\limits_{i=1}^{k-1} i^2 = \frac{(k-1)(k-1+1)(2k-1)+1)}{6} = \sum\limits_{i=1}^{k-1} i^2 = \frac{k(k-1)(2k-1)}{6}{}$
When ${}n = k{}$
$$
\begin{array}{l}
\sum\limits_{i=1}^{k} i^2  \\
= \sum\limits_{i=1}^{k-1} i^2 + k^2 \\
= \frac{k(k-1)(2k-1)}{6} + k^2 \\
= \frac{k(k-1)(2k-1)}{6} + \frac{6k^2}{6} \\
= \frac{k(2k^2-3k+1)+6k^2}{6} \\
= \frac{2k^3-3k^2+6k^2+k}{6} \\
= \frac{2k^3+3k^2+k}{6} \\
= \frac{k(2k^2+3k+1)}{6} \\
= \frac{k(k+1)(2k+1)}{6}
\end{array}
$$
The conjecture is true for ${}n=k{}$ if its true for ${}n = k-1{}$.
Therefore by the 1st Principle of Mathematical Induction, the conjecture is true for all ${}n\geq 1{}$