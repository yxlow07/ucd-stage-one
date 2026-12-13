# MATH10200 Matrix Algebra: Practice Examination 6

*Unofficial. Time allowed: 2 hours. Answer all ten questions. Show all steps.*

**1.** Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}x + 2y - z &=& 1 \\ 2x + y + z &=& 5 \\ x - y + 2z &=& 1\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**2.** Consider the directed graph below.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="520" height="320" viewBox="0 0 520 320"><line x1="106.3" y1="130.2" x2="219.4" y2="62.3" stroke="#000" stroke-width="2.2"/><polygon points="223.7,59.8 213.8,61.0 218.0,68.0" fill="#000"/><text x="158" y="89" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="240.0" y1="69.0" x2="240.0" y2="206.0" stroke="#000" stroke-width="2.2"/><polygon points="240.0,211.0 244.1,201.9 235.9,201.9" fill="#000"/><text x="253" y="145" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="223.7" y1="220.2" x2="110.6" y2="152.3" stroke="#000" stroke-width="2.2"/><polygon points="106.3,149.8 112.0,158.0 116.2,151.0" fill="#000"/><text x="172" y="179" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="256.3" y1="59.8" x2="369.4" y2="127.7" stroke="#000" stroke-width="2.2"/><polygon points="373.7,130.2 368.0,122.0 363.8,129.0" fill="#000"/><text x="322" y="89" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="373.7" y1="149.8" x2="260.6" y2="217.7" stroke="#000" stroke-width="2.2"/><polygon points="256.3,220.2 266.2,219.0 262.0,212.0" fill="#000"/><text x="308" y="179" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><circle cx="90" cy="140" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="90" y="146" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">a</tspan></text><circle cx="240" cy="50" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="240" y="56" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">b</tspan></text><circle cx="240" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="240" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">c</tspan></text><circle cx="390" cy="140" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="390" y="146" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">d</tspan></text></svg></div>

**(a)** Write down the adjacency matrix $G$, taking the vertices in the order $a,b,c,d$.

**(b)** Use a power of $G$ to find the number of walks of length $5$ from $a$ to $c$, and list them.

**(c)** What does $G^T$ represent?

**3.** Let

$$
A=\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix},\quad B=\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix},\quad C=\begin{pmatrix}3 & 4 \\ 2 & 2\end{pmatrix}.
$$

Find all matrices $X$ such that $AXB=C$.

**4.** A $4\times4$ matrix $A$ has $\det A=6$. The matrix $B$ is obtained from $A$ by performing, in order, $R_1\leftrightarrow R_3$, $R_2\to R_2+4R_1$, $R_4\to\tfrac13R_4$ and $R_3\to 2R_3$.

**(a)** Compute $\det B$.

**(b)** Compute $\det(B^TA^{-1})$.

**(c)** Is $B\mathbf x=\mathbf 0$ solvable with $\mathbf x\neq\mathbf 0$? Explain.

**5.** Let $A,B,C$ be $n\times n$ matrices.

**(a)** Show that if $A$ is invertible and $AB=AC$, then $B=C$.

**(b)** Give an example with $A\neq0$ where $AB=AC$ but $B\neq C$.

**6.** Let

$$
A=\begin{pmatrix}1 & 2 & 1 & 0 \\ 2 & 4 & 3 & 1 \\ 3 & 6 & 4 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 0 & 1 \\ 1 & 2 & 1 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}.
$$

**(a)** Determine whether or not $A$ and $B$ are row-equivalent.

**(b)** Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

**7.** Let

$$
A=\begin{pmatrix}2 & 1 & 0 \\ 1 & 1 & 1 \\ 0 & 1 & 3\end{pmatrix}.
$$

Find the adjoint of $A$ and use it to compute $A^{-1}$.

**8.** A square metal plate has its edges held at the temperatures shown. At each interior point $T_1,\dots,T_4$ the temperature is the average of the temperatures of its four neighbouring points.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="390" height="390" viewBox="0 0 390 390"><line x1="60" y1="150" x2="330" y2="150" stroke="#000" stroke-width="1.5"/><line x1="150" y1="60" x2="150" y2="330" stroke="#000" stroke-width="1.5"/><line x1="60" y1="240" x2="330" y2="240" stroke="#000" stroke-width="1.5"/><line x1="240" y1="60" x2="240" y2="330" stroke="#000" stroke-width="1.5"/><circle cx="150" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">1</tspan></text><circle cx="240" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">2</tspan></text><circle cx="150" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">3</tspan></text><circle cx="240" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">4</tspan></text><text x="150" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">40°</text><text x="150" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">30°</text><text x="50" y="156" text-anchor="end" font-family="KaTeX_Main" font-size="17">10°</text><text x="340" y="156" text-anchor="start" font-family="KaTeX_Main" font-size="17">80°</text><text x="240" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">60°</text><text x="240" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">50°</text><text x="50" y="246" text-anchor="end" font-family="KaTeX_Main" font-size="17">70°</text><text x="340" y="246" text-anchor="start" font-family="KaTeX_Main" font-size="17">20°</text></svg></div>

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of this system and bring it to reduced row echelon form.

**(c)** Find the general solution of the system.

**9.** Use Cramer's Rule to solve $C\mathbf x=\mathbf b$, where

$$
C=\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & -1 \\ 2 & 0 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}3 \\ 1 \\ 2\end{pmatrix}.
$$

**10.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** The row echelon form (REF) of a matrix is unique.

**(b)** For every $m\times n$ matrix $A$, the matrix $A^TA$ is symmetric.

**(c)** Every square matrix has an LU-decomposition (with $L$ lower and $U$ upper triangular).

**(d)** A square matrix with two equal rows has determinant $0$.

**(e)** If $A$ and $B$ have the same null space, then they have the same number of rows.

&mdash;o0o&mdash;
