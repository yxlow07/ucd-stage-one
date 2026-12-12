# MATH10200 Practice Examination 5: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + x_2 + x_3 &=& 2 \\ x_1 + 2x_2 + x_4 &=& 3 \\ 2x_1 + 3x_2 + x_3 + x_4 &=& 7\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 1 & 1 & 0 & 2 \\ 1 & 2 & 0 & 1 & 3 \\ 2 & 3 & 1 & 1 & 7\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 1 & 1 & 0 & 2 \\ 1 & 2 & 0 & 1 & 3 \\ 2 & 3 & 1 & 1 & 7\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1,\ R_3 \to R_3 - 2R_1\;}\quad\left(\begin{array}{cccc|c}1 & 1 & 1 & 0 & 2 \\ 0 & 1 & -1 & 1 & 1 \\ 0 & 1 & -1 & 1 & 3\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - R_2,\ R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 2 & -1 & 1 \\ 0 & 1 & -1 & 1 & 1 \\ 0 & 0 & 0 & 0 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to \tfrac{1}{2}R_3,\ R_1 \to R_1 - R_3,\ R_2 \to R_2 - R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 2 & -1 & 0 \\ 0 & 1 & -1 & 1 & 0 \\ 0 & 0 & 0 & 0 & 1\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x_1$, $x_2$. Free: $x_3$, $x_4$.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

The last non-zero row reads $0=1$, so the system is **inconsistent**: the solution set is $\varnothing$.

</div>

<span class="lb">(e)</span> The constant on the right-hand side of the last equation is replaced by $d$. Find the value of $d$ for which the new system is consistent, and solve it.

<div class="sol">

Carrying $d$ through the same operations, the zero row of the coefficient part must have constant $0$, which forces $d=5$. Then:

There are **infinitely many** solutions. The solution set is $\lbrace (1 - 2s + t, 1 + s - t, s, t) : s, t \in \mathbb{R} \rbrace$.

</div>

<div class="part">

<span class="qn">2.</span>

The diagram below shows a network of one-way streets, with flows in vehicles per minute. The in-flow at each node equals the out-flow, and flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="630" height="380" viewBox="0 0 630 380"><line x1="144.5" y1="167.7" x2="241.7" y2="85.5" stroke="#000" stroke-width="2.2"/><polygon points="245.5,82.3 235.9,85.1 241.2,91.3" fill="#000"/><text x="183" y="116" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">1</tspan></text><line x1="279.0" y1="70.0" x2="406.0" y2="70.0" stroke="#000" stroke-width="2.2"/><polygon points="411.0,70.0 401.9,65.9 401.9,74.1" fill="#000"/><text x="345" y="62" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">2</tspan></text><line x1="437.6" y1="87.4" x2="490.4" y2="208.0" stroke="#000" stroke-width="2.2"/><polygon points="492.4,212.6 492.5,202.6 485.0,205.9" fill="#000"/><text x="484" y="146" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">3</tspan></text><line x1="481.7" y1="235.0" x2="303.2" y2="283.7" stroke="#000" stroke-width="2.2"/><polygon points="298.3,285.0 308.2,286.5 306.1,278.7" fill="#000"/><text x="386" y="250" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">4</tspan></text><line x1="145.3" y1="191.2" x2="260.6" y2="275.8" stroke="#000" stroke-width="2.2"/><polygon points="264.7,278.8 259.7,270.1 254.9,276.7" fill="#000"/><text x="216" y="225" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">5</tspan></text><line x1="50.0" y1="180.0" x2="106.0" y2="180.0" stroke="#000" stroke-width="2.2"/><polygon points="111.0,180.0 101.9,175.9 101.9,184.1" fill="#000"/><text x="74" y="169" text-anchor="middle" font-family="KaTeX_Main" font-size="17">40</text><line x1="254.5" y1="51.8" x2="238.4" y2="-1.8" stroke="#000" stroke-width="2.2"/><polygon points="237.0,-6.6 235.7,3.3 243.5,0.9" fill="#000"/><text x="254" y="18" text-anchor="start" font-family="KaTeX_Main" font-size="17">10</text><line x1="498.6" y1="28.8" x2="450.6" y2="57.7" stroke="#000" stroke-width="2.2"/><polygon points="446.3,60.2 456.2,59.0 452.0,52.0" fill="#000"/><text x="472" y="32" text-anchor="end" font-family="KaTeX_Main" font-size="17">25</text><line x1="518.2" y1="235.5" x2="571.8" y2="251.6" stroke="#000" stroke-width="2.2"/><polygon points="576.6,253.0 569.1,246.5 566.7,254.3" fill="#000"/><text x="557" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17">35</text><line x1="280.0" y1="309.0" x2="280.0" y2="365.0" stroke="#000" stroke-width="2.2"/><polygon points="280.0,370.0 284.1,360.9 275.9,360.9" fill="#000"/><text x="269" y="351" text-anchor="end" font-family="KaTeX_Main" font-size="17">20</text><circle cx="130" cy="180" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="130" y="186" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">A</tspan></text><circle cx="260" cy="70" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="260" y="76" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">B</tspan></text><circle cx="430" cy="70" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="430" y="76" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">C</tspan></text><circle cx="500" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="500" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">D</tspan></text><circle cx="280" cy="290" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="280" y="296" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">E</tspan></text></svg></div>

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

Inflow equals outflow at every node:

- Node A: $40 = x_{1} + x_{5}$
- Node B: $x_{1} = x_{2} + 10$
- Node C: $x_{2} + 25 = x_{3}$
- Node D: $x_{3} = x_{4} + 35$
- Node E: $x_{4} + x_{5} = 20$

Rearranged:

$$
\left\{\begin{array}{rcl}-x_{1} - x_{5} &=& -40 \\ x_{1} - x_{2} &=& 10 \\ x_{2} - x_{3} &=& -25 \\ x_{3} - x_{4} &=& 35 \\ x_{4} + x_{5} &=& 20\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{ccccc|c}-1 & 0 & 0 & 0 & -1 & -40 \\ 1 & -1 & 0 & 0 & 0 & 10 \\ 0 & 1 & -1 & 0 & 0 & -25 \\ 0 & 0 & 1 & -1 & 0 & 35 \\ 0 & 0 & 0 & 1 & 1 & 20\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to -R_1,\ R_2 \to R_2 - R_1\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 40 \\ 0 & -1 & 0 & 0 & -1 & -30 \\ 0 & 1 & -1 & 0 & 0 & -25 \\ 0 & 0 & 1 & -1 & 0 & 35 \\ 0 & 0 & 0 & 1 & 1 & 20\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -R_2,\ R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 40 \\ 0 & 1 & 0 & 0 & 1 & 30 \\ 0 & 0 & -1 & 0 & -1 & -55 \\ 0 & 0 & 1 & -1 & 0 & 35 \\ 0 & 0 & 0 & 1 & 1 & 20\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -R_3,\ R_4 \to R_4 - R_3\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 40 \\ 0 & 1 & 0 & 0 & 1 & 30 \\ 0 & 0 & 1 & 0 & 1 & 55 \\ 0 & 0 & 0 & -1 & -1 & -20 \\ 0 & 0 & 0 & 1 & 1 & 20\end{array}\right)
$$

$$
\xrightarrow{\;R_4 \to -R_4,\ R_5 \to R_5 - R_4\;}\quad\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 40 \\ 0 & 1 & 0 & 0 & 1 & 30 \\ 0 & 0 & 1 & 0 & 1 & 55 \\ 0 & 0 & 0 & 1 & 1 & 20 \\ 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution to the system of equations.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (40 - t, 30 - t, 55 - t, 20 - t, t) : t \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(d)</span> What is the least value that $x_{1}$ can take in any feasible solution?

<div class="sol">

All flows are non-negative: $x_{1}=40 - t\ge0$, $x_{2}=30 - t\ge0$, $x_{3}=55 - t\ge0$, $x_{4}=20 - t\ge0$, $x_{5}=t\ge0$. Hence $0\le t\le 20$. Since $x_{1}=40 - t$, its least value is **$20$**.

</div>

<span class="lb">(e)</span> The street carrying $x_5$ is closed. What are the other flows?

<div class="sol">

Setting $x_5=0$ gives $x_1=40$, $x_2=30$, $x_3=55$, $x_4=20$.

</div>

<div class="part">

<span class="qn">3.</span>

Let

$$
A=\begin{pmatrix}1 & 2 \\ 0 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 1 & 1\end{pmatrix},\qquad X=\begin{pmatrix}A&0\\B&A\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Compute $A^2$ and $A^3$, and guess a formula for $A^n$.

<div class="sol">

$$
A^2=\begin{pmatrix}1 & 4 \\ 0 & 1\end{pmatrix},\quad A^3=\begin{pmatrix}1 & 6 \\ 0 & 1\end{pmatrix},\quad A^n=\begin{pmatrix}1&2n\\0&1\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Prove your formula by induction on $n$.

<div class="sol">

True for $n=1$. If it holds for $n$, then

$$
A^{n+1}=A^nA=\begin{pmatrix}1&2n\\0&1\end{pmatrix}\begin{pmatrix}1&2\\0&1\end{pmatrix}=\begin{pmatrix}1&2n+2\\0&1\end{pmatrix}=\begin{pmatrix}1&2(n+1)\\0&1\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Show that $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$, multiplying in blocks.

<div class="sol">

The product of $X$ with this matrix has blocks $AA^{-1}=I$, $0$, $BA^{-1}-AA^{-1}BA^{-1}=BA^{-1}-BA^{-1}=0$ and $AA^{-1}=I$, so it is $I_4$.

</div>

<span class="lb">(d)</span> Hence write down $X^{-1}$ as a $4\times4$ matrix.

<div class="sol">

$$
X^{-1}=\begin{pmatrix}1 & -2 & 0 & 0 \\ 0 & 1 & 0 & 0 \\ 1 & 0 & 1 & -2 \\ -1 & 1 & 0 & 1\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">4.</span>

Let

$$
A=\begin{pmatrix}1 & 0 & 2 \\ 2 & 1 & 0 \\ 1 & 1 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}5 \\ 4 \\ 4\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Compute the matrix of minors of $A$.

<div class="sol">

$$
\text{Minors: }\begin{pmatrix}1 & 2 & 1 \\ -2 & -1 & 1 \\ -2 & -4 & 1\end{pmatrix}
$$

</div>

<span class="lb">(b)</span> Compute $\det A$.

<div class="sol">

Expanding along row 1, with cofactors $C_{1j}=(-1)^{1+j}M_{1j}$:

$$
\det A=(1)(1) + (0)(-2) + (2)(1)=3.
$$

</div>

<span class="lb">(c)</span> Write down $\operatorname{adj}(A)$ and $A^{-1}$.

<div class="sol">

Attach the signs $(-1)^{i+j}$ to get the cofactor matrix $C=\begin{pmatrix}1 & -2 & 1 \\ 2 & -1 & -1 \\ -2 & 4 & 1\end{pmatrix}$, so $\operatorname{adj}A=C^T=\begin{pmatrix}1 & 2 & -2 \\ -2 & -1 & 4 \\ 1 & -1 & 1\end{pmatrix}$ and

$$
A^{-1}=\frac{1}{\det A}\operatorname{adj}A=\begin{pmatrix}\frac{1}{3} & \frac{2}{3} & - \frac{2}{3} \\ - \frac{2}{3} & - \frac{1}{3} & \frac{4}{3} \\ \frac{1}{3} & - \frac{1}{3} & \frac{1}{3}\end{pmatrix}.
$$

</div>

<span class="lb">(d)</span> Use $A^{-1}$ to solve $A\mathbf x=\mathbf b$.

<div class="sol">

$$
\mathbf x=A^{-1}\mathbf b=\begin{pmatrix}\frac{5}{3} \\ \frac{2}{3} \\ \frac{5}{3}\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">5.</span>

Let

$$
C=\begin{pmatrix}1 & 1 & 0 & 1 \\ 2 & 3 & 2 & 2 \\ -1 & 0 & 3 & 0 \\ 0 & 2 & 3 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}1 \\ 5 \\ 5 \\ 5\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Obtain an $LU$-decomposition of $C$.

<div class="sol">

Reduce $C$ to upper triangular form using only row additions:

$$
\begin{pmatrix}1 & 1 & 0 & 1 \\ 2 & 3 & 2 & 2 \\ -1 & 0 & 3 & 0 \\ 0 & 2 & 3 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 + R_1\;}\quad\begin{pmatrix}1 & 1 & 0 & 1 \\ 0 & 1 & 2 & 0 \\ 0 & 1 & 3 & 1 \\ 0 & 2 & 3 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2,\ R_4 \to R_4 - 2R_2\;}\quad\begin{pmatrix}1 & 1 & 0 & 1 \\ 0 & 1 & 2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & -1 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_4 \to R_4 + R_3\;}\quad\begin{pmatrix}1 & 1 & 0 & 1 \\ 0 & 1 & 2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$

Recording each multiplier in $L$ (if $R_i\to R_i-mR_j$ then $l_{ij}=m$):

$$
L=\begin{pmatrix}1 & 0 & 0 & 0 \\ 2 & 1 & 0 & 0 \\ -1 & 1 & 1 & 0 \\ 0 & 2 & -1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & 1 & 0 & 1 \\ 0 & 1 & 2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 2\end{pmatrix},\qquad LU=C.
$$

(Any valid factorisation earns full marks.)

</div>

<span class="lb">(b)</span> Use Part (a) to solve $C\mathbf x=\mathbf b$.

<div class="sol">

Solve $L\mathbf y=\mathbf b$ by forward substitution:

$$
\mathbf y=\begin{pmatrix}1 \\ 3 \\ 3 \\ 2\end{pmatrix}.
$$

Then solve $U\mathbf x=\mathbf y$ by back substitution:

$$
\mathbf x=\begin{pmatrix}1 \\ -1 \\ 2 \\ 1\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Use Part (a) to compute $\det C$.

<div class="sol">

$\det C=\det L\det U=1\cdot2=2$.

</div>

<div class="part">

<span class="qn">6.</span>

Let

$$
A=\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & 1 \\ 1 & 3 & 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 0 & 1 \\ 1 & 3 & 1 & 2 \\ 2 & 5 & 1 & 3\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Determine whether or not $A$ and $B$ are row-equivalent.

<div class="sol">

**$A$:**

$$
\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & 1 \\ 1 & 3 & 1 & 2\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & 1 \\ 0 & 1 & 1 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2,\ R_3 \to R_3 - R_2\;}\quad\begin{pmatrix}1 & 0 & -2 & -1 \\ 0 & 1 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$

**$B$:**

$$
\begin{pmatrix}1 & 2 & 0 & 1 \\ 1 & 3 & 1 & 2 \\ 2 & 5 & 1 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1,\ R_3 \to R_3 - 2R_1\;}\quad\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & 1 \\ 0 & 1 & 1 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2,\ R_3 \to R_3 - R_2\;}\quad\begin{pmatrix}1 & 0 & -2 & -1 \\ 0 & 1 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$

The two RREFs are equal, so $A$ and $B$ **are** row-equivalent.

</div>

<span class="lb">(b)</span> Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

<div class="sol">

Counting leading 1s: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

</div>

<span class="lb">(c)</span> Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in the solution set of $B\mathbf x=\mathbf 0$. Are the solution sets equal? Justify your answer.

<div class="sol">

Solutions of $A\mathbf x=\mathbf 0$: $\lbrace (2s + t, -s - t, s, t) : s, t \in \mathbb{R} \rbrace$. Solutions of $B\mathbf x=\mathbf 0$: $\lbrace (2s + t, -s - t, s, t) : s, t \in \mathbb{R} \rbrace$.

Every solution of $A\mathbf x=\mathbf0$ is a combination of $\begin{pmatrix}2 \\ -1 \\ 1 \\ 0\end{pmatrix}, \begin{pmatrix}1 \\ -1 \\ 0 \\ 1\end{pmatrix}$, and $B$ sends each of these to $\mathbf 0$, so the first set is contained in the second. Both have the same number of free variables and the RREFs agree, so the sets are **equal**.

</div>

<span class="lb">(d)</span> Check that $\mathbf x_b=\begin{pmatrix}-1 \\ 2 \\ 0 \\ 0\end{pmatrix}$ solves $A\mathbf x=\begin{pmatrix}3 \\ 2 \\ 5\end{pmatrix}$, and hence write down all solutions of this equation.

<div class="sol">

$A\mathbf x_b=\begin{pmatrix}3 \\ 2 \\ 5\end{pmatrix}$. Every solution is $\mathbf x_b+\mathbf y$ with $A\mathbf y=\mathbf 0$:

$$
\mathbf x=\begin{pmatrix}-1 \\ 2 \\ 0 \\ 0\end{pmatrix}+s\begin{pmatrix}2 \\ -1 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}1 \\ -1 \\ 0 \\ 1\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">7.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> Performing an elementary row operation on the augmented matrix of an SLE does not change the solution set.

<div class="sol">

**TRUE.** Swapping rows only reorders the equations. Multiplying equation $i$ by $\lambda\neq0$ gives an equivalent equation. Replacing equation $i$ by (equation $i$)$+\lambda$(equation $j$) keeps every solution of the old system (a sum of true equations is true). Conversely each ERO is undone by an ERO of the same kind (swap again; scale by $1/\lambda$; add $-\lambda$ times equation $j$), so every solution of the new system is a solution of the old one.

</div>

<span class="lb">(b)</span> If $AB=AC$ then $B=C$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=0$, $C=\begin{pmatrix}0&0\\1&1\end{pmatrix}$: $AB=AC=0$ but $B\neq C$.

</div>

<span class="lb">(c)</span> A square matrix is invertible if and only if it is a product of elementary matrices.

<div class="sol">

**TRUE.** ($\Rightarrow$) If $A$ is invertible, Gauss–Jordan reduces it to $I$: $E_k\cdots E_1A=I$, so $A=E_1^{-1}\cdots E_k^{-1}$, a product of elementary matrices. ($\Leftarrow$) Elementary matrices are invertible and a product of invertible matrices is invertible.

</div>

<span class="lb">(d)</span> If $\det A=0$ then $A$ has a row of zeros.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\1&1\end{pmatrix}$ has $\det A=0$ and no zero row.

</div>

<span class="lb">(e)</span> Row-equivalence of $m\times n$ matrices is an equivalence relation.

<div class="sol">

**TRUE.** Reflexive: zero EROs. Symmetric: every ERO has an inverse ERO, so reverse the sequence. Transitive: concatenate the two sequences of EROs.

</div>
