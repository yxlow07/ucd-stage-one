# MATH10200 Practice Examination 7: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + x_2 + x_4 &=& 3 \\ x_1 + 2x_2 + x_3 + x_4 &=& 4 \\ x_2 + 2x_3 + x_4 &=& 2 \\ 2x_1 + 2x_2 + x_3 + 4x_4 &=& 8\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 1 & 0 & 1 & 3 \\ 1 & 2 & 1 & 1 & 4 \\ 0 & 1 & 2 & 1 & 2 \\ 2 & 2 & 1 & 4 & 8\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 1 & 0 & 1 & 3 \\ 1 & 2 & 1 & 1 & 4 \\ 0 & 1 & 2 & 1 & 2 \\ 2 & 2 & 1 & 4 & 8\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1,\ R_4 \to R_4 - 2R_1\;}\quad\left(\begin{array}{cccc|c}1 & 1 & 0 & 1 & 3 \\ 0 & 1 & 1 & 0 & 1 \\ 0 & 1 & 2 & 1 & 2 \\ 0 & 0 & 1 & 2 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - R_2,\ R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & -1 & 1 & 2 \\ 0 & 1 & 1 & 0 & 1 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 0 & 1 & 2 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 + R_3,\ R_2 \to R_2 - R_3,\ R_4 \to R_4 - R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & 2 & 3 \\ 0 & 1 & 0 & -1 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 0 & 0 & 1 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_4,\ R_2 \to R_2 + R_4,\ R_3 \to R_3 - R_4\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 1 \\ 0 & 1 & 0 & 0 & 1 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x_1$, $x_2$, $x_3$, $x_4$. Free: none.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There is a **unique** solution: $x_1=1$, $x_2=1$, $x_3=0$, $x_4=1$.

</div>

<div class="part">

<span class="qn">2.</span>

A square metal plate has its edges held at the temperatures shown. At each interior point $T_1,\dots,T_4$ the temperature is the average of the temperatures of its four neighbouring points.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="390" height="390" viewBox="0 0 390 390"><line x1="60" y1="150" x2="330" y2="150" stroke="#000" stroke-width="1.5"/><line x1="150" y1="60" x2="150" y2="330" stroke="#000" stroke-width="1.5"/><line x1="60" y1="240" x2="330" y2="240" stroke="#000" stroke-width="1.5"/><line x1="240" y1="60" x2="240" y2="330" stroke="#000" stroke-width="1.5"/><circle cx="150" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">1</tspan></text><circle cx="240" cy="150" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="156" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">2</tspan></text><circle cx="150" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="150" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">3</tspan></text><circle cx="240" cy="240" r="19" fill="#fff" stroke="#000" stroke-width="2"/><text x="240" y="246" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">T</tspan><tspan font-size="12" dy="4">4</tspan></text><text x="150" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">100°</text><text x="150" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">0°</text><text x="50" y="156" text-anchor="end" font-family="KaTeX_Main" font-size="17">60°</text><text x="340" y="156" text-anchor="start" font-family="KaTeX_Main" font-size="17">40°</text><text x="240" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17">80°</text><text x="240" y="354" text-anchor="middle" font-family="KaTeX_Main" font-size="17">20°</text><text x="50" y="246" text-anchor="end" font-family="KaTeX_Main" font-size="17">40°</text><text x="340" y="246" text-anchor="start" font-family="KaTeX_Main" font-size="17">20°</text></svg></div>

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

For each interior point, $4T_i$ minus its interior neighbours equals the sum of its boundary neighbours:

$$
\left\{\begin{array}{rcl}4T_1 - T_2 - T_3 &=& 160 \\ -T_1 + 4T_2 - T_4 &=& 120 \\ -T_1 + 4T_3 - T_4 &=& 40 \\ -T_2 - T_3 + 4T_4 &=& 40\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of this system and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 160 \\ -1 & 4 & 0 & -1 & 120 \\ -1 & 0 & 4 & -1 & 40 \\ 0 & -1 & -1 & 4 & 40\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2,\ R_1 \to -R_1,\ R_2 \to R_2 - 4R_1,\ R_3 \to R_3 + R_1\;}\quad\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -120 \\ 0 & 15 & -1 & -4 & 640 \\ 0 & -4 & 4 & 0 & -80 \\ 0 & -1 & -1 & 4 & 40\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_4,\ R_2 \to -R_2,\ R_1 \to R_1 + 4R_2,\ R_3 \to R_3 + 4R_2,\ R_4 \to R_4 - 15R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -280 \\ 0 & 1 & 1 & -4 & -40 \\ 0 & 0 & 8 & -16 & -240 \\ 0 & 0 & -16 & 56 & 1240\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to \tfrac{1}{8}R_3,\ R_1 \to R_1 - 4R_3,\ R_2 \to R_2 - R_3,\ R_4 \to R_4 + 16R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -160 \\ 0 & 1 & 0 & -2 & -10 \\ 0 & 0 & 1 & -2 & -30 \\ 0 & 0 & 0 & 24 & 760\end{array}\right)
$$

$$
\xrightarrow{\;R_4 \to \tfrac{1}{24}R_4,\ R_1 \to R_1 + 7R_4,\ R_2 \to R_2 + 2R_4,\ R_3 \to R_3 + 2R_4\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & \frac{185}{3} \\ 0 & 1 & 0 & 0 & \frac{160}{3} \\ 0 & 0 & 1 & 0 & \frac{100}{3} \\ 0 & 0 & 0 & 1 & \frac{95}{3}\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution of the system.

<div class="sol">

There is a **unique** solution: $T_1=\frac{185}{3}$, $T_2=\frac{160}{3}$, $T_3=\frac{100}{3}$, $T_4=\frac{95}{3}$.

</div>

<div class="part">

<span class="qn">3.</span>

(a) Let

$$
A=\begin{pmatrix}1 & 2 \\ 3 & 5\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 2 & 1 \\ 0 & 3\end{pmatrix},\qquad C=\begin{pmatrix}1 & -1 & 0 \\ 2 & 0 & 1\end{pmatrix}
$$

Determine which of the following expressions are well defined. Compute any expressions that are well defined.

</div>

<span class="lb sub">(i)</span> $AB$

<div class="sol">

**Not defined**: $A$ is $2\times2$ and $B$ has 3 rows.

</div>

<span class="lb sub">(ii)</span> $BA$

<div class="sol">

Defined: 

$$
BA=\begin{pmatrix}1 & 2 \\ 5 & 9 \\ 9 & 15\end{pmatrix}.
$$

</div>

<span class="lb sub">(iii)</span> $A^2-CB$

<div class="sol">

Defined: 

$$
A^2-CB=\begin{pmatrix}8 & 13 \\ 16 & 28\end{pmatrix}.
$$

</div>

<span class="lb sub">(iv)</span> $|BC|$

<div class="sol">

Defined: 

$$
|BC|=0.
$$

</div>

<span class="lb sub">(v)</span> $(CB)^{-1}$

<div class="sol">

Defined: 

$$
(CB)^{-1}=\begin{pmatrix}-3 & -1 \\ 2 & 1\end{pmatrix}.
$$

</div>

<span class="lb sub">(vi)</span> $C+B$

<div class="sol">

**Not defined**: $C$ is $2\times3$ and $B$ is $3\times2$.

</div>

<span class="lb">(b)</span> Show that $P^TP$ is symmetric for every $m\times n$ matrix $P$.

<div class="sol">

$(P^TP)^T=P^T(P^T)^T=P^TP$.

</div>

<div class="part">

<span class="qn">4.</span>

Let

$$
A=\begin{pmatrix}1 & 2 & t \\ 0 & t & 1 \\ 2 & 1 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 0 & 0 & 1 \\ 0 & 1 & 3 & 0 & 0 \\ 1 & 2 & 1 & 1 & 1 \\ 0 & 0 & 2 & 1 & 1 \\ 2 & 4 & 0 & 0 & 3\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> For which values of $t$ is $A$ **not** invertible?

<div class="sol">

Expanding along row 1, $\det A=- \left(t + 1\right) \left(2 t - 3\right)$. This is zero exactly when $t\in\lbrace-1, \frac{3}{2}\rbrace$.

</div>

<span class="lb">(b)</span> For $t=0$, compute $A^{-1}$ using the adjoint.

<div class="sol">

Expanding along row 1, with cofactors $C_{1j}=(-1)^{1+j}M_{1j}$:

$$
\det A=(1)(-1) + (2)(2) + (0)(0)=3.
$$

$$
\text{Minors: }\begin{pmatrix}-1 & -2 & 0 \\ 2 & 1 & -3 \\ 2 & 1 & 0\end{pmatrix}
$$

Attach the signs $(-1)^{i+j}$ to get the cofactor matrix $C=\begin{pmatrix}-1 & 2 & 0 \\ -2 & 1 & 3 \\ 2 & -1 & 0\end{pmatrix}$, so $\operatorname{adj}A=C^T=\begin{pmatrix}-1 & -2 & 2 \\ 2 & 1 & -1 \\ 0 & 3 & 0\end{pmatrix}$ and

$$
A^{-1}=\frac{1}{\det A}\operatorname{adj}A=\begin{pmatrix}- \frac{1}{3} & - \frac{2}{3} & \frac{2}{3} \\ \frac{2}{3} & \frac{1}{3} & - \frac{1}{3} \\ 0 & 1 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Compute the determinant of $B$.

<div class="sol">

Row additions leave $\det$ unchanged and each swap changes its sign.

$$
\begin{pmatrix}1 & 2 & 0 & 0 & 1 \\ 0 & 1 & 3 & 0 & 0 \\ 1 & 2 & 1 & 1 & 1 \\ 0 & 0 & 2 & 1 & 1 \\ 2 & 4 & 0 & 0 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1,\ R_5 \to R_5 - 2R_1\;}\quad\begin{pmatrix}1 & 2 & 0 & 0 & 1 \\ 0 & 1 & 3 & 0 & 0 \\ 0 & 0 & 1 & 1 & 0 \\ 0 & 0 & 2 & 1 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_4 \to R_4 - 2R_3\;}\quad\begin{pmatrix}1 & 2 & 0 & 0 & 1 \\ 0 & 1 & 3 & 0 & 0 \\ 0 & 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$

The result $T$ is upper triangular, so $\det T=(1)\cdot (1)\cdot (1)\cdot (-1)\cdot (1)=-1$. There were 0 row swaps, hence

$$
\det B=(-1)^{0}\det T=-1.
$$

</div>

<div class="part">

<span class="qn">5.</span>

Consider the matrices

$$
P=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -3 & 0 & 1\end{pmatrix},\ Q=\begin{pmatrix}0 & 0 & 1 \\ 0 & 1 & 0 \\ 1 & 0 & 0\end{pmatrix},\ R=\begin{pmatrix}2 & 0 & 0 \\ 0 & 2 & 0 \\ 0 & 0 & 1\end{pmatrix},\ S=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix},\qquad W=\begin{pmatrix}0 & 1 \\ 2 & 4\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Which of $P,Q,R,S$ are elementary matrices? For each one that is, state the elementary row operation and write down its inverse.

<div class="sol">

$P$: $R_3\to R_3-3R_1$, inverse $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 3 & 0 & 1\end{pmatrix}$. $Q$: $R_1\leftrightarrow R_3$, inverse $Q$. $R$ is **not** elementary (it needs two scalings). $S$: $R_2\to R_2+R_3$, inverse $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & -1 \\ 0 & 0 & 1\end{pmatrix}$.

</div>

<span class="lb">(b)</span> Express $W^{-1}$ as a product of elementary matrices.

<div class="sol">

$$
\left(\begin{array}{cc|cc}0 & 1 & 1 & 0 \\ 2 & 4 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2\;}\quad\left(\begin{array}{cc|cc}2 & 4 & 0 & 1 \\ 0 & 1 & 1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to \tfrac{1}{2}R_1\;}\quad\left(\begin{array}{cc|cc}1 & 2 & 0 & \frac{1}{2} \\ 0 & 1 & 1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2\;}\quad\left(\begin{array}{cc|cc}1 & 0 & -2 & \frac{1}{2} \\ 0 & 1 & 1 & 0\end{array}\right)
$$

$$
E_{1}=\begin{pmatrix}0 & 1 \\ 1 & 0\end{pmatrix}
$$

$$
E_{2}=\begin{pmatrix}\frac{1}{2} & 0 \\ 0 & 1\end{pmatrix}
$$

$$
E_{3}=\begin{pmatrix}1 & -2 \\ 0 & 1\end{pmatrix}
$$

$$
W^{-1}=E_{3}E_{2}E_{1}=\begin{pmatrix}-2 & \frac{1}{2} \\ 1 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Hence express $W$ as a product of elementary matrices.

<div class="sol">

$$
W=E_{1}^{-1}E_{2}^{-1}E_{3}^{-1}=\begin{pmatrix}0 & 1 \\ 1 & 0\end{pmatrix}\begin{pmatrix}2 & 0 \\ 0 & 1\end{pmatrix}\begin{pmatrix}1 & 2 \\ 0 & 1\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">6.</span>

Let

$$
C=\begin{pmatrix}3 & 1 & 0 \\ 1 & 2 & 1 \\ 0 & 1 & 2\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}1 \\ 0 \\ 2\end{pmatrix}.
$$

In (b) and (c), $A$ is a $3\times3$ matrix with rows $r_1,r_2,r_3$ and $\det A=4$.

</div>

<span class="lb">(a)</span> Use Cramer's Rule to solve $C\mathbf x=\mathbf b$.

<div class="sol">

$$
\det C=7\neq0.
$$

$$
C_{1}=\begin{pmatrix}1 & 1 & 0 \\ 0 & 2 & 1 \\ 2 & 1 & 2\end{pmatrix},\quad \det C_{1}=5,\quad x_{1}=\frac{\det C_{1}}{\det C}=\frac{5}{7}
$$

$$
C_{2}=\begin{pmatrix}3 & 1 & 0 \\ 1 & 0 & 1 \\ 0 & 2 & 2\end{pmatrix},\quad \det C_{2}=-8,\quad x_{2}=\frac{\det C_{2}}{\det C}=- \frac{8}{7}
$$

$$
C_{3}=\begin{pmatrix}3 & 1 & 1 \\ 1 & 2 & 0 \\ 0 & 1 & 2\end{pmatrix},\quad \det C_{3}=11,\quad x_{3}=\frac{\det C_{3}}{\det C}=\frac{11}{7}
$$

So $\mathbf x=\begin{pmatrix}\frac{5}{7} \\ - \frac{8}{7} \\ \frac{11}{7}\end{pmatrix}$.

</div>

<span class="lb">(b)</span> Compute $\det B$, where $B$ has rows $2r_1,\;r_2+3r_1,\;-r_3$.

<div class="sol">

Scaling row 1 by 2 and row 3 by $-1$ multiplies $\det$ by $-2$; adding a multiple of $r_1$ to $r_2$ changes nothing. $\det B=-8$.

</div>

<span class="lb">(c)</span> Compute $\det(\operatorname{adj}A)$ and $\det\left(\tfrac12A\right)$.

<div class="sol">

$\det(\operatorname{adj}A)=4^2=16$ and $\det(\tfrac12A)=\tfrac18\cdot4=\tfrac12$.

</div>

<div class="part">

<span class="qn">7.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> If a consistent SLE in $n$ unknowns has an echelon form with $r$ non-zero rows, then it has exactly $n-r$ free variables.

<div class="sol">

**TRUE.** Each non-zero row has a leading 1 in its own column, so there are exactly $r$ leading variables (distinct pivot columns). The remaining $n-r$ columns of the coefficient matrix give the free variables.

</div>

<span class="lb">(b)</span> For all $n\times n$ matrices $A,B$: $(A+B)^2=A^2+2AB+B^2$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\1&0\end{pmatrix}$: $(A+B)^2=I$, while $A^2+2AB+B^2=\begin{pmatrix}2&0\\0&0\end{pmatrix}$. In general $(A+B)^2=A^2+AB+BA+B^2$.

</div>

<span class="lb">(c)</span> A square matrix has at most one inverse.

<div class="sol">

**TRUE.** If $B$ and $C$ are inverses of $A$, then $B=BI=B(AC)=(BA)C=IC=C$.

</div>

<span class="lb">(d)</span> If every entry of a square matrix $A$ is non-zero, then $\det A\neq0$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\1&1\end{pmatrix}$ has all entries non-zero and $\det A=0$.

</div>

<span class="lb">(e)</span> If $A$ is a square matrix with $\mathrm{RREF}(A)=I$, then $A\mathbf x=\mathbf 0$ has only the trivial solution.

<div class="sol">

**TRUE.** EROs do not change the solution set, so $A\mathbf x=\mathbf0$ has the same solutions as $I\mathbf x=\mathbf 0$, i.e. $\mathbf x=\mathbf0$ only.

</div>
