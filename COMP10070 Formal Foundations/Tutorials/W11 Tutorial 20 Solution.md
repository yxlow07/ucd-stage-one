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

#### Mathematical Induction
Proof for ${}n \in \mathbb{N}{}$
${}1 * 2 * 3 + 2 * 3 * 4 + \dots + n(n+1)(n+2) = \frac{n(n+1)(n+2)(n+3)}{4}{}$
Base case: ${}n = 1{}$
LHS:
${}1 * 2 * 3 = 6{}$

RHS:
${}\frac{1(1+1)(1+2)(1+3)}{4}=6{}$

LHS = RHS. Conjecture is true for ${}n = 1{}$

Induction Hypothesis: ${}n = k-1{}$
Assume true for ${}n = k-1{}$
$$
\begin{array}{l}
1*2*3+2*3*4+\dots+(k-1)(k-1+1)(k-1+2) \\
= \frac{(k-1)(k-1+1)(k-1+2)(k-1+3)}{4} \\
= \frac{k(k-1)(k+1)(k+2)}{4}
\end{array}
$$
When ${}n = k{}$
$$
\begin{array}{l}
1*2*3 + 2*3*4 + \dots + k(k+1)(k+2) \\
= \frac{k(k-1)(k+1)(k+2)}{4} + \frac{4k(k+1)(k+2)}{4} \\
= \frac{(k+1)(k+2)(k(k-1)+4k)}{4} \\
= \frac{(k+1)(k+2)(k^2-k+4k)}{4} \\
= \frac{(k+1)(k+2)(k^2+3k)}{4} \\
= \frac{(k+1)(k+2)k(k+3)}{4} \\
= \frac{k(k+1)(k+2)(k+3)}{4}
\end{array}
$$
The conjecture is true for ${}n=k{}$ if it is true if its true for ${}n=k-1{}$
Therefore, by the 1st Principal of Mathematical Induction, the conjecture is true for all ${}n \geq 1{}$.

#### Comment on Proof
Base Step: There is only one horse. Clearly, all horses have the same colour. 
> This is true

Induction Hypothesis: In any group of n horses, all horses have the same colour. 
> This is false. For any group of n horses, they might consist of different breeds of horses, or different coloured horses.

Induction Step: Consider a group of n + 1 horses. Take out one horse; by the Induction Hypothesis, all the remaining n horses have the same colour. Put that horse back and take out another horse; again, by the Induction Hypothesis, all the remaining n horses have the same colour. Do this for all n + 1 horses. So, all the horses have the same colour as the ones that were not taken out each time, and so they all have the same colour.
> Induction step is right, but induction hypothesis is fundamentally flawed, therefore invalidating using it in the induction steps.