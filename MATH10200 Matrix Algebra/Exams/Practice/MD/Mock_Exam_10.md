# MATH10200 Matrix Algebra: Practice Examination 10

*Unofficial. Time allowed: 2 hours. Answer all ten questions. Show all steps.*

**1.** Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}2y + z &=& 3 \\ x + y - z &=& 2 \\ 2x + 3y &=& 8\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**2.** Let

$$
A=\begin{pmatrix}1 & -1 & 2 \\ 0 & 3 & 1\end{pmatrix},\qquad B=\begin{pmatrix}2 \\ 1 \\ -1\end{pmatrix},\qquad C=\begin{pmatrix}4 & -2\end{pmatrix}
$$

Determine which of the following expressions are well defined. Compute any expressions that are well defined.

**(a)** $AB$

**(b)** $BA$

**(c)** $BC$

**(d)** $CAB$

**(e)** $A+(BC)^T$

**(f)** $ABC$

**(g)** $(BC)^{-1}$

**3.** Find all $2\times2$ matrices $X$ that satisfy

$$
\begin{pmatrix}3 & 1 \\ 2 & 1\end{pmatrix}X+\begin{pmatrix}1 & 0 \\ -1 & 2\end{pmatrix}=\begin{pmatrix}5 & 2 \\ 1 & 4\end{pmatrix}.
$$

**4.** Suppose that $M$ and $N$ are $5\times5$ matrices with $\det M=3$ and $\det N=6$.

**(a)** Compute $\det(2M^TN^{-1})$.

**(b)** Is $MN-NM$ necessarily invertible? Justify your answer.

**(c)** Compute $\det(N^{-1}MN)$.

**5.** Let $A$ be an $m\times n$ matrix and let $\mathbf b\in\mathbb R^m$.

**(a)** Show that if $\mathbf u$ and $\mathbf v$ are solutions of $A\mathbf x=\mathbf b$, then $\mathbf u-\mathbf v$ is a solution of $A\mathbf x=\mathbf 0$.

**(b)** Hence show that if $A\mathbf x=\mathbf b$ has two different solutions, then it has infinitely many.

**6.** Consider the system of linear equations with augmented matrix

$$
\left(\begin{array}{cc|c}c & 1 & 1 \\ 4 & c & 2\end{array}\right)
$$

where $c$ is a parameter. For which values of $c$ does the system have (i) a unique solution, (ii) no solution, (iii) infinitely many solutions? Find the solutions when they exist.

**7.** Let $A=\begin{pmatrix}2 & 0 \\ 2 & 2\end{pmatrix}$.

**(a)** Compute $A^2$ and $A^3$.

**(b)** Show by induction that $A^n=2^n\begin{pmatrix}1&0\\n&1\end{pmatrix}$ for all $n\ge1$.

**(c)** Hence write down $\det(A^n)$.

**8.** In the flow graph below the in-flow at every node is equal to the out-flow at that node, and all flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="600" height="350" viewBox="0 0 600 350"><line x1="126.6" y1="150.8" x2="269.0" y2="71.7" stroke="#000" stroke-width="2.2"/><polygon points="273.4,69.2 263.4,70.1 267.4,77.2" fill="#000"/><text x="193" y="102" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="306.6" y1="69.2" x2="449.0" y2="148.3" stroke="#000" stroke-width="2.2"/><polygon points="453.4,150.8 447.4,142.8 443.4,149.9" fill="#000"/><text x="387" y="102" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="306.6" y1="250.8" x2="449.0" y2="171.7" stroke="#000" stroke-width="2.2"/><polygon points="453.4,169.2 443.4,170.1 447.4,177.2" fill="#000"/><text x="373" y="202" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="126.6" y1="169.2" x2="269.0" y2="248.3" stroke="#000" stroke-width="2.2"/><polygon points="273.4,250.8 267.4,242.8 263.4,249.9" fill="#000"/><text x="207" y="202" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">w</tspan></text><line x1="290.0" y1="79.0" x2="290.0" y2="236.0" stroke="#000" stroke-width="2.2"/><polygon points="290.0,241.0 294.1,231.9 285.9,231.9" fill="#000"/><text x="308" y="165" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">v</tspan></text><line x1="30.0" y1="160.0" x2="86.0" y2="160.0" stroke="#000" stroke-width="2.2"/><polygon points="91.0,160.0 81.9,155.9 81.9,164.1" fill="#000"/><text x="54" y="149" text-anchor="middle" font-family="KaTeX_Main" font-size="17">50</text><line x1="489.0" y1="160.0" x2="545.0" y2="160.0" stroke="#000" stroke-width="2.2"/><polygon points="550.0,160.0 540.9,155.9 540.9,164.1" fill="#000"/><text x="526" y="149" text-anchor="middle" font-family="KaTeX_Main" font-size="17">50</text><circle cx="110" cy="160" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="110" y="166" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">P</tspan></text><circle cx="290" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">Q</tspan></text><circle cx="470" cy="160" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="470" y="166" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">R</tspan></text><circle cx="290" cy="260" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="266" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">S</tspan></text></svg></div>

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

**(c)** Find the general solution to the system of equations.

**(d)** If $v=10$ and $w=20$, find the remaining flows.

**9.** Let

$$
D=\begin{pmatrix}2 & 4 & -2 \\ 1 & 5 & 2 \\ 4 & 11 & 1\end{pmatrix}.
$$

**(a)** Find an $LU$-decomposition of $D$.

**(b)** Hence compute $\det D$ and $\det(D^{-1})$.

**10.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** Every SLE with more unknowns than equations has at least one solution.

**(b)** If $A,B$ are $n\times n$ matrices with $AB=BA$, then $A^2B=BA^2$.

**(c)** The product of two elementary matrices is an elementary matrix.

**(d)** If $A$ is an upper triangular $n\times n$ matrix, then $\det A=a_{11}a_{22}\cdots a_{nn}$.

**(e)** If $A$ is $m\times n$ with $m<n$, then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b\in\mathbb R^m$.

&mdash;o0o&mdash;
