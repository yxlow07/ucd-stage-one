# MATH10200 Practice Examination 1: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + 2x_2 - x_4 &=& 3 \\ 2x_1 + 4x_2 + x_3 + x_4 &=& 4 \\ x_1 + 2x_2 + x_3 + 2x_4 &=& 1\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 2 & 0 & -1 & 3 \\ 2 & 4 & 1 & 1 & 4 \\ 1 & 2 & 1 & 2 & 1\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 2 & 0 & -1 & 3 \\ 2 & 4 & 1 & 1 & 4 \\ 1 & 2 & 1 & 2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{cccc|c}1 & 2 & 0 & -1 & 3 \\ 0 & 0 & 1 & 3 & -2 \\ 0 & 0 & 1 & 3 & -2\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{cccc|c}1 & 2 & 0 & -1 & 3 \\ 0 & 0 & 1 & 3 & -2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x_1$, $x_3$. Free: $x_2$, $x_4$.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (3 - 2s + t, s, -2 - 3t, t) : s, t \in \mathbb{R} \rbrace$.

</div>

<div class="part">

<span class="qn">2.</span>

Consider the following traffic-flow problem, shown in the diagram below. The in-flow of traffic at each intersection is the same as the out-flow at each intersection. Flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="345" height="345" viewBox="0 0 345 345"><rect x="0" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="0" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><line x1="0" y1="58" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><rect x="0" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="58" y1="122" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><line x1="0" y1="122" x2="58" y2="122" stroke="#000" stroke-width="3.5"/><line x1="0" y1="223" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><rect x="0" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="287" x2="58" y2="345" stroke="#000" stroke-width="3.5"/><line x1="0" y1="287" x2="58" y2="287" stroke="#000" stroke-width="3.5"/><rect x="122" y="0" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="0" x2="122" y2="58" stroke="#000" stroke-width="3.5"/><line x1="223" y1="0" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><line x1="122" y1="58" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><rect x="122" y="122" width="101" height="101" fill="#d4d4d4"/><line x1="122" y1="122" x2="122" y2="223" stroke="#000" stroke-width="3.5"/><line x1="223" y1="122" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><line x1="122" y1="122" x2="223" y2="122" stroke="#000" stroke-width="3.5"/><line x1="122" y1="223" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><rect x="122" y="287" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="287" x2="122" y2="345" stroke="#000" stroke-width="3.5"/><line x1="223" y1="287" x2="223" y2="345" stroke="#000" stroke-width="3.5"/><line x1="122" y1="287" x2="223" y2="287" stroke="#000" stroke-width="3.5"/><rect x="287" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="0" x2="287" y2="58" stroke="#000" stroke-width="3.5"/><line x1="287" y1="58" x2="345" y2="58" stroke="#000" stroke-width="3.5"/><rect x="287" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="287" y1="122" x2="287" y2="223" stroke="#000" stroke-width="3.5"/><line x1="287" y1="122" x2="345" y2="122" stroke="#000" stroke-width="3.5"/><line x1="287" y1="223" x2="345" y2="223" stroke="#000" stroke-width="3.5"/><rect x="287" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="287" x2="287" y2="345" stroke="#000" stroke-width="3.5"/><line x1="287" y1="287" x2="345" y2="287" stroke="#000" stroke-width="3.5"/><line x1="18.0" y1="97.0" x2="67.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="72.0,97.0 62.9,92.9 62.9,101.1" fill="#1a1aa8"/><text x="45" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">200</text><line x1="145.5" y1="97.0" x2="194.5" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="199.5,97.0 190.4,92.9 190.4,101.1" fill="#1a1aa8"/><text x="172" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="273.0" y1="97.0" x2="322.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="327.0,97.0 317.9,92.9 317.9,101.1" fill="#1a1aa8"/><text x="300" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">260</text><line x1="72.0" y1="262.0" x2="23.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="18.0,262.0 27.1,266.1 27.1,257.9" fill="#1a1aa8"/><text x="45" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">130</text><line x1="199.5" y1="262.0" x2="150.5" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="145.5,262.0 154.6,266.1 154.6,257.9" fill="#1a1aa8"/><text x="172" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="327.0" y1="262.0" x2="278.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="273.0,262.0 282.1,266.1 282.1,257.9" fill="#1a1aa8"/><text x="300" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">300</text><line x1="76.0" y1="72.0" x2="76.0" y2="23.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,18.0 71.9,27.1 80.1,27.1" fill="#1a1aa8"/><text x="88" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">250</text><line x1="76.0" y1="199.5" x2="76.0" y2="150.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,145.5 71.9,154.6 80.1,154.6" fill="#1a1aa8"/><text x="88" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">w</tspan></text><line x1="76.0" y1="327.0" x2="76.0" y2="278.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,273.0 71.9,282.1 80.1,282.1" fill="#1a1aa8"/><text x="88" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">100</text><line x1="241.0" y1="18.0" x2="241.0" y2="67.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,72.0 245.1,62.9 236.9,62.9" fill="#1a1aa8"/><text x="253" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">200</text><line x1="241.0" y1="145.5" x2="241.0" y2="194.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,199.5 245.1,190.4 236.9,190.4" fill="#1a1aa8"/><text x="253" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="241.0" y1="273.0" x2="241.0" y2="322.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,327.0 245.1,317.9 236.9,317.9" fill="#1a1aa8"/><text x="253" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">160</text></svg></div>

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

Inflow equals outflow at every intersection:

- Top-left: $200 + w = x + 250$
- Top-right: $x + 200 = 260 + y$
- Bottom-left: $z + 100 = 130 + w$
- Bottom-right: $300 + y = z + 160$

Rearranged:

$$
\left\{\begin{array}{rcl}-x + w &=& 50 \\ x - y &=& 60 \\ z - w &=& 30 \\ y - z &=& -140\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{cccc|c}-1 & 0 & 0 & 1 & 50 \\ 1 & -1 & 0 & 0 & 60 \\ 0 & 0 & 1 & -1 & 30 \\ 0 & 1 & -1 & 0 & -140\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to -R_1,\ R_2 \to R_2 - R_1\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -50 \\ 0 & -1 & 0 & 1 & 110 \\ 0 & 0 & 1 & -1 & 30 \\ 0 & 1 & -1 & 0 & -140\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -R_2,\ R_4 \to R_4 - R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -50 \\ 0 & 1 & 0 & -1 & -110 \\ 0 & 0 & 1 & -1 & 30 \\ 0 & 0 & -1 & 1 & -30\end{array}\right)
$$

$$
\xrightarrow{\;R_4 \to R_4 + R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -50 \\ 0 & 1 & 0 & -1 & -110 \\ 0 & 0 & 1 & -1 & 30 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution to the system of equations.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (-50 + t, -110 + t, 30 + t, t) : t \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(d)</span> What is the least value that $w$ can take in any feasible solution?

<div class="sol">

All flows are non-negative: $w=t\ge0$, $x=t - 50\ge0$, $y=t - 110\ge0$, $z=t + 30\ge0$. Hence $t\ge 110$. Since $w=t$, its least value is **$110$**.

</div>

<div class="part">

<span class="qn">3.</span>

(a) Let

$$
A=\begin{pmatrix}2 & 1 & 0 \\ 1 & -1 & 3\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 & -1 \\ 2 & 1 & 1\end{pmatrix}
$$

Determine which of the following expressions are well defined. Compute any expressions that are well defined.

</div>

<span class="lb sub">(i)</span> $AB$

<div class="sol">

**Not defined**: $A$ has 3 columns but $B$ has 2 rows.

</div>

<span class="lb sub">(ii)</span> $B^TA$

<div class="sol">

Defined: 

$$
B^TA=\begin{pmatrix}4 & -1 & 6 \\ 1 & -1 & 3 \\ -1 & -2 & 3\end{pmatrix}.
$$

</div>

<span class="lb sub">(iii)</span> $|A^TB|$

<div class="sol">

Defined: 

$$
|A^TB|=0.
$$

</div>

<span class="lb sub">(iv)</span> $AA^T+BB^T$

<div class="sol">

Defined: 

$$
AA^T+BB^T=\begin{pmatrix}7 & 2 \\ 2 & 17\end{pmatrix}.
$$

</div>

<span class="lb sub">(v)</span> $(AB^T)^{-1}$

<div class="sol">

Defined: 

$$
(AB^T)^{-1}=\begin{pmatrix}\frac{2}{9} & - \frac{5}{18} \\ \frac{1}{9} & \frac{1}{9}\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Let $P,R$ be invertible $n\times n$ matrices. Show that $PR$ is invertible and that $(PR)^{-1}=R^{-1}P^{-1}$.

<div class="sol">

$(PR)(R^{-1}P^{-1})=P(RR^{-1})P^{-1}=PIP^{-1}=I$ and $(R^{-1}P^{-1})(PR)=R^{-1}(P^{-1}P)R=I$. So $R^{-1}P^{-1}$ is an inverse of $PR$, and inverses are unique.

</div>

<span class="lb">(c)</span> Show that if $P$ is invertible then so is $P^T$, and find its inverse.

<div class="sol">

$P^T(P^{-1})^T=(P^{-1}P)^T=I^T=I$ and $(P^{-1})^TP^T=(PP^{-1})^T=I$. Hence $(P^T)^{-1}=(P^{-1})^T$.

</div>

<div class="part">

<span class="qn">4.</span>

Let

$$
A=\begin{pmatrix}3 & 1 & 2 \\ 1 & 0 & 1 \\ 2 & 1 & 4\end{pmatrix},\qquad B=\begin{pmatrix}1 & 1 & 1 & 1 & 1 \\ 1 & 3 & 1 & 1 & 1 \\ 1 & 1 & 2 & 2 & 1 \\ 1 & 1 & 2 & 1 & 2 \\ 3 & 3 & 3 & 3 & 4\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Compute the determinant of $A$.

<div class="sol">

Expanding along row 1, with cofactors $C_{1j}=(-1)^{1+j}M_{1j}$:

$$
\det A=(3)(-1) + (1)(-2) + (2)(1)=-3.
$$

</div>

<span class="lb">(b)</span> Compute the matrix of minors of $A$.

<div class="sol">

$$
\text{Minors: }\begin{pmatrix}-1 & 2 & 1 \\ 2 & 8 & 1 \\ 1 & 1 & -1\end{pmatrix}
$$

</div>

<span class="lb">(c)</span> Write down the inverse of $A$.

<div class="sol">

Attach the signs $(-1)^{i+j}$ to get the cofactor matrix $C=\begin{pmatrix}-1 & -2 & 1 \\ -2 & 8 & -1 \\ 1 & -1 & -1\end{pmatrix}$, so $\operatorname{adj}A=C^T=\begin{pmatrix}-1 & -2 & 1 \\ -2 & 8 & -1 \\ 1 & -1 & -1\end{pmatrix}$ and

$$
A^{-1}=\frac{1}{\det A}\operatorname{adj}A=\begin{pmatrix}\frac{1}{3} & \frac{2}{3} & - \frac{1}{3} \\ \frac{2}{3} & - \frac{8}{3} & \frac{1}{3} \\ - \frac{1}{3} & \frac{1}{3} & \frac{1}{3}\end{pmatrix}.
$$

</div>

<span class="lb">(d)</span> Compute the determinant of $B$.

<div class="sol">

Row additions leave $\det$ unchanged and each swap changes its sign.

$$
\begin{pmatrix}1 & 1 & 1 & 1 & 1 \\ 1 & 3 & 1 & 1 & 1 \\ 1 & 1 & 2 & 2 & 1 \\ 1 & 1 & 2 & 1 & 2 \\ 3 & 3 & 3 & 3 & 4\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1,\ R_3 \to R_3 - R_1,\ R_4 \to R_4 - R_1,\ R_5 \to R_5 - 3R_1\;}\quad\begin{pmatrix}1 & 1 & 1 & 1 & 1 \\ 0 & 2 & 0 & 0 & 0 \\ 0 & 0 & 1 & 1 & 0 \\ 0 & 0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_4 \to R_4 - R_3\;}\quad\begin{pmatrix}1 & 1 & 1 & 1 & 1 \\ 0 & 2 & 0 & 0 & 0 \\ 0 & 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$

The result $T$ is upper triangular, so $\det T=(1)\cdot (2)\cdot (1)\cdot (-1)\cdot (1)=-2$. There were 0 row swaps, hence

$$
\det B=(-1)^{0}\det T=-2.
$$

</div>

<div class="part">

<span class="qn">5.</span>

Let

$$
C=\begin{pmatrix}1 & 2 & 1 \\ 1 & 3 & 2 \\ 3 & 8 & 6\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}3 \\ 4 \\ 11\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Obtain an $LU$-decomposition of $C$.

<div class="sol">

Reduce $C$ to upper triangular form using only row additions:

$$
\begin{pmatrix}1 & 2 & 1 \\ 1 & 3 & 2 \\ 3 & 8 & 6\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1,\ R_3 \to R_3 - 3R_1\;}\quad\begin{pmatrix}1 & 2 & 1 \\ 0 & 1 & 1 \\ 0 & 2 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - 2R_2\;}\quad\begin{pmatrix}1 & 2 & 1 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix}
$$

Recording each multiplier in $L$ (if $R_i\to R_i-mR_j$ then $l_{ij}=m$):

$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ 3 & 2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & 2 & 1 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix},\qquad LU=C.
$$

(Any valid factorisation earns full marks.)

</div>

<span class="lb">(b)</span> Compute $C^{-1}$ by using elementary row operations and hence express it as a product of elementary matrices.

<div class="sol">

$$
\left(\begin{array}{ccc|ccc}1 & 2 & 1 & 1 & 0 & 0 \\ 1 & 3 & 2 & 0 & 1 & 0 \\ 3 & 8 & 6 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 1 & 1 & 0 & 0 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 3 & 8 & 6 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - 3R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 1 & 1 & 0 & 0 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 0 & 2 & 3 & -3 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & -1 & 3 & -2 & 0 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 0 & 2 & 3 & -3 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - 2R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & -1 & 3 & -2 & 0 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 0 & 0 & 1 & -1 & -2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 + R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 2 & -4 & 1 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 0 & 0 & 1 & -1 & -2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 2 & -4 & 1 \\ 0 & 1 & 0 & 0 & 3 & -1 \\ 0 & 0 & 1 & -1 & -2 & 1\end{array}\right)
$$

The right-hand block is $C^{-1}=\begin{pmatrix}2 & -4 & 1 \\ 0 & 3 & -1 \\ -1 & -2 & 1\end{pmatrix}$. With one elementary matrix per operation, in order,

$$
E_{1}=\begin{pmatrix}1 & 0 & 0 \\ -1 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
E_{2}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -3 & 0 & 1\end{pmatrix}
$$

$$
E_{3}=\begin{pmatrix}1 & -2 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
E_{4}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & -2 & 1\end{pmatrix}
$$

$$
E_{5}=\begin{pmatrix}1 & 0 & 1 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
E_{6}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & -1 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
C^{-1}=E_{6}E_{5}E_{4}E_{3}E_{2}E_{1}.
$$

</div>

<span class="lb">(c)</span> Use Part (a) to solve for $\mathbf x$ in the equation $C\mathbf x=\mathbf b$.

<div class="sol">

Solve $L\mathbf y=\mathbf b$ by forward substitution:

$$
\mathbf y=\begin{pmatrix}3 \\ 1 \\ 0\end{pmatrix}.
$$

Then solve $U\mathbf x=\mathbf y$ by back substitution:

$$
\mathbf x=\begin{pmatrix}1 \\ 1 \\ 0\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">6.</span>

Let

$$
C=\begin{pmatrix}2 & 1 & -1 \\ 1 & 0 & 2 \\ 0 & 1 & 1\end{pmatrix},\quad \mathbf b=\begin{pmatrix}1 \\ 7 \\ 1\end{pmatrix},\quad A=\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 1 & 2 & 1 \\ 1 & 1 & 4 & 4\end{pmatrix},\quad B=\begin{pmatrix}1 & 1 & 3 & 2 \\ 2 & 1 & 4 & 3 \\ 3 & 2 & 7 & 5\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Use Cramer's Rule to solve the matrix equation $C\mathbf x=\mathbf b$.

<div class="sol">

$$
\det C=-6\neq0.
$$

$$
C_{1}=\begin{pmatrix}1 & 1 & -1 \\ 7 & 0 & 2 \\ 1 & 1 & 1\end{pmatrix},\quad \det C_{1}=-14,\quad x_{1}=\frac{\det C_{1}}{\det C}=\frac{7}{3}
$$

$$
C_{2}=\begin{pmatrix}2 & 1 & -1 \\ 1 & 7 & 2 \\ 0 & 1 & 1\end{pmatrix},\quad \det C_{2}=8,\quad x_{2}=\frac{\det C_{2}}{\det C}=- \frac{4}{3}
$$

$$
C_{3}=\begin{pmatrix}2 & 1 & 1 \\ 1 & 0 & 7 \\ 0 & 1 & 1\end{pmatrix},\quad \det C_{3}=-14,\quad x_{3}=\frac{\det C_{3}}{\det C}=\frac{7}{3}
$$

So $\mathbf x=\begin{pmatrix}\frac{7}{3} \\ - \frac{4}{3} \\ \frac{7}{3}\end{pmatrix}$.

</div>

<span class="lb">(b)</span> Determine whether or not $A$ and $B$ are row-equivalent.

<div class="sol">

**$A$:**

$$
\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 1 & 2 & 1 \\ 1 & 1 & 4 & 4\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 1 & 2 & 1 \\ 0 & 1 & 3 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$

$$
\xrightarrow{\;R_1 \to R_1 - R_3,\ R_2 \to R_2 - 2R_3\;}\quad\begin{pmatrix}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & -3 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$

**$B$:**

$$
\begin{pmatrix}1 & 1 & 3 & 2 \\ 2 & 1 & 4 & 3 \\ 3 & 2 & 7 & 5\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - 3R_1\;}\quad\begin{pmatrix}1 & 1 & 3 & 2 \\ 0 & -1 & -2 & -1 \\ 0 & -1 & -2 & -1\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to -R_2,\ R_1 \to R_1 - R_2,\ R_3 \to R_3 + R_2\;}\quad\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$

The RREFs differ, and the RREF of a matrix is unique, so $A$ and $B$ are **not** row-equivalent.

</div>

<span class="lb">(c)</span> Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

<div class="sol">

Counting leading 1s: $\operatorname{rank}(A)=3$, $\operatorname{rank}(B)=2$.

</div>

<span class="lb">(d)</span> Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in the solution set of $B\mathbf x=\mathbf 0$. Are the solution sets equal? Justify your answer.

<div class="sol">

Solutions of $A\mathbf x=\mathbf 0$: $\lbrace (t, 3t, -2t, t) : t \in \mathbb{R} \rbrace$. Solutions of $B\mathbf x=\mathbf 0$: $\lbrace (-s - t, -2s - t, s, t) : s, t \in \mathbb{R} \rbrace$.

Every solution of $A\mathbf x=\mathbf0$ is a combination of $\begin{pmatrix}1 \\ 3 \\ -2 \\ 1\end{pmatrix}$, and $B$ sends each of these to $\mathbf 0$, so the first set is contained in the second. They are **not equal**: $\mathbf u=\begin{pmatrix}-1 \\ -2 \\ 1 \\ 0\end{pmatrix}$ satisfies $B\mathbf u=\mathbf 0$ but $A\mathbf u=\begin{pmatrix}0 \\ 0 \\ 1\end{pmatrix}\neq\mathbf0$.

</div>

<div class="part">

<span class="qn">7.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> If a system of linear equations $A\mathbf x=\mathbf b$ has two distinct solutions, then it has infinitely many solutions.

<div class="sol">

**TRUE.** Let $\mathbf u\neq\mathbf v$ be solutions. For every $t\in\mathbb R$, $A(\mathbf u+t(\mathbf v-\mathbf u))=(1-t)A\mathbf u+tA\mathbf v=(1-t)\mathbf b+t\mathbf b=\mathbf b$. The vectors $\mathbf u+t(\mathbf v-\mathbf u)$ are pairwise distinct for different $t$ (since $\mathbf v-\mathbf u\neq\mathbf 0$), so there are infinitely many solutions.

</div>

<span class="lb">(b)</span> For all $n\times n$ matrices $A,B$ we have $AB=BA$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$, $B=\begin{pmatrix}1&0\\1&1\end{pmatrix}$: $AB=\begin{pmatrix}2&1\\1&1\end{pmatrix}\neq BA=\begin{pmatrix}1&1\\1&2\end{pmatrix}$.

</div>

<span class="lb">(c)</span> The product of two lower triangular $n\times n$ matrices is lower triangular.

<div class="sol">

**TRUE.** Let $L,M$ be lower triangular ($L_{ik}=0$ for $k>i$ and $M_{kj}=0$ for $j>k$). For $i<j$: $(LM)_{ij}=\sum_kL_{ik}M_{kj}$; a term can be non-zero only if $k\le i$ and $k\ge j$, impossible when $i<j$. So $(LM)_{ij}=0$ for $i<j$.

</div>

<span class="lb">(d)</span> For all $n\times n$ matrices $A,B$: $\det(A+B)=\det A+\det B$.

<div class="sol">

**FALSE.** Counterexample: $A=B=I_2$: $\det(A+B)=\det(2I)=4$ but $\det A+\det B=2$.

</div>

<span class="lb">(e)</span> If $\mathbf x_b$ solves $A\mathbf x=\mathbf b$, then every solution of $A\mathbf x=\mathbf b$ has the form $\mathbf x_b+\mathbf y$ with $A\mathbf y=\mathbf 0$.

<div class="sol">

**TRUE.** If $A\mathbf x=\mathbf b$, put $\mathbf y=\mathbf x-\mathbf x_b$; then $A\mathbf y=\mathbf b-\mathbf b=\mathbf 0$ and $\mathbf x=\mathbf x_b+\mathbf y$. Conversely $A(\mathbf x_b+\mathbf y)=\mathbf b+\mathbf 0=\mathbf b$.

</div>
