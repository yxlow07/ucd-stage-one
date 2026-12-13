# MATH10200 Practice Examination 10: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}2y + z &=& 3 \\ x + y - z &=& 2 \\ 2x + 3y &=& 8\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{ccc|c}0 & 2 & 1 & 3 \\ 1 & 1 & -1 & 2 \\ 2 & 3 & 0 & 8\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{ccc|c}0 & 2 & 1 & 3 \\ 1 & 1 & -1 & 2 \\ 2 & 3 & 0 & 8\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2,\ R_3 \to R_3 - 2R_1\;}\quad\left(\begin{array}{ccc|c}1 & 1 & -1 & 2 \\ 0 & 2 & 1 & 3 \\ 0 & 1 & 2 & 4\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_3,\ R_1 \to R_1 - R_2,\ R_3 \to R_3 - 2R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & -3 & -2 \\ 0 & 1 & 2 & 4 \\ 0 & 0 & -3 & -5\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -\tfrac{1}{3}R_3,\ R_1 \to R_1 + 3R_3,\ R_2 \to R_2 - 2R_3\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & \frac{2}{3} \\ 0 & 0 & 1 & \frac{5}{3}\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x$, $y$, $z$. Free: none.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There is a **unique** solution: $x=3$, $y=\frac{2}{3}$, $z=\frac{5}{3}$.

</div>

<div class="part">

<span class="qn">2.</span>

Let

$$
A=\begin{pmatrix}1 & -1 & 2 \\ 0 & 3 & 1\end{pmatrix},\qquad B=\begin{pmatrix}2 \\ 1 \\ -1\end{pmatrix},\qquad C=\begin{pmatrix}4 & -2\end{pmatrix}
$$

Determine which of the following expressions are well defined. Compute any expressions that are well defined.

</div>

<span class="lb">(a)</span> $AB$

<div class="sol">

Defined: 

$$
AB=\begin{pmatrix}-1 \\ 2\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> $BA$

<div class="sol">

**Not defined**: $B$ is $3\times1$ and $A$ has 2 rows.

</div>

<span class="lb">(c)</span> $BC$

<div class="sol">

Defined: 

$$
BC=\begin{pmatrix}8 & -4 \\ 4 & -2 \\ -4 & 2\end{pmatrix}.
$$

</div>

<span class="lb">(d)</span> $CAB$

<div class="sol">

Defined: 

$$
CAB=\begin{pmatrix}-8\end{pmatrix}.
$$

</div>

<span class="lb">(e)</span> $A+(BC)^T$

<div class="sol">

Defined: 

$$
A+(BC)^T=\begin{pmatrix}9 & 3 & -2 \\ -4 & 1 & 3\end{pmatrix}.
$$

</div>

<span class="lb">(f)</span> $ABC$

<div class="sol">

Defined: 

$$
ABC=\begin{pmatrix}-4 & 2 \\ 8 & -4\end{pmatrix}.
$$

</div>

<span class="lb">(g)</span> $(BC)^{-1}$

<div class="sol">

**Not defined**: $BC$ is $3\times2$, which is not square.

</div>

<div class="part">

<span class="qn">3.</span>

Find all $2\times2$ matrices $X$ that satisfy

$$
\begin{pmatrix}3 & 1 \\ 2 & 1\end{pmatrix}X+\begin{pmatrix}1 & 0 \\ -1 & 2\end{pmatrix}=\begin{pmatrix}5 & 2 \\ 1 & 4\end{pmatrix}.
$$

</div>

<div class="sol">

Subtract the constant matrix: $AX=\begin{pmatrix}4 & 2 \\ 2 & 2\end{pmatrix}$. $\det A=1$, so

$$
X=\begin{pmatrix}1 & -1 \\ -2 & 3\end{pmatrix}\begin{pmatrix}4 & 2 \\ 2 & 2\end{pmatrix}=\begin{pmatrix}2 & 0 \\ -2 & 2\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">4.</span>

Suppose that $M$ and $N$ are $5\times5$ matrices with $\det M=3$ and $\det N=6$.

</div>

<span class="lb">(a)</span> Compute $\det(2M^TN^{-1})$.

<div class="sol">

$2^5\cdot\det M\cdot\dfrac1{\det N}=32\cdot\dfrac36=16$.

</div>

<span class="lb">(b)</span> Is $MN-NM$ necessarily invertible? Justify your answer.

<div class="sol">

No. If $M$ and $N$ commute, e.g. $M=\mathrm{diag}(3,1,1,1,1)$ and $N=\mathrm{diag}(6,1,1,1,1)$, then $MN-NM=0$.

</div>

<span class="lb">(c)</span> Compute $\det(N^{-1}MN)$.

<div class="sol">

$\det(N^{-1}MN)=\det M=3$.

</div>

<div class="part">

<span class="qn">5.</span>

Let $A$ be an $m\times n$ matrix and let $\mathbf b\in\mathbb R^m$.

</div>

<span class="lb">(a)</span> Show that if $\mathbf u$ and $\mathbf v$ are solutions of $A\mathbf x=\mathbf b$, then $\mathbf u-\mathbf v$ is a solution of $A\mathbf x=\mathbf 0$.

<div class="sol">

$A(\mathbf u-\mathbf v)=A\mathbf u-A\mathbf v=\mathbf b-\mathbf b=\mathbf 0$.

</div>

<span class="lb">(b)</span> Hence show that if $A\mathbf x=\mathbf b$ has two different solutions, then it has infinitely many.

<div class="sol">

Put $\mathbf y=\mathbf u-\mathbf v\neq\mathbf 0$. For every $k\in\mathbb R$, $A(\mathbf u+k\mathbf y)=\mathbf b+k\mathbf 0=\mathbf b$, and different $k$ give different vectors.

</div>

<div class="part">

<span class="qn">6.</span>

Consider the system of linear equations with augmented matrix

$$
\left(\begin{array}{cc|c}c & 1 & 1 \\ 4 & c & 2\end{array}\right)
$$

where $c$ is a parameter. For which values of $c$ does the system have (i) a unique solution, (ii) no solution, (iii) infinitely many solutions? Find the solutions when they exist.

</div>

<div class="sol">

The coefficient determinant is $c^2-4=(c-2)(c+2)$.

- $c\neq\pm2$: unique solution; by Cramer's rule $x=\dfrac{c-2}{c^2-4}=\dfrac1{c+2}$ and $y=\dfrac{2c-4}{c^2-4}=\dfrac2{c+2}$.
- $c=2$: the rows are $(2,1\mid1)$ and $(4,2\mid2)$, so there are infinitely many solutions $\lbrace(s,\;1-2s):s\in\mathbb R\rbrace$.
- $c=-2$: $R_2+2R_1$ gives $0=4$, so there is no solution.

</div>

<div class="part">

<span class="qn">7.</span>

Let $A=\begin{pmatrix}2 & 0 \\ 2 & 2\end{pmatrix}$.

</div>

<span class="lb">(a)</span> Compute $A^2$ and $A^3$.

<div class="sol">

$$
A^2=\begin{pmatrix}4 & 0 \\ 8 & 4\end{pmatrix},\qquad A^3=\begin{pmatrix}8 & 0 \\ 24 & 8\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Show by induction that $A^n=2^n\begin{pmatrix}1&0\\n&1\end{pmatrix}$ for all $n\ge1$.

<div class="sol">

True for $n=1$. Assuming it for $n$:

$$
A^{n+1}=2^n\begin{pmatrix}1&0\\n&1\end{pmatrix}\cdot2\begin{pmatrix}1&0\\1&1\end{pmatrix}=2^{n+1}\begin{pmatrix}1&0\\n+1&1\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Hence write down $\det(A^n)$.

<div class="sol">

$\det(A^n)=(\det A)^n=4^n$.

</div>

<div class="part">

<span class="qn">8.</span>

In the flow graph below the in-flow at every node is equal to the out-flow at that node, and all flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="600" height="350" viewBox="0 0 600 350"><line x1="126.6" y1="150.8" x2="269.0" y2="71.7" stroke="#000" stroke-width="2.2"/><polygon points="273.4,69.2 263.4,70.1 267.4,77.2" fill="#000"/><text x="193" y="102" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="306.6" y1="69.2" x2="449.0" y2="148.3" stroke="#000" stroke-width="2.2"/><polygon points="453.4,150.8 447.4,142.8 443.4,149.9" fill="#000"/><text x="387" y="102" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="306.6" y1="250.8" x2="449.0" y2="171.7" stroke="#000" stroke-width="2.2"/><polygon points="453.4,169.2 443.4,170.1 447.4,177.2" fill="#000"/><text x="373" y="202" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="126.6" y1="169.2" x2="269.0" y2="248.3" stroke="#000" stroke-width="2.2"/><polygon points="273.4,250.8 267.4,242.8 263.4,249.9" fill="#000"/><text x="207" y="202" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">w</tspan></text><line x1="290.0" y1="79.0" x2="290.0" y2="236.0" stroke="#000" stroke-width="2.2"/><polygon points="290.0,241.0 294.1,231.9 285.9,231.9" fill="#000"/><text x="308" y="165" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">v</tspan></text><line x1="30.0" y1="160.0" x2="86.0" y2="160.0" stroke="#000" stroke-width="2.2"/><polygon points="91.0,160.0 81.9,155.9 81.9,164.1" fill="#000"/><text x="54" y="149" text-anchor="middle" font-family="KaTeX_Main" font-size="17">50</text><line x1="489.0" y1="160.0" x2="545.0" y2="160.0" stroke="#000" stroke-width="2.2"/><polygon points="550.0,160.0 540.9,155.9 540.9,164.1" fill="#000"/><text x="526" y="149" text-anchor="middle" font-family="KaTeX_Main" font-size="17">50</text><circle cx="110" cy="160" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="110" y="166" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">P</tspan></text><circle cx="290" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">Q</tspan></text><circle cx="470" cy="160" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="470" y="166" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">R</tspan></text><circle cx="290" cy="260" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="266" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">S</tspan></text></svg></div>

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

Inflow equals outflow at every node:

- Node P: $50 = x + w$
- Node Q: $x = y + v$
- Node R: $y + z = 50$
- Node S: $w + v = z$

Rearranged:

$$
\left\{\begin{array}{rcl}-x - w &=& -50 \\ x - y - v &=& 0 \\ y + z &=& 50 \\ -z + w + v &=& 0\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{ccccc|c}-1 & 0 & 0 & -1 & 0 & -50 \\ 1 & -1 & 0 & 0 & -1 & 0 \\ 0 & 1 & 1 & 0 & 0 & 50 \\ 0 & 0 & -1 & 1 & 1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to -R_1,\ R_2 \to R_2 - R_1\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 1 & 0 & 50 \\ 0 & -1 & 0 & -1 & -1 & -50 \\ 0 & 1 & 1 & 0 & 0 & 50 \\ 0 & 0 & -1 & 1 & 1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -R_2,\ R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 1 & 0 & 50 \\ 0 & 1 & 0 & 1 & 1 & 50 \\ 0 & 0 & 1 & -1 & -1 & 0 \\ 0 & 0 & -1 & 1 & 1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_4 \to R_4 + R_3\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 1 & 0 & 50 \\ 0 & 1 & 0 & 1 & 1 & 50 \\ 0 & 0 & 1 & -1 & -1 & 0 \\ 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution to the system of equations.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (50 - s, 50 - s - t, s + t, s, t) : s, t \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(d)</span> If $v=10$ and $w=20$, find the remaining flows.

<div class="sol">

$x=30$, $y=20$, $z=30$.

</div>

<div class="part">

<span class="qn">9.</span>

Let

$$
D=\begin{pmatrix}2 & 4 & -2 \\ 1 & 5 & 2 \\ 4 & 11 & 1\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Find an $LU$-decomposition of $D$.

<div class="sol">

Reduce $D$ to upper triangular form using only row additions:

$$
\begin{pmatrix}2 & 4 & -2 \\ 1 & 5 & 2 \\ 4 & 11 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - \tfrac{1}{2}R_1,\ R_3 \to R_3 - 2R_1\;}\quad\begin{pmatrix}2 & 4 & -2 \\ 0 & 3 & 3 \\ 0 & 3 & 5\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\begin{pmatrix}2 & 4 & -2 \\ 0 & 3 & 3 \\ 0 & 0 & 2\end{pmatrix}
$$

Recording each multiplier in $L$ (if $R_i\to R_i-mR_j$ then $l_{ij}=m$):

$$
L=\begin{pmatrix}1 & 0 & 0 \\ \frac{1}{2} & 1 & 0 \\ 2 & 1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}2 & 4 & -2 \\ 0 & 3 & 3 \\ 0 & 0 & 2\end{pmatrix},\qquad LU=D.
$$

(Any valid factorisation earns full marks.)

</div>

<span class="lb">(b)</span> Hence compute $\det D$ and $\det(D^{-1})$.

<div class="sol">

$\det D=\det L\det U=12$ and $\det(D^{-1})=\frac{1}{12}$.

</div>

<div class="part">

<span class="qn">10.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> Every SLE with more unknowns than equations has at least one solution.

<div class="sol">

**FALSE.** Counterexample: $x+y+z=1,\ x+y+z=2$ has $2$ equations and $3$ unknowns but is inconsistent.

</div>

<span class="lb">(b)</span> If $A,B$ are $n\times n$ matrices with $AB=BA$, then $A^2B=BA^2$.

<div class="sol">

**TRUE.** $A^2B=A(AB)=A(BA)=(AB)A=(BA)A=BA^2$.

</div>

<span class="lb">(c)</span> The product of two elementary matrices is an elementary matrix.

<div class="sol">

**FALSE.** Counterexample: $E_1=\begin{pmatrix}1&0\\1&1\end{pmatrix}$ ($R_2\to R_2+R_1$) and $E_2=\begin{pmatrix}2&0\\0&1\end{pmatrix}$ ($R_1\to2R_1$): $E_1E_2=\begin{pmatrix}2&0\\2&1\end{pmatrix}$ differs from $I$ in two positions, so it cannot be obtained from $I$ by a single ERO.

</div>

<span class="lb">(d)</span> If $A$ is an upper triangular $n\times n$ matrix, then $\det A=a_{11}a_{22}\cdots a_{nn}$.

<div class="sol">

**TRUE.** Expand along the first column: only $a_{11}$ can be non-zero, so $\det A=a_{11}\det A'$ where $A'$ is the upper triangular matrix with diagonal $a_{22},\dots,a_{nn}$. Repeat (induction).

</div>

<span class="lb">(e)</span> If $A$ is $m\times n$ with $m<n$, then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b\in\mathbb R^m$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1&0\\2&2&0\end{pmatrix}$ ($2\times3$), $\mathbf b=(1,3)^T$: row $2-2\times$row $1$ gives $0=1$.

</div>
