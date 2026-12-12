# MATH10200 Matrix Algebra: Practice Examination 2

*Unofficial. Time allowed: 2 hours. Answer all ten questions. Show all steps.*

**1.** Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}x + y + z &=& 2 \\ 2x + 3y + z &=& 3 \\ x - y - 2z &=& -6\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**2.** Let

$$
A=\begin{pmatrix}1 & 0 & 2 \\ -1 & 3 & 1\end{pmatrix},\qquad B=\begin{pmatrix}2 & 1 \\ 0 & -1 \\ 1 & 4\end{pmatrix}
$$

Determine which of the following expressions are defined. Compute all expressions that are defined (show all your work).

**(a)** $AB$

**(b)** $BA$

**(c)** $AB+BA$

**(d)** $A+B^T$

**(e)** $(BA)^{-1}$

**(f)** $A^TB^T$

**3.** Find all $2\times2$ matrices $X$ that satisfy the matrix equation

$$
X\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}-\begin{pmatrix}1 & 0 \\ 0 & 2\end{pmatrix}=\begin{pmatrix}3 & 1 \\ 1 & -1\end{pmatrix}.
$$

**4.** Suppose that $M,N,T$ are $50\times50$ matrices whose determinants are $\det M=4$, $\det N=-\tfrac12$ and $\det T=0$.

**(a)** Compute $\det(MN^2)$. Is $MN^2$ invertible?

**(b)** Compute $\det(MNT)$. Is $MNT$ invertible?

**(c)** Compute $\det(M^{-1}N^T)$.

**5.** Recall that if $A$ is a matrix and $\lambda\in\mathbb R$ is a number, then $\lambda A$ is the matrix obtained from $A$ by multiplying each entry by $\lambda$. Show that if $A$ is any $3\times3$ matrix then $\det(\lambda A)=\lambda^3\det A$.

*Hint:* start by writing $\lambda A$ as a product of $A$ with a diagonal matrix.

**6.** Consider the following system of linear equations, where $h$ is a parameter (and not a variable).

$$
\left\{\begin{array}{rcl}x + z &=& 2 \\ y + 2z &=& 1 \\ x + y + (h^{2} - 1)z &=& h + 5\end{array}\right.
$$

Write down the corresponding augmented matrix and find all values of $h$ for which the system is consistent. For those values of $h$ find the solution(s) of the system.

**7.** Let

$$
C=\begin{pmatrix}0 & 1 & 2 \\ 1 & 0 & 1 \\ 2 & 1 & 1\end{pmatrix},\qquad H=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}.
$$

**(a)** Decide whether $C$ is invertible and, if it is, compute $C^{-1}$ by using elementary row operations (perform one operation at a time and keep track of them).

**(b)** Compute the determinant of $C$.

**(c)** Compute the determinant of $HC$.

**8.** In a flow graph, the in-flow at every node is equal to the out-flow at that node. Consider the following flow graph, with unknown flows $x$, $y$ and $z$.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="600" height="330" viewBox="0 0 600 330"><line x1="127.0" y1="141.5" x2="268.5" y2="70.7" stroke="#000" stroke-width="2.2"/><polygon points="273.0,68.5 263.0,68.9 266.7,76.2" fill="#000"/><text x="193" y="97" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="127.0" y1="158.5" x2="268.5" y2="229.3" stroke="#000" stroke-width="2.2"/><polygon points="273.0,231.5 266.7,223.8 263.0,231.1" fill="#000"/><text x="207" y="187" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="290.0" y1="221.0" x2="290.0" y2="84.0" stroke="#000" stroke-width="2.2"/><polygon points="290.0,79.0 285.9,88.1 294.1,88.1" fill="#000"/><text x="308" y="155" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="307.0" y1="68.5" x2="448.5" y2="139.3" stroke="#000" stroke-width="2.2"/><polygon points="453.0,141.5 446.7,133.8 443.0,141.1" fill="#000"/><text x="389" y="93" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan>+3</text><line x1="307.0" y1="231.5" x2="448.5" y2="160.7" stroke="#000" stroke-width="2.2"/><polygon points="453.0,158.5 443.0,158.9 446.7,166.2" fill="#000"/><text x="373" y="187" text-anchor="middle" font-family="KaTeX_Main" font-size="17">5</text><line x1="30.0" y1="150.0" x2="86.0" y2="150.0" stroke="#000" stroke-width="2.2"/><polygon points="91.0,150.0 81.9,145.9 81.9,154.1" fill="#000"/><text x="54" y="139" text-anchor="middle" font-family="KaTeX_Main" font-size="17">10</text><line x1="489.0" y1="150.0" x2="545.0" y2="150.0" stroke="#000" stroke-width="2.2"/><polygon points="550.0,150.0 540.9,145.9 540.9,154.1" fill="#000"/><text x="526" y="139" text-anchor="middle" font-family="KaTeX_Main" font-size="17">10</text><circle cx="110" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="110" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">A</tspan></text><circle cx="290" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">B</tspan></text><circle cx="290" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">C</tspan></text><circle cx="470" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="470" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">D</tspan></text></svg></div>

Compute the values of $x$, $y$, $z$ by modelling the problem as a system of linear equations.

**9.** Let

$$
D=\begin{pmatrix}0 & 0 & 2 & 1 \\ 1 & 2 & 0 & 1 \\ 2 & 5 & 1 & 0 \\ 1 & 3 & 2 & 4\end{pmatrix}.
$$

Obtain an upper triangular matrix $T$ by performing elementary row operations on $D$. Compute the determinant of $T$. Hence compute the determinant of $D$.

**10.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** A system of three linear equations in three unknowns always has exactly one solution.

**(b)** For every $m\times n$ matrix $A$ and $n\times p$ matrix $B$, $(AB)^T=B^TA^T$.

**(c)** If $A$ and $B$ are invertible $n\times n$ matrices, then $A+B$ is invertible.

**(d)** If $A$ is invertible, then $\det(A^{-1})=\dfrac{1}{\det A}$.

**(e)** Every $3\times6$ matrix $A$ of rank $3$ is row-equivalent to a matrix of the form $[I_3\mid B]$ with $B$ a $3\times3$ matrix.

&mdash;o0o&mdash;
