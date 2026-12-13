# MATH10200 Practice Examination 6: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}x + 2y - z &=& 1 \\ 2x + y + z &=& 5 \\ x - y + 2z &=& 1\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{ccc|c}1 & 2 & -1 & 1 \\ 2 & 1 & 1 & 5 \\ 1 & -1 & 2 & 1\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{ccc|c}1 & 2 & -1 & 1 \\ 2 & 1 & 1 & 5 \\ 1 & -1 & 2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 2 & -1 & 1 \\ 0 & -3 & 3 & 3 \\ 0 & -3 & 3 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -\tfrac{1}{3}R_2,\ R_1 \to R_1 - 2R_2,\ R_3 \to R_3 + 3R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 1 & 3 \\ 0 & 1 & -1 & -1 \\ 0 & 0 & 0 & -3\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -\tfrac{1}{3}R_3,\ R_1 \to R_1 - 3R_3,\ R_2 \to R_2 + R_3\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 1 & 0 \\ 0 & 1 & -1 & 0 \\ 0 & 0 & 0 & 1\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x$, $y$. Free: $z$.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

The last non-zero row reads $0=1$, so the system is **inconsistent**: the solution set is $\varnothing$.

</div>

<div class="part">

<span class="qn">2.</span>

Consider the directed graph below.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="520" height="320" viewBox="0 0 520 320"><line x1="106.3" y1="130.2" x2="219.4" y2="62.3" stroke="#000" stroke-width="2.2"/><polygon points="223.7,59.8 213.8,61.0 218.0,68.0" fill="#000"/><text x="158" y="89" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="240.0" y1="69.0" x2="240.0" y2="206.0" stroke="#000" stroke-width="2.2"/><polygon points="240.0,211.0 244.1,201.9 235.9,201.9" fill="#000"/><text x="253" y="145" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="223.7" y1="220.2" x2="110.6" y2="152.3" stroke="#000" stroke-width="2.2"/><polygon points="106.3,149.8 112.0,158.0 116.2,151.0" fill="#000"/><text x="172" y="179" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="256.3" y1="59.8" x2="369.4" y2="127.7" stroke="#000" stroke-width="2.2"/><polygon points="373.7,130.2 368.0,122.0 363.8,129.0" fill="#000"/><text x="322" y="89" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="373.7" y1="149.8" x2="260.6" y2="217.7" stroke="#000" stroke-width="2.2"/><polygon points="256.3,220.2 266.2,219.0 262.0,212.0" fill="#000"/><text x="308" y="179" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><circle cx="90" cy="140" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="90" y="146" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">a</tspan></text><circle cx="240" cy="50" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="240" y="56" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">b</tspan></text><circle cx="240" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="240" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">c</tspan></text><circle cx="390" cy="140" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="390" y="146" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">d</tspan></text></svg></div>

</div>

<span class="lb">(a)</span> Write down the adjacency matrix $G$, taking the vertices in the order $a,b,c,d$.

<div class="sol">

$$
G=\begin{pmatrix}0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 1 \\ 1 & 0 & 0 & 0 \\ 0 & 0 & 1 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Use a power of $G$ to find the number of walks of length $5$ from $a$ to $c$, and list them.

<div class="sol">

$$
G^5=\begin{pmatrix}0 & 1 & 1 & 1 \\ 1 & 0 & 2 & 1 \\ 1 & 1 & 0 & 0 \\ 1 & 0 & 1 & 0\end{pmatrix},
$$

so there is $1$ such walk: $a\to b\to c\to a\to b\to c$.

</div>

<span class="lb">(c)</span> What does $G^T$ represent?

<div class="sol">

The same graph with every edge reversed.

</div>

<div class="part">

<span class="qn">3.</span>

Let

$$
A=\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix},\quad B=\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix},\quad C=\begin{pmatrix}3 & 4 \\ 2 & 2\end{pmatrix}.
$$

Find all matrices $X$ such that $AXB=C$.

</div>

<div class="sol">

$\det A=1$ and $\det B=1$, so both are invertible and the only solution is

$$
X=A^{-1}CB^{-1}=\begin{pmatrix}1 & -1 \\ -1 & 2\end{pmatrix}\begin{pmatrix}3 & 4 \\ 2 & 2\end{pmatrix}\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}=\begin{pmatrix}1 & 1 \\ 1 & -1\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">4.</span>

A $4\times4$ matrix $A$ has $\det A=6$. The matrix $B$ is obtained from $A$ by performing, in order, $R_1\leftrightarrow R_3$, $R_2\to R_2+4R_1$, $R_4\to\tfrac13R_4$ and $R_3\to 2R_3$.

</div>

<span class="lb">(a)</span> Compute $\det B$.

<div class="sol">

The swap gives a factor $-1$, the addition a factor $1$, and the scalings $\tfrac13$ and $2$: $\det B=6\cdot(-1)\cdot\tfrac13\cdot2=-4$.

</div>

<span class="lb">(b)</span> Compute $\det(B^TA^{-1})$.

<div class="sol">

$\det(B^TA^{-1})=\dfrac{\det B}{\det A}=-\dfrac23$.

</div>

<span class="lb">(c)</span> Is $B\mathbf x=\mathbf 0$ solvable with $\mathbf x\neq\mathbf 0$? Explain.

<div class="sol">

No: $\det B\neq0$, so $B$ is invertible and $B\mathbf x=\mathbf 0$ forces $\mathbf x=\mathbf 0$.

</div>

<div class="part">

<span class="qn">5.</span>

Let $A,B,C$ be $n\times n$ matrices.

</div>

<span class="lb">(a)</span> Show that if $A$ is invertible and $AB=AC$, then $B=C$.

<div class="sol">

Multiply $AB=AC$ on the left by $A^{-1}$: $(A^{-1}A)B=(A^{-1}A)C$, so $B=C$.

</div>

<span class="lb">(b)</span> Give an example with $A\neq0$ where $AB=AC$ but $B\neq C$.

<div class="sol">

$A=\begin{pmatrix}1 & 0 \\ 0 & 0\end{pmatrix}$, $B=0$, $C=\begin{pmatrix}0 & 0 \\ 0 & 1\end{pmatrix}$: then $AB=AC=0$.

</div>

<div class="part">

<span class="qn">6.</span>

Let

$$
A=\begin{pmatrix}1 & 2 & 1 & 0 \\ 2 & 4 & 3 & 1 \\ 3 & 6 & 4 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 0 & 1 \\ 1 & 2 & 1 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Determine whether or not $A$ and $B$ are row-equivalent.

<div class="sol">

**$A$:**

$$
\begin{pmatrix}1 & 2 & 1 & 0 \\ 2 & 4 & 3 & 1 \\ 3 & 6 & 4 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - 3R_1\;}\quad\begin{pmatrix}1 & 2 & 1 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_1 \to R_1 - R_2,\ R_3 \to R_3 - R_2\;}\quad\begin{pmatrix}1 & 2 & 0 & -1 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$

**$B$:**

$$
\begin{pmatrix}1 & 2 & 0 & 1 \\ 1 & 2 & 1 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$

The two RREFs differ and the RREF is unique, so $A$ and $B$ are **not** row-equivalent.

</div>

<span class="lb">(b)</span> Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

<div class="sol">

Both ranks equal $2$: equal rank does not imply row-equivalence.

</div>

<div class="part">

<span class="qn">7.</span>

Let

$$
A=\begin{pmatrix}2 & 1 & 0 \\ 1 & 1 & 1 \\ 0 & 1 & 3\end{pmatrix}.
$$

Find the adjoint of $A$ and use it to compute $A^{-1}$.

</div>

<div class="sol">

$$
\text{Minors: }\begin{pmatrix}2 & 3 & 1 \\ 3 & 6 & 2 \\ 1 & 2 & 1\end{pmatrix}
$$

Expanding along row 1, with cofactors $C_{1j}=(-1)^{1+j}M_{1j}$:

$$
\det A=(2)(2) + (1)(-3) + (0)(1)=1.
$$

Attach the signs $(-1)^{i+j}$ to get the cofactor matrix $C=\begin{pmatrix}2 & -3 & 1 \\ -3 & 6 & -2 \\ 1 & -2 & 1\end{pmatrix}$, so $\operatorname{adj}A=C^T=\begin{pmatrix}2 & -3 & 1 \\ -3 & 6 & -2 \\ 1 & -2 & 1\end{pmatrix}$ and

$$
A^{-1}=\frac{1}{\det A}\operatorname{adj}A=\begin{pmatrix}2 & -3 & 1 \\ -3 & 6 & -2 \\ 1 & -2 & 1\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">8.</span>

A square metal plate has its edges held at the temperatures shown. At each interior point $T_1,\dots,T_4$ the temperature is the average of the temperatures of its four neighbouring points.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="390" height="390" viewBox="0 0 390 390"><line x1="60" y1="150" x2="330" y2="150" stroke="#000" stroke-width="1.5"/><line x1="150" y1="60" x2="150" y2="330" stroke="#000" stroke-width="1.5"/><line x1="60" y1="240" x2="330" y2="240" stroke="#000" stroke-width="1.5"/><line x1="240" y1="60" x2="240" y2="330" stroke="#000" stroke-width="1.5"/><circle cx="150" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">1</tspan></text><circle cx="240" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">2</tspan></text><circle cx="150" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">3</tspan></text><circle cx="240" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">4</tspan></text><text x="150" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">40°</text><text x="150" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">30°</text><text x="50" y="156" text-anchor="end" font-family="KaTeX_Main" font-size="17">10°</text><text x="340" y="156" text-anchor="start" font-family="KaTeX_Main" font-size="17">80°</text><text x="240" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">60°</text><text x="240" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">50°</text><text x="50" y="246" text-anchor="end" font-family="KaTeX_Main" font-size="17">70°</text><text x="340" y="246" text-anchor="start" font-family="KaTeX_Main" font-size="17">20°</text></svg></div>

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

For each interior point, $4T_i$ minus its interior neighbours equals the sum of its boundary neighbours:

$$
\left\{\begin{array}{rcl}4T_1 - T_2 - T_3 &=& 50 \\ -T_1 + 4T_2 - T_4 &=& 140 \\ -T_1 + 4T_3 - T_4 &=& 100 \\ -T_2 - T_3 + 4T_4 &=& 70\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of this system and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 50 \\ -1 & 4 & 0 & -1 & 140 \\ -1 & 0 & 4 & -1 & 100 \\ 0 & -1 & -1 & 4 & 70\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2,\ R_1 \to -R_1,\ R_2 \to R_2 - 4R_1,\ R_3 \to R_3 + R_1\;}\quad\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -140 \\ 0 & 15 & -1 & -4 & 610 \\ 0 & -4 & 4 & 0 & -40 \\ 0 & -1 & -1 & 4 & 70\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_4,\ R_2 \to -R_2,\ R_1 \to R_1 + 4R_2,\ R_3 \to R_3 + 4R_2,\ R_4 \to R_4 - 15R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -420 \\ 0 & 1 & 1 & -4 & -70 \\ 0 & 0 & 8 & -16 & -320 \\ 0 & 0 & -16 & 56 & 1660\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to \tfrac{1}{8}R_3,\ R_1 \to R_1 - 4R_3,\ R_2 \to R_2 - R_3,\ R_4 \to R_4 + 16R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -260 \\ 0 & 1 & 0 & -2 & -30 \\ 0 & 0 & 1 & -2 & -40 \\ 0 & 0 & 0 & 24 & 1020\end{array}\right)
$$

$$
\xrightarrow{\;R_4 \to \tfrac{1}{24}R_4,\ R_1 \to R_1 + 7R_4,\ R_2 \to R_2 + 2R_4,\ R_3 \to R_3 + 2R_4\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & \frac{75}{2} \\ 0 & 1 & 0 & 0 & 55 \\ 0 & 0 & 1 & 0 & 45 \\ 0 & 0 & 0 & 1 & \frac{85}{2}\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution of the system.

<div class="sol">

There is a **unique** solution: $T_1=\frac{75}{2}$, $T_2=55$, $T_3=45$, $T_4=\frac{85}{2}$.

</div>

<div class="part">

<span class="qn">9.</span>

Use Cramer's Rule to solve $C\mathbf x=\mathbf b$, where

$$
C=\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & -1 \\ 2 & 0 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}3 \\ 1 \\ 2\end{pmatrix}.
$$

</div>

<div class="sol">

$$
\det C=-3\neq0.
$$

$$
C_{1}=\begin{pmatrix}3 & 2 & 0 \\ 1 & 1 & -1 \\ 2 & 0 & 1\end{pmatrix},\quad \det C_{1}=-3,\quad x_{1}=\frac{\det C_{1}}{\det C}=1
$$

$$
C_{2}=\begin{pmatrix}1 & 3 & 0 \\ 0 & 1 & -1 \\ 2 & 2 & 1\end{pmatrix},\quad \det C_{2}=-3,\quad x_{2}=\frac{\det C_{2}}{\det C}=1
$$

$$
C_{3}=\begin{pmatrix}1 & 2 & 3 \\ 0 & 1 & 1 \\ 2 & 0 & 2\end{pmatrix},\quad \det C_{3}=0,\quad x_{3}=\frac{\det C_{3}}{\det C}=0
$$

So $\mathbf x=\begin{pmatrix}1 \\ 1 \\ 0\end{pmatrix}$.

</div>

<div class="part">

<span class="qn">10.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> The row echelon form (REF) of a matrix is unique.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$ is already in REF, and $R_1\to R_1-R_2$ gives the different REF matrix $I_2$. (It is the *reduced* row echelon form that is unique.)

</div>

<span class="lb">(b)</span> For every $m\times n$ matrix $A$, the matrix $A^TA$ is symmetric.

<div class="sol">

**TRUE.** $A^TA$ is $n\times n$ and $(A^TA)^T=A^T(A^T)^T=A^TA$.

</div>

<span class="lb">(c)</span> Every square matrix has an LU-decomposition (with $L$ lower and $U$ upper triangular).

<div class="sol">

**FALSE.** Counterexample: $X=\begin{pmatrix}0&1\\1&0\end{pmatrix}$. If $X=LU$ then $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. The second forces $l_{11}\neq0$, so $u_{11}=0$ by the first, contradicting the third ($0=1$).

</div>

<span class="lb">(d)</span> A square matrix with two equal rows has determinant $0$.

<div class="sol">

**TRUE.** Swapping the two equal rows leaves the matrix unchanged but multiplies $\det$ by $-1$. So $\det A=-\det A$, giving $\det A=0$.

</div>

<span class="lb">(e)</span> If $A$ and $B$ have the same null space, then they have the same number of rows.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\end{pmatrix}$ and $B=\begin{pmatrix}1&0\\2&0\end{pmatrix}$ both have null space $\lbrace(0,t)\rbrace$ but $1\neq2$ rows.

</div>
