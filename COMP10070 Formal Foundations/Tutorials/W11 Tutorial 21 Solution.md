##### 1. Mathematical Induction
$$
\begin{array}{l}
\text{Base case: } n=1 \\ \\
\text{LHS: } \frac{1}{4(1)^2-1}=\frac{1}{3} \\
\text{RHS: } \frac{1}{2(1)+1}=\frac{1}{3} \\
\text{Conjecture is true for } n=1 \\
 \\
\text{Induction Hypothesis: Assume true for } n=k-1 \\
\sum\limits_{i=1}^{k-1} \frac{1}{4i^2-1}=\frac{k-1}{2(k-1)+1} \\
 \\
\text{When } n=k \\
\sum\limits_{i=1}^{k} \frac{1}{4i^2-1}  \\
= \sum\limits_{i=1}^{k-1} \frac{1}{4i^2-1}+\frac{1}{4k^2-1} \\
= \frac{k-1}{2k-2+1} + \frac{1}{4k^2-1} \\
= \frac{k-1}{2k-1} + \frac{1}{(2k-1)(2k+1)} \\
= \frac{(k-1)(2k+1)}{(2k-1)(2k+1)} + \frac{1}{(2k-1)(2k+1)} \\
= \frac{2k^2-k-1+1}{(2k-1)(2k+1)} \\
= \frac{(2k-1)k}{(2k-1)(2k+1)} \\
= \frac{k}{2k+1} \\
 \\
\text{Conjecture is true for } n=k \text{ if it is true for } n=k-1
\end{array}
$$
By 1st Principle of Mathematical Induction, the conjecture is true for all ${}n\geq 1{}$
##### 2. Mathematical Induction
$$
\begin{array}{l}
\text{Base case: } n=1 \\
\text{LHS: } 1 + q \\
\text{RHS: } \frac{q^1-1}{q-1}=\frac{(q+1)(q-1)}{q-1}=q+1 \\
\text{Conjecture is true for } n=1 \\
 \\
\text{Induction Hypothesis: Assume true for } n=k-1 \\
1+q+q^2+q^3+\dots+q^{(k-1)-1}=\frac{q^{k-1}-1}{q-1} \\
 \\
\text{When } n=k \\
1+q+q^2+q^3+\dots+q^{k-1} \\
=1+q+q^2+q^3+\dots+q^{k-2}+q^{k-1} \\
=\frac{q^{k-1}-1}{q-1}+q^{k-1} \\
=\frac{q^{k-1}-1}{q-1}+\frac{(q-1)q^{k-1}}{q-1} \\
= \frac{q^{k-1}-1+q^k-q^{k-1}}{q-1} \\
= \frac{q^k-1}{q-1} \\
 \\
\text{Conjecture is true for } n=k \text{ if it's true for } n=k-1
\end{array}
$$
By 1st Principle of Mathematical Induction, conjecture is true for ${}n\geq 1{}$