# MATH10200 Matrix Algebra: Practice Examination 1

*Unofficial. Time allowed: 2 hours. Answer Questions 1 to 4, either Question 5 or 6, and Question 7. Show all steps.*

**1.** Consider the following system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + 2x_2 - x_4 &=& 3 \\ 2x_1 + 4x_2 + x_3 + x_4 &=& 4 \\ x_1 + 2x_2 + x_3 + 2x_4 &=& 1\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**2.** Consider the following traffic-flow problem, shown in the diagram below. The in-flow of traffic at each intersection is the same as the out-flow at each intersection. Flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="345" height="345" viewBox="0 0 345 345"><rect x="0" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="0" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><line x1="0" y1="58" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><rect x="0" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="58" y1="122" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><line x1="0" y1="122" x2="58" y2="122" stroke="#000" stroke-width="3.5"/><line x1="0" y1="223" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><rect x="0" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="287" x2="58" y2="345" stroke="#000" stroke-width="3.5"/><line x1="0" y1="287" x2="58" y2="287" stroke="#000" stroke-width="3.5"/><rect x="122" y="0" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="0" x2="122" y2="58" stroke="#000" stroke-width="3.5"/><line x1="223" y1="0" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><line x1="122" y1="58" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><rect x="122" y="122" width="101" height="101" fill="#d4d4d4"/><line x1="122" y1="122" x2="122" y2="223" stroke="#000" stroke-width="3.5"/><line x1="223" y1="122" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><line x1="122" y1="122" x2="223" y2="122" stroke="#000" stroke-width="3.5"/><line x1="122" y1="223" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><rect x="122" y="287" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="287" x2="122" y2="345" stroke="#000" stroke-width="3.5"/><line x1="223" y1="287" x2="223" y2="345" stroke="#000" stroke-width="3.5"/><line x1="122" y1="287" x2="223" y2="287" stroke="#000" stroke-width="3.5"/><rect x="287" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="0" x2="287" y2="58" stroke="#000" stroke-width="3.5"/><line x1="287" y1="58" x2="345" y2="58" stroke="#000" stroke-width="3.5"/><rect x="287" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="287" y1="122" x2="287" y2="223" stroke="#000" stroke-width="3.5"/><line x1="287" y1="122" x2="345" y2="122" stroke="#000" stroke-width="3.5"/><line x1="287" y1="223" x2="345" y2="223" stroke="#000" stroke-width="3.5"/><rect x="287" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="287" x2="287" y2="345" stroke="#000" stroke-width="3.5"/><line x1="287" y1="287" x2="345" y2="287" stroke="#000" stroke-width="3.5"/><line x1="18.0" y1="97.0" x2="67.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="72.0,97.0 62.9,92.9 62.9,101.1" fill="#1a1aa8"/><text x="45" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">200</text><line x1="145.5" y1="97.0" x2="194.5" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="199.5,97.0 190.4,92.9 190.4,101.1" fill="#1a1aa8"/><text x="172" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="273.0" y1="97.0" x2="322.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="327.0,97.0 317.9,92.9 317.9,101.1" fill="#1a1aa8"/><text x="300" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">260</text><line x1="72.0" y1="262.0" x2="23.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="18.0,262.0 27.1,266.1 27.1,257.9" fill="#1a1aa8"/><text x="45" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">130</text><line x1="199.5" y1="262.0" x2="150.5" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="145.5,262.0 154.6,266.1 154.6,257.9" fill="#1a1aa8"/><text x="172" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="327.0" y1="262.0" x2="278.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="273.0,262.0 282.1,266.1 282.1,257.9" fill="#1a1aa8"/><text x="300" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">300</text><line x1="76.0" y1="72.0" x2="76.0" y2="23.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,18.0 71.9,27.1 80.1,27.1" fill="#1a1aa8"/><text x="88" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">250</text><line x1="76.0" y1="199.5" x2="76.0" y2="150.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,145.5 71.9,154.6 80.1,154.6" fill="#1a1aa8"/><text x="88" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">w</tspan></text><line x1="76.0" y1="327.0" x2="76.0" y2="278.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,273.0 71.9,282.1 80.1,282.1" fill="#1a1aa8"/><text x="88" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">100</text><line x1="241.0" y1="18.0" x2="241.0" y2="67.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,72.0 245.1,62.9 236.9,62.9" fill="#1a1aa8"/><text x="253" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">200</text><line x1="241.0" y1="145.5" x2="241.0" y2="194.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,199.5 245.1,190.4 236.9,190.4" fill="#1a1aa8"/><text x="253" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="241.0" y1="273.0" x2="241.0" y2="322.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,327.0 245.1,317.9 236.9,317.9" fill="#1a1aa8"/><text x="253" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">160</text></svg></div>

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

**(c)** Find the general solution to the system of equations.

**(d)** What is the least value that $w$ can take in any feasible solution?

**3.** (a) Let

$$
A=\begin{pmatrix}2 & 1 & 0 \\ 1 & -1 & 3\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 & -1 \\ 2 & 1 & 1\end{pmatrix}
$$

Determine which of the following expressions are well defined. Compute any expressions that are well defined.

**(i)** $AB$

**(ii)** $B^TA$

**(iii)** $|A^TB|$

**(iv)** $AA^T+BB^T$

**(v)** $(AB^T)^{-1}$

**(b)** Let $P,R$ be invertible $n\times n$ matrices. Show that $PR$ is invertible and that $(PR)^{-1}=R^{-1}P^{-1}$.

**(c)** Show that if $P$ is invertible then so is $P^T$, and find its inverse.

**4.** Let

$$
A=\begin{pmatrix}3 & 1 & 2 \\ 1 & 0 & 1 \\ 2 & 1 & 4\end{pmatrix},\qquad B=\begin{pmatrix}1 & 1 & 1 & 1 & 1 \\ 1 & 3 & 1 & 1 & 1 \\ 1 & 1 & 2 & 2 & 1 \\ 1 & 1 & 2 & 1 & 2 \\ 3 & 3 & 3 & 3 & 4\end{pmatrix}.
$$

**(a)** Compute the determinant of $A$.

**(b)** Compute the matrix of minors of $A$.

**(c)** Write down the inverse of $A$.

**(d)** Compute the determinant of $B$.

Answer either Question 5 **or** Question 6.

**5.** Let

$$
C=\begin{pmatrix}1 & 2 & 1 \\ 1 & 3 & 2 \\ 3 & 8 & 6\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}3 \\ 4 \\ 11\end{pmatrix}.
$$

**(a)** Obtain an $LU$-decomposition of $C$.

**(b)** Compute $C^{-1}$ by using elementary row operations and hence express it as a product of elementary matrices.

**(c)** Use Part (a) to solve for $\mathbf x$ in the equation $C\mathbf x=\mathbf b$.

**6.** Let

$$
C=\begin{pmatrix}2 & 1 & -1 \\ 1 & 0 & 2 \\ 0 & 1 & 1\end{pmatrix},\quad \mathbf b=\begin{pmatrix}1 \\ 7 \\ 1\end{pmatrix},\quad A=\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 1 & 2 & 1 \\ 1 & 1 & 4 & 4\end{pmatrix},\quad B=\begin{pmatrix}1 & 1 & 3 & 2 \\ 2 & 1 & 4 & 3 \\ 3 & 2 & 7 & 5\end{pmatrix}.
$$

**(a)** Use Cramer's Rule to solve the matrix equation $C\mathbf x=\mathbf b$.

**(b)** Determine whether or not $A$ and $B$ are row-equivalent.

**(c)** Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

**(d)** Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in the solution set of $B\mathbf x=\mathbf 0$. Are the solution sets equal? Justify your answer.

Question 7 is compulsory.

**7.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** If a system of linear equations $A\mathbf x=\mathbf b$ has two distinct solutions, then it has infinitely many solutions.

**(b)** For all $n\times n$ matrices $A,B$ we have $AB=BA$.

**(c)** The product of two lower triangular $n\times n$ matrices is lower triangular.

**(d)** For all $n\times n$ matrices $A,B$: $\det(A+B)=\det A+\det B$.

**(e)** If $\mathbf x_b$ solves $A\mathbf x=\mathbf b$, then every solution of $A\mathbf x=\mathbf b$ has the form $\mathbf x_b+\mathbf y$ with $A\mathbf y=\mathbf 0$.

oOo
