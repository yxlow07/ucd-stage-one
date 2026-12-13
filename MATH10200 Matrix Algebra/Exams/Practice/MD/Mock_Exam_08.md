# MATH10200 Matrix Algebra: Practice Examination 8

*Unofficial. Time allowed: 2 hours. Answer all ten questions. Show all steps.*

**1.** Consider the following system of linear equations in the **four** unknowns $x_1,x_2,x_3,x_4$:

$$
\left\{\begin{array}{rcl}x_2 + 2x_3 &=& 3 \\ 2x_2 + 4x_3 + x_4 &=& 8 \\ x_2 + 2x_3 + x_4 &=& 5\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**2.** Let $A=\begin{pmatrix}1 & 2 \\ 0 & 1 \\ 4 & -1\end{pmatrix}$. Consider the elementary row operations (1) $R_3\to R_3-4R_1$, (2) $R_1\leftrightarrow R_2$, (3) $R_2\to5R_2$.

**(a)** Write down the elementary matrix for each operation.

**(b)** Write down the inverse of each of these matrices.

**(c)** Compute $E_3E_2E_1A$.

**3.** Find all $2\times2$ matrices $B$ such that

$$
\begin{pmatrix}1 & -2 \\ -3 & 6\end{pmatrix}B=\begin{pmatrix}0 & 0 \\ 0 & 0\end{pmatrix}.
$$

**4.** Suppose that

$$
\begin{vmatrix}a&b&c\\d&e&f\\g&h&i\end{vmatrix}=7.
$$

Compute each of the following, giving reasons.

**(a)** $\begin{vmatrix}d&e&f\\a&b&c\\g&h&i\end{vmatrix}$

**(b)** $\begin{vmatrix}a&b&c\\2d+a&2e+b&2f+c\\g&h&i\end{vmatrix}$

**(c)** $\begin{vmatrix}a&d&g\\b&e&h\\3c&3f&3i\end{vmatrix}$

**(d)** $\begin{vmatrix}a&b&c\\d&e&f\\a+d&b+e&c+f\end{vmatrix}$

**5.** Show that if $A$ is an invertible $n\times n$ matrix, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

**6.** Consider the following system of linear equations, where $h$ is a parameter (and not a variable).

$$
\left\{\begin{array}{rcl}x + y + hz &=& 1 \\ x + hy + z &=& 1 \\ hx + y + z &=& 1\end{array}\right.
$$

For which values of $h$ does this system have no solution, a unique solution, or infinitely many solutions? Find the solutions in each consistent case.

**7.** Let

$$
C=\begin{pmatrix}1 & 2 & 3 \\ 2 & 3 & 5 \\ 1 & 1 & 2\end{pmatrix}.
$$

**(a)** Use elementary row operations to decide whether $C$ is invertible. If it is, find $C^{-1}$.

**(b)** Find a vector $\mathbf x\neq\mathbf0$ with $C\mathbf x=\mathbf 0$.

**(c)** Write down $\det C$.

**8.** The diagram shows a one-way street system, with flows in cars per hour. In-flow equals out-flow at every intersection and flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="345" height="345" viewBox="0 0 345 345"><rect x="0" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="0" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><line x1="0" y1="58" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><rect x="0" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="58" y1="122" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><line x1="0" y1="122" x2="58" y2="122" stroke="#000" stroke-width="3.5"/><line x1="0" y1="223" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><rect x="0" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="287" x2="58" y2="345" stroke="#000" stroke-width="3.5"/><line x1="0" y1="287" x2="58" y2="287" stroke="#000" stroke-width="3.5"/><rect x="122" y="0" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="0" x2="122" y2="58" stroke="#000" stroke-width="3.5"/><line x1="223" y1="0" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><line x1="122" y1="58" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><rect x="122" y="122" width="101" height="101" fill="#d4d4d4"/><line x1="122" y1="122" x2="122" y2="223" stroke="#000" stroke-width="3.5"/><line x1="223" y1="122" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><line x1="122" y1="122" x2="223" y2="122" stroke="#000" stroke-width="3.5"/><line x1="122" y1="223" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><rect x="122" y="287" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="287" x2="122" y2="345" stroke="#000" stroke-width="3.5"/><line x1="223" y1="287" x2="223" y2="345" stroke="#000" stroke-width="3.5"/><line x1="122" y1="287" x2="223" y2="287" stroke="#000" stroke-width="3.5"/><rect x="287" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="0" x2="287" y2="58" stroke="#000" stroke-width="3.5"/><line x1="287" y1="58" x2="345" y2="58" stroke="#000" stroke-width="3.5"/><rect x="287" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="287" y1="122" x2="287" y2="223" stroke="#000" stroke-width="3.5"/><line x1="287" y1="122" x2="345" y2="122" stroke="#000" stroke-width="3.5"/><line x1="287" y1="223" x2="345" y2="223" stroke="#000" stroke-width="3.5"/><rect x="287" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="287" x2="287" y2="345" stroke="#000" stroke-width="3.5"/><line x1="287" y1="287" x2="345" y2="287" stroke="#000" stroke-width="3.5"/><line x1="72.0" y1="97.0" x2="23.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="18.0,97.0 27.1,101.1 27.1,92.9" fill="#1a1aa8"/><text x="45" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">100</text><line x1="199.5" y1="97.0" x2="150.5" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="145.5,97.0 154.6,101.1 154.6,92.9" fill="#1a1aa8"/><text x="172" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="327.0" y1="97.0" x2="278.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="273.0,97.0 282.1,101.1 282.1,92.9" fill="#1a1aa8"/><text x="300" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">150</text><line x1="18.0" y1="262.0" x2="67.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="72.0,262.0 62.9,257.9 62.9,266.1" fill="#1a1aa8"/><text x="45" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">60</text><line x1="145.5" y1="262.0" x2="194.5" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="199.5,262.0 190.4,257.9 190.4,266.1" fill="#1a1aa8"/><text x="172" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="273.0" y1="262.0" x2="322.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="327.0,262.0 317.9,257.9 317.9,266.1" fill="#1a1aa8"/><text x="300" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">90</text><line x1="76.0" y1="72.0" x2="76.0" y2="23.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,18.0 71.9,27.1 80.1,27.1" fill="#1a1aa8"/><text x="88" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">120</text><line x1="76.0" y1="145.5" x2="76.0" y2="194.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,199.5 80.1,190.4 71.9,190.4" fill="#1a1aa8"/><text x="88" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">w</tspan></text><line x1="76.0" y1="327.0" x2="76.0" y2="278.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,273.0 71.9,282.1 80.1,282.1" fill="#1a1aa8"/><text x="88" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">80</text><line x1="241.0" y1="18.0" x2="241.0" y2="67.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,72.0 245.1,62.9 236.9,62.9" fill="#1a1aa8"/><text x="253" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">120</text><line x1="241.0" y1="199.5" x2="241.0" y2="150.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,145.5 236.9,154.6 245.1,154.6" fill="#1a1aa8"/><text x="253" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="241.0" y1="273.0" x2="241.0" y2="322.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,327.0 245.1,317.9 236.9,317.9" fill="#1a1aa8"/><text x="253" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">100</text></svg></div>

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

**(c)** Find the general solution to the system of equations.

**9.** Let

$$
A=\begin{pmatrix}1 & 0 & 1 & -1 \\ 0 & 1 & 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 3 & 3 \\ 3 & -1 & 2 & -5 \\ 0 & 1 & 1 & 2\end{pmatrix}.
$$

**(a)** Find the solution set of $A\mathbf x=\mathbf 0$.

**(b)** Show that every solution of $A\mathbf x=\mathbf 0$ is also a solution of $B\mathbf x=\mathbf 0$.

**(c)** Are the two solution sets equal?

**10.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** Multiplying a row of an augmented matrix by any real number is an elementary row operation that preserves the solution set.

**(b)** If $A$ and $B$ are $n\times n$ matrices with $AB=BA$, then $(AB)^2=A^2B^2$.

**(c)** The matrix $\begin{pmatrix}1&0&0\\0&0&0\\0&0&1\end{pmatrix}$ is an elementary matrix.

**(d)** For every square matrix $A$, $\det(A^T)=\det A$.

**(e)** If the system $A\mathbf x=\mathbf b$ has a solution, then the solution is unique.

&mdash;o0o&mdash;
