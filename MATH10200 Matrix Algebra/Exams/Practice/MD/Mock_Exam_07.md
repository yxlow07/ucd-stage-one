# MATH10200 Matrix Algebra: Practice Examination 7

*Unofficial. Time allowed: 2 hours. Answer Questions 1 to 4, either Question 5 or 6, and Question 7. Show all steps.*

**1.** Consider the following system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + x_2 + x_4 &=& 3 \\ x_1 + 2x_2 + x_3 + x_4 &=& 4 \\ x_2 + 2x_3 + x_4 &=& 2 \\ 2x_1 + 2x_2 + x_3 + 4x_4 &=& 8\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**2.** A square metal plate has its edges held at the temperatures shown. At each interior point $T_1,\dots,T_4$ the temperature is the average of the temperatures of its four neighbouring points.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="390" height="390" viewBox="0 0 390 390"><line x1="60" y1="150" x2="330" y2="150" stroke="#000" stroke-width="1.5"/><line x1="150" y1="60" x2="150" y2="330" stroke="#000" stroke-width="1.5"/><line x1="60" y1="240" x2="330" y2="240" stroke="#000" stroke-width="1.5"/><line x1="240" y1="60" x2="240" y2="330" stroke="#000" stroke-width="1.5"/><circle cx="150" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">1</tspan></text><circle cx="240" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">2</tspan></text><circle cx="150" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">3</tspan></text><circle cx="240" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">4</tspan></text><text x="150" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">100°</text><text x="150" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">0°</text><text x="50" y="156" text-anchor="end" font-family="KaTeX_Main" font-size="17">60°</text><text x="340" y="156" text-anchor="start" font-family="KaTeX_Main" font-size="17">40°</text><text x="240" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">80°</text><text x="240" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">20°</text><text x="50" y="246" text-anchor="end" font-family="KaTeX_Main" font-size="17">40°</text><text x="340" y="246" text-anchor="start" font-family="KaTeX_Main" font-size="17">20°</text></svg></div>

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of this system and bring it to reduced row echelon form.

**(c)** Find the general solution of the system.

**3.** (a) Let

$$
A=\begin{pmatrix}1 & 2 \\ 3 & 5\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 2 & 1 \\ 0 & 3\end{pmatrix},\qquad C=\begin{pmatrix}1 & -1 & 0 \\ 2 & 0 & 1\end{pmatrix}
$$

Determine which of the following expressions are well defined. Compute any expressions that are well defined.

**(i)** $AB$

**(ii)** $BA$

**(iii)** $A^2-CB$

**(iv)** $|BC|$

**(v)** $(CB)^{-1}$

**(vi)** $C+B$

**(b)** Show that $P^TP$ is symmetric for every $m\times n$ matrix $P$.

**4.** Let

$$
A=\begin{pmatrix}1 & 2 & t \\ 0 & t & 1 \\ 2 & 1 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 0 & 0 & 1 \\ 0 & 1 & 3 & 0 & 0 \\ 1 & 2 & 1 & 1 & 1 \\ 0 & 0 & 2 & 1 & 1 \\ 2 & 4 & 0 & 0 & 3\end{pmatrix}.
$$

**(a)** For which values of $t$ is $A$ **not** invertible?

**(b)** For $t=0$, compute $A^{-1}$ using the adjoint.

**(c)** Compute the determinant of $B$.

Answer either Question 5 **or** Question 6.

**5.** Consider the matrices

$$
P=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -3 & 0 & 1\end{pmatrix},\ Q=\begin{pmatrix}0 & 0 & 1 \\ 0 & 1 & 0 \\ 1 & 0 & 0\end{pmatrix},\ R=\begin{pmatrix}2 & 0 & 0 \\ 0 & 2 & 0 \\ 0 & 0 & 1\end{pmatrix},\ S=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix},\qquad W=\begin{pmatrix}0 & 1 \\ 2 & 4\end{pmatrix}.
$$

**(a)** Which of $P,Q,R,S$ are elementary matrices? For each one that is, state the elementary row operation and write down its inverse.

**(b)** Express $W^{-1}$ as a product of elementary matrices.

**(c)** Hence express $W$ as a product of elementary matrices.

**6.** Let

$$
C=\begin{pmatrix}3 & 1 & 0 \\ 1 & 2 & 1 \\ 0 & 1 & 2\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}1 \\ 0 \\ 2\end{pmatrix}.
$$

In (b) and (c), $A$ is a $3\times3$ matrix with rows $r_1,r_2,r_3$ and $\det A=4$.

**(a)** Use Cramer's Rule to solve $C\mathbf x=\mathbf b$.

**(b)** Compute $\det B$, where $B$ has rows $2r_1,\;r_2+3r_1,\;-r_3$.

**(c)** Compute $\det(\operatorname{adj}A)$ and $\det\left(\tfrac12A\right)$.

Question 7 is compulsory.

**7.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** If a consistent SLE in $n$ unknowns has an echelon form with $r$ non-zero rows, then it has exactly $n-r$ free variables.

**(b)** For all $n\times n$ matrices $A,B$: $(A+B)^2=A^2+2AB+B^2$.

**(c)** A square matrix has at most one inverse.

**(d)** If every entry of a square matrix $A$ is non-zero, then $\det A\neq0$.

**(e)** If $A$ is a square matrix with $\mathrm{RREF}(A)=I$, then $A\mathbf x=\mathbf 0$ has only the trivial solution.

oOo
