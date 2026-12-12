# MATH10200 Practice Examination 2: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}x + y + z &=& 2 \\ 2x + 3y + z &=& 3 \\ x - y - 2z &=& -6\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{ccc|c}1 & 1 & 1 & 2 \\ 2 & 3 & 1 & 3 \\ 1 & -1 & -2 & -6\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{ccc|c}1 & 1 & 1 & 2 \\ 2 & 3 & 1 & 3 \\ 1 & -1 & -2 & -6\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 1 & 1 & 2 \\ 0 & 1 & -1 & -1 \\ 0 & -2 & -3 & -8\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - R_2,\ R_3 \to R_3 + 2R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 2 & 3 \\ 0 & 1 & -1 & -1 \\ 0 & 0 & -5 & -10\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -\tfrac{1}{5}R_3,\ R_1 \to R_1 - 2R_3,\ R_2 \to R_2 + R_3\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 1 & 2\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x$, $y$, $z$. Free: none.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There is a **unique** solution: $x=-1$, $y=1$, $z=2$.

</div>

<div class="part">

<span class="qn">2.</span>

Let

$$
A=\begin{pmatrix}1 & 0 & 2 \\ -1 & 3 & 1\end{pmatrix},\qquad B=\begin{pmatrix}2 & 1 \\ 0 & -1 \\ 1 & 4\end{pmatrix}
$$

Determine which of the following expressions are defined. Compute all expressions that are defined (show all your work).

</div>

<span class="lb">(a)</span> $AB$

<div class="sol">

Defined: 

$$
AB=\begin{pmatrix}4 & 9 \\ -1 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> $BA$

<div class="sol">

Defined: 

$$
BA=\begin{pmatrix}1 & 3 & 5 \\ 1 & -3 & -1 \\ -3 & 12 & 6\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> $AB+BA$

<div class="sol">

**Not defined**: $AB$ is $2\times2$ and $BA$ is $3\times3$.

</div>

<span class="lb">(d)</span> $A+B^T$

<div class="sol">

Defined: 

$$
A+B^T=\begin{pmatrix}3 & 0 & 3 \\ 0 & 2 & 5\end{pmatrix}.
$$

</div>

<span class="lb">(e)</span> $(BA)^{-1}$

<div class="sol">

**Not defined**: $BA$ is square but $\det(BA)=0$, so it has no inverse.

</div>

<span class="lb">(f)</span> $A^TB^T$

<div class="sol">

Defined: 

$$
A^TB^T=\begin{pmatrix}1 & 1 & -3 \\ 3 & -3 & 12 \\ 5 & -1 & 6\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">3.</span>

Find all $2\times2$ matrices $X$ that satisfy the matrix equation

$$
X\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}-\begin{pmatrix}1 & 0 \\ 0 & 2\end{pmatrix}=\begin{pmatrix}3 & 1 \\ 1 & -1\end{pmatrix}.
$$

</div>

<div class="sol">

Add the second matrix to both sides: $X\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}4 & 1 \\ 1 & 1\end{pmatrix}$. Since $\det\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}=1\neq0$ the matrix on the right of $X$ is invertible, so there is exactly one solution:

$$
X=\begin{pmatrix}4 & 1 \\ 1 & 1\end{pmatrix}\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}^{-1}=\begin{pmatrix}4 & 1 \\ 1 & 1\end{pmatrix}\begin{pmatrix}1 & -1 \\ -1 & 2\end{pmatrix}=\begin{pmatrix}3 & -2 \\ 0 & 1\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">4.</span>

Suppose that $M,N,T$ are $50\times50$ matrices whose determinants are $\det M=4$, $\det N=-\tfrac12$ and $\det T=0$.

</div>

<span class="lb">(a)</span> Compute $\det(MN^2)$. Is $MN^2$ invertible?

<div class="sol">

$\det(MN^2)=4\cdot\tfrac14=1\neq0$, so $MN^2$ is invertible.

</div>

<span class="lb">(b)</span> Compute $\det(MNT)$. Is $MNT$ invertible?

<div class="sol">

$\det(MNT)=4\cdot(-\tfrac12)\cdot0=0$, so $MNT$ is **not** invertible.

</div>

<span class="lb">(c)</span> Compute $\det(M^{-1}N^T)$.

<div class="sol">

$\det(M^{-1}N^T)=\dfrac{\det N}{\det M}=-\dfrac18$.

</div>

<div class="part">

<span class="qn">5.</span>

Recall that if $A$ is a matrix and $\lambda\in\mathbb R$ is a number, then $\lambda A$ is the matrix obtained from $A$ by multiplying each entry by $\lambda$. Show that if $A$ is any $3\times3$ matrix then $\det(\lambda A)=\lambda^3\det A$.

*Hint:* start by writing $\lambda A$ as a product of $A$ with a diagonal matrix.

</div>

<div class="sol">

Let $D=\begin{pmatrix}\lambda & 0 & 0 \\ 0 & \lambda & 0 \\ 0 & 0 & \lambda\end{pmatrix}$. Multiplying by $D$ on the left multiplies each row of $A$ by $\lambda$, so $DA=\lambda A$. $D$ is triangular, so $\det D=\lambda^3$. By the product rule $\det(\lambda A)=\det(DA)=\det D\,\det A=\lambda^3\det A$.

</div>

<div class="part">

<span class="qn">6.</span>

Consider the following system of linear equations, where $h$ is a parameter (and not a variable).

$$
\left\{\begin{array}{rcl}x + z &=& 2 \\ y + 2z &=& 1 \\ x + y + (h^{2} - 1)z &=& h + 5\end{array}\right.
$$

Write down the corresponding augmented matrix and find all values of $h$ for which the system is consistent. For those values of $h$ find the solution(s) of the system.

</div>

<div class="sol">

The augmented matrix and its reduction (never dividing by an expression that might be zero):

$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & 2 \\ 0 & 1 & 2 & 1 \\ 1 & 1 & h^{2} - 1 & h + 5\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 1 & 2 \\ 0 & 1 & 2 & 1 \\ 0 & 1 & h^{2} - 2 & h + 3\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 1 & 2 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & h^{2} - 4 & h + 2\end{array}\right)
$$

The last row says $(\left(h - 2\right) \left(h + 2\right))\,z=h + 2$.

- If $\left(h - 2\right) \left(h + 2\right)\neq0$: $z=\dfrac{h + 2}{\left(h - 2\right) \left(h + 2\right)}$ and back substitution gives the **unique** solution $(x, y, z)=\left(\frac{2 h - 5}{h - 2}, \frac{h - 4}{h - 2}, \frac{1}{h - 2}\right)$.
- If $h=2$: the last row becomes $0=4$, so there is **no solution**.
- If $h=-2$: the last row is $0=0$, so there are **infinitely many** solutions, $\lbrace (2 - t, 1 - 2t, t) : t \in \mathbb{R} \rbrace$.

</div>

<div class="part">

<span class="qn">7.</span>

Let

$$
C=\begin{pmatrix}0 & 1 & 2 \\ 1 & 0 & 1 \\ 2 & 1 & 1\end{pmatrix},\qquad H=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Decide whether $C$ is invertible and, if it is, compute $C^{-1}$ by using elementary row operations (perform one operation at a time and keep track of them).

<div class="sol">

Row reduce $[C\mid I]$:

$$
\left(\begin{array}{ccc|ccc}0 & 1 & 2 & 1 & 0 & 0 \\ 1 & 0 & 1 & 0 & 1 & 0 \\ 2 & 1 & 1 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 1 & 0 & 1 & 0 \\ 0 & 1 & 2 & 1 & 0 & 0 \\ 2 & 1 & 1 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - 2R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 1 & 0 & 1 & 0 \\ 0 & 1 & 2 & 1 & 0 & 0 \\ 0 & 1 & -1 & 0 & -2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 1 & 0 & 1 & 0 \\ 0 & 1 & 2 & 1 & 0 & 0 \\ 0 & 0 & -3 & -1 & -2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -\tfrac{1}{3}R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 1 & 0 & 1 & 0 \\ 0 & 1 & 2 & 1 & 0 & 0 \\ 0 & 0 & 1 & \frac{1}{3} & \frac{2}{3} & - \frac{1}{3}\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & - \frac{1}{3} & \frac{1}{3} & \frac{1}{3} \\ 0 & 1 & 2 & 1 & 0 & 0 \\ 0 & 0 & 1 & \frac{1}{3} & \frac{2}{3} & - \frac{1}{3}\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & - \frac{1}{3} & \frac{1}{3} & \frac{1}{3} \\ 0 & 1 & 0 & \frac{1}{3} & - \frac{4}{3} & \frac{2}{3} \\ 0 & 0 & 1 & \frac{1}{3} & \frac{2}{3} & - \frac{1}{3}\end{array}\right)
$$

The left block is $I$, so $C$ is invertible and $C^{-1}=\begin{pmatrix}- \frac{1}{3} & \frac{1}{3} & \frac{1}{3} \\ \frac{1}{3} & - \frac{4}{3} & \frac{2}{3} \\ \frac{1}{3} & \frac{2}{3} & - \frac{1}{3}\end{pmatrix}$.

</div>

<span class="lb">(b)</span> Compute the determinant of $C$.

<div class="sol">

Expanding, or tracking the row operations above, gives $\det C=3$.

</div>

<span class="lb">(c)</span> Compute the determinant of $HC$.

<div class="sol">

$\det H=-1$, so $\det(HC)=\det H\,\det C=-3$.

</div>

<div class="part">

<span class="qn">8.</span>

In a flow graph, the in-flow at every node is equal to the out-flow at that node. Consider the following flow graph, with unknown flows $x$, $y$ and $z$.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="600" height="330" viewBox="0 0 600 330"><line x1="127.0" y1="141.5" x2="268.5" y2="70.7" stroke="#000" stroke-width="2.2"/><polygon points="273.0,68.5 263.0,68.9 266.7,76.2" fill="#000"/><text x="193" y="97" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="127.0" y1="158.5" x2="268.5" y2="229.3" stroke="#000" stroke-width="2.2"/><polygon points="273.0,231.5 266.7,223.8 263.0,231.1" fill="#000"/><text x="207" y="187" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="290.0" y1="221.0" x2="290.0" y2="84.0" stroke="#000" stroke-width="2.2"/><polygon points="290.0,79.0 285.9,88.1 294.1,88.1" fill="#000"/><text x="308" y="155" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="307.0" y1="68.5" x2="448.5" y2="139.3" stroke="#000" stroke-width="2.2"/><polygon points="453.0,141.5 446.7,133.8 443.0,141.1" fill="#000"/><text x="389" y="93" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan>+3</text><line x1="307.0" y1="231.5" x2="448.5" y2="160.7" stroke="#000" stroke-width="2.2"/><polygon points="453.0,158.5 443.0,158.9 446.7,166.2" fill="#000"/><text x="373" y="187" text-anchor="middle" font-family="KaTeX_Main" font-size="17">5</text><line x1="30.0" y1="150.0" x2="86.0" y2="150.0" stroke="#000" stroke-width="2.2"/><polygon points="91.0,150.0 81.9,145.9 81.9,154.1" fill="#000"/><text x="54" y="139" text-anchor="middle" font-family="KaTeX_Main" font-size="17">10</text><line x1="489.0" y1="150.0" x2="545.0" y2="150.0" stroke="#000" stroke-width="2.2"/><polygon points="550.0,150.0 540.9,145.9 540.9,154.1" fill="#000"/><text x="526" y="139" text-anchor="middle" font-family="KaTeX_Main" font-size="17">10</text><circle cx="110" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="110" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">A</tspan></text><circle cx="290" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">B</tspan></text><circle cx="290" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="290" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">C</tspan></text><circle cx="470" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="470" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">D</tspan></text></svg></div>

Compute the values of $x$, $y$, $z$ by modelling the problem as a system of linear equations.

</div>

<div class="sol">

Inflow equals outflow at every node:

- Node A: $10 = x + y$
- Node B: $x + z = z + 3$
- Node C: $y = z + 5$
- Node D: $z + 3 + 5 = 10$

Rearranged:

$$
\left\{\begin{array}{rcl}-x - y &=& -10 \\ x &=& 3 \\ y - z &=& 5 \\ z &=& 2\end{array}\right.
$$

$$
\left(\begin{array}{ccc|c}-1 & -1 & 0 & -10 \\ 1 & 0 & 0 & 3 \\ 0 & 1 & -1 & 5 \\ 0 & 0 & 1 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to -R_1,\ R_2 \to R_2 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 1 & 0 & 10 \\ 0 & -1 & 0 & -7 \\ 0 & 1 & -1 & 5 \\ 0 & 0 & 1 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -R_2,\ R_1 \to R_1 - R_2,\ R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & 7 \\ 0 & 0 & -1 & -2 \\ 0 & 0 & 1 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -R_3,\ R_4 \to R_4 - R_3\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & 7 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{array}\right)
$$

There is a **unique** solution: $x=3$, $y=7$, $z=2$.

</div>

<div class="part">

<span class="qn">9.</span>

Let

$$
D=\begin{pmatrix}0 & 0 & 2 & 1 \\ 1 & 2 & 0 & 1 \\ 2 & 5 & 1 & 0 \\ 1 & 3 & 2 & 4\end{pmatrix}.
$$

Obtain an upper triangular matrix $T$ by performing elementary row operations on $D$. Compute the determinant of $T$. Hence compute the determinant of $D$.

</div>

<div class="sol">

Row additions leave $\det$ unchanged and each swap changes its sign.

$$
\begin{pmatrix}0 & 0 & 2 & 1 \\ 1 & 2 & 0 & 1 \\ 2 & 5 & 1 & 0 \\ 1 & 3 & 2 & 4\end{pmatrix}
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2,\ R_3 \to R_3 - 2R_1,\ R_4 \to R_4 - R_1\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 0 & 2 & 1 \\ 0 & 1 & 1 & -2 \\ 0 & 1 & 2 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_3,\ R_4 \to R_4 - R_2\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & -2 \\ 0 & 0 & 2 & 1 \\ 0 & 0 & 1 & 5\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \leftrightarrow R_4,\ R_4 \to R_4 - 2R_3\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & -2 \\ 0 & 0 & 1 & 5 \\ 0 & 0 & 0 & -9\end{pmatrix}
$$

The result $T$ is upper triangular, so $\det T=(1)\cdot (1)\cdot (1)\cdot (-9)=-9$. There were 3 row swaps, hence

$$
\det D=(-1)^{3}\det T=9.
$$

</div>

<div class="part">

<span class="qn">10.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> A system of three linear equations in three unknowns always has exactly one solution.

<div class="sol">

**FALSE.** Counterexample: $x+y+z=1,\ 2x+2y+2z=2,\ 3x+3y+3z=3$ has infinitely many solutions, and $x+y+z=0,\ x+y+z=1,\ x-y=0$ has none.

</div>

<span class="lb">(b)</span> For every $m\times n$ matrix $A$ and $n\times p$ matrix $B$, $(AB)^T=B^TA^T$.

<div class="sol">

**TRUE.** Both sides are $p\times m$. For all $i,j$: $((AB)^T)_{ij}=(AB)_{ji}=\sum_{k=1}^nA_{jk}B_{ki}=\sum_{k=1}^n(B^T)_{ik}(A^T)_{kj}=(B^TA^T)_{ij}$.

</div>

<span class="lb">(c)</span> If $A$ and $B$ are invertible $n\times n$ matrices, then $A+B$ is invertible.

<div class="sol">

**FALSE.** Counterexample: $A=I$ and $B=-I$ are invertible but $A+B=0$ is not.

</div>

<span class="lb">(d)</span> If $A$ is invertible, then $\det(A^{-1})=\dfrac{1}{\det A}$.

<div class="sol">

**TRUE.** $1=\det I=\det(AA^{-1})=\det A\,\det(A^{-1})$, and $\det A\neq0$ for invertible $A$ (otherwise the product would be $0$).

</div>

<span class="lb">(e)</span> Every $3\times6$ matrix $A$ of rank $3$ is row-equivalent to a matrix of the form $[I_3\mid B]$ with $B$ a $3\times3$ matrix.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}0&1&0&0&0&0\\0&0&1&0&0&0\\0&0&0&1&0&0\end{pmatrix}$ is in RREF with rank $3$, with pivots in columns $2,3,4$, not in the first three columns. By uniqueness of RREF it is not row-equivalent to any $[I_3\mid B]$.

</div>
