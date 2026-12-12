# MATH10200 Practice Examination 8: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations in the **four** unknowns $x_1,x_2,x_3,x_4$:

$$
\left\{\begin{array}{rcl}x_2 + 2x_3 &=& 3 \\ 2x_2 + 4x_3 + x_4 &=& 8 \\ x_2 + 2x_3 + x_4 &=& 5\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{cccc|c}0 & 1 & 2 & 0 & 3 \\ 0 & 2 & 4 & 1 & 8 \\ 0 & 1 & 2 & 1 & 5\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{cccc|c}0 & 1 & 2 & 0 & 3 \\ 0 & 2 & 4 & 1 & 8 \\ 0 & 1 & 2 & 1 & 5\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{cccc|c}0 & 1 & 2 & 0 & 3 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 1 & 2\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{cccc|c}0 & 1 & 2 & 0 & 3 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x_2$, $x_4$. Free: $x_1$, $x_3$.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (s, 3 - 2t, t, 2) : s, t \in \mathbb{R} \rbrace$.

</div>

<div class="part">

<span class="qn">2.</span>

Let $A=\begin{pmatrix}1 & 2 \\ 0 & 1 \\ 4 & -1\end{pmatrix}$. Consider the elementary row operations (1) $R_3\to R_3-4R_1$, (2) $R_1\leftrightarrow R_2$, (3) $R_2\to5R_2$.

</div>

<span class="lb">(a)</span> Write down the elementary matrix for each operation.

<div class="sol">

$$
E_{1}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -4 & 0 & 1\end{pmatrix}
$$

$$
E_{2}=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
E_{3}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 5 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

</div>

<span class="lb">(b)</span> Write down the inverse of each of these matrices.

<div class="sol">

$$
E_{1}^{-1}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 4 & 0 & 1\end{pmatrix}
$$

$$
E_{2}^{-1}=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
E_{3}^{-1}=\begin{pmatrix}1 & 0 & 0 \\ 0 & \frac{1}{5} & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

</div>

<span class="lb">(c)</span> Compute $E_3E_2E_1A$.

<div class="sol">

$$
E_3E_2E_1A=\begin{pmatrix}0 & 1 \\ 5 & 10 \\ 0 & -9\end{pmatrix}.
$$

</div>

<div class="part">

<span class="qn">3.</span>

Find all $2\times2$ matrices $B$ such that

$$
\begin{pmatrix}1 & -2 \\ -3 & 6\end{pmatrix}B=\begin{pmatrix}0 & 0 \\ 0 & 0\end{pmatrix}.
$$

</div>

<div class="sol">

Each column $\mathbf y$ of $B$ must satisfy $A\mathbf y=\mathbf 0$, i.e. $y_1=2y_2$ (the second equation is $-3$ times the first). So

$$
B=\begin{pmatrix}2 s & 2 u \\ s & u\end{pmatrix},\qquad s,u\in\mathbb R.
$$

</div>

<div class="part">

<span class="qn">4.</span>

Suppose that

$$
\begin{vmatrix}a&b&c\\d&e&f\\g&h&i\end{vmatrix}=7.
$$

Compute each of the following, giving reasons.

</div>

<span class="lb">(a)</span> $\begin{vmatrix}d&e&f\\a&b&c\\g&h&i\end{vmatrix}$

<div class="sol">

$-7$: one row swap.

</div>

<span class="lb">(b)</span> $\begin{vmatrix}a&b&c\\2d+a&2e+b&2f+c\\g&h&i\end{vmatrix}$

<div class="sol">

$14$: row 2 is doubled (factor 2), then row 1 is added (factor 1).

</div>

<span class="lb">(c)</span> $\begin{vmatrix}a&d&g\\b&e&h\\3c&3f&3i\end{vmatrix}$

<div class="sol">

$21$: it is the transpose with one row multiplied by 3.

</div>

<span class="lb">(d)</span> $\begin{vmatrix}a&b&c\\d&e&f\\a+d&b+e&c+f\end{vmatrix}$

<div class="sol">

$0$: row 3 is the sum of rows 1 and 2, so a row operation makes a zero row.

</div>

<div class="part">

<span class="qn">5.</span>

Show that if $A$ is an invertible $n\times n$ matrix, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

</div>

<div class="sol">

$A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I$ and $(A^{-1})^TA^T=(AA^{-1})^T=I$, using $(PR)^T=R^TP^T$.

</div>

<div class="part">

<span class="qn">6.</span>

Consider the following system of linear equations, where $h$ is a parameter (and not a variable).

$$
\left\{\begin{array}{rcl}x + y + hz &=& 1 \\ x + hy + z &=& 1 \\ hx + y + z &=& 1\end{array}\right.
$$

For which values of $h$ does this system have no solution, a unique solution, or infinitely many solutions? Find the solutions in each consistent case.

</div>

<div class="sol">

The augmented matrix and its reduction (never dividing by an expression that might be zero):

$$
\left(\begin{array}{ccc|c}1 & 1 & h & 1 \\ 1 & h & 1 & 1 \\ h & 1 & 1 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 1 & h & 1 \\ 0 & h - 1 & 1 - h & 0 \\ h & 1 & 1 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - hR_1\;}\quad\left(\begin{array}{ccc|c}1 & 1 & h & 1 \\ 0 & h - 1 & 1 - h & 0 \\ 0 & 1 - h & 1 - h^{2} & 1 - h\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 + R_2\;}\quad\left(\begin{array}{ccc|c}1 & 1 & h & 1 \\ 0 & h - 1 & 1 - h & 0 \\ 0 & 0 & - h^{2} - h + 2 & 1 - h\end{array}\right)
$$

The last row says $(- \left(h - 1\right) \left(h + 2\right))\,z=1 - h$.

- If $- \left(h - 1\right) \left(h + 2\right)\neq0$: $z=\dfrac{1 - h}{- \left(h - 1\right) \left(h + 2\right)}$ and back substitution gives the **unique** solution $(x, y, z)=\left(\frac{1}{h + 2}, \frac{1}{h + 2}, \frac{1}{h + 2}\right)$.
- If $h=1$: the last row is $0=0$, so there are **infinitely many** solutions, $\lbrace (1 - s - t, s, t) : s, t \in \mathbb{R} \rbrace$.
- If $h=-2$: the last row becomes $0=3$, so there is **no solution**.

</div>

<div class="part">

<span class="qn">7.</span>

Let

$$
C=\begin{pmatrix}1 & 2 & 3 \\ 2 & 3 & 5 \\ 1 & 1 & 2\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Use elementary row operations to decide whether $C$ is invertible. If it is, find $C^{-1}$.

<div class="sol">

$$
\left(\begin{array}{ccc|ccc}1 & 2 & 3 & 1 & 0 & 0 \\ 2 & 3 & 5 & 0 & 1 & 0 \\ 1 & 1 & 2 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 3 & 1 & 0 & 0 \\ 0 & -1 & -1 & -2 & 1 & 0 \\ 1 & 1 & 2 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 3 & 1 & 0 & 0 \\ 0 & -1 & -1 & -2 & 1 & 0 \\ 0 & -1 & -1 & -1 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 3 & 1 & 0 & 0 \\ 0 & 1 & 1 & 2 & -1 & 0 \\ 0 & -1 & -1 & -1 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 1 & -3 & 2 & 0 \\ 0 & 1 & 1 & 2 & -1 & 0 \\ 0 & -1 & -1 & -1 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 + R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 1 & -3 & 2 & 0 \\ 0 & 1 & 1 & 2 & -1 & 0 \\ 0 & 0 & 0 & 1 & -1 & 1\end{array}\right)
$$

The left block has a zero row, so $\mathrm{RREF}(C)\neq I$ and $C$ is **not invertible**.

</div>

<span class="lb">(b)</span> Find a vector $\mathbf x\neq\mathbf0$ with $C\mathbf x=\mathbf 0$.

<div class="sol">

$\mathbf x=\begin{pmatrix}-1 \\ -1 \\ 1\end{pmatrix}$.

</div>

<span class="lb">(c)</span> Write down $\det C$.

<div class="sol">

$\det C=0$.

</div>

<div class="part">

<span class="qn">8.</span>

The diagram shows a one-way street system, with flows in cars per hour. In-flow equals out-flow at every intersection and flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="345" height="345" viewBox="0 0 345 345"><rect x="0" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="0" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><line x1="0" y1="58" x2="58" y2="58" stroke="#000" stroke-width="3.5"/><rect x="0" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="58" y1="122" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><line x1="0" y1="122" x2="58" y2="122" stroke="#000" stroke-width="3.5"/><line x1="0" y1="223" x2="58" y2="223" stroke="#000" stroke-width="3.5"/><rect x="0" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="58" y1="287" x2="58" y2="345" stroke="#000" stroke-width="3.5"/><line x1="0" y1="287" x2="58" y2="287" stroke="#000" stroke-width="3.5"/><rect x="122" y="0" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="0" x2="122" y2="58" stroke="#000" stroke-width="3.5"/><line x1="223" y1="0" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><line x1="122" y1="58" x2="223" y2="58" stroke="#000" stroke-width="3.5"/><rect x="122" y="122" width="101" height="101" fill="#d4d4d4"/><line x1="122" y1="122" x2="122" y2="223" stroke="#000" stroke-width="3.5"/><line x1="223" y1="122" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><line x1="122" y1="122" x2="223" y2="122" stroke="#000" stroke-width="3.5"/><line x1="122" y1="223" x2="223" y2="223" stroke="#000" stroke-width="3.5"/><rect x="122" y="287" width="101" height="58" fill="#d4d4d4"/><line x1="122" y1="287" x2="122" y2="345" stroke="#000" stroke-width="3.5"/><line x1="223" y1="287" x2="223" y2="345" stroke="#000" stroke-width="3.5"/><line x1="122" y1="287" x2="223" y2="287" stroke="#000" stroke-width="3.5"/><rect x="287" y="0" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="0" x2="287" y2="58" stroke="#000" stroke-width="3.5"/><line x1="287" y1="58" x2="345" y2="58" stroke="#000" stroke-width="3.5"/><rect x="287" y="122" width="58" height="101" fill="#d4d4d4"/><line x1="287" y1="122" x2="287" y2="223" stroke="#000" stroke-width="3.5"/><line x1="287" y1="122" x2="345" y2="122" stroke="#000" stroke-width="3.5"/><line x1="287" y1="223" x2="345" y2="223" stroke="#000" stroke-width="3.5"/><rect x="287" y="287" width="58" height="58" fill="#d4d4d4"/><line x1="287" y1="287" x2="287" y2="345" stroke="#000" stroke-width="3.5"/><line x1="287" y1="287" x2="345" y2="287" stroke="#000" stroke-width="3.5"/><line x1="72.0" y1="97.0" x2="23.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="18.0,97.0 27.1,101.1 27.1,92.9" fill="#1a1aa8"/><text x="45" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">100</text><line x1="199.5" y1="97.0" x2="150.5" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="145.5,97.0 154.6,101.1 154.6,92.9" fill="#1a1aa8"/><text x="172" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan></text><line x1="327.0" y1="97.0" x2="278.0" y2="97.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="273.0,97.0 282.1,101.1 282.1,92.9" fill="#1a1aa8"/><text x="300" y="87" text-anchor="middle" font-family="KaTeX_Main" font-size="17">150</text><line x1="18.0" y1="262.0" x2="67.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="72.0,262.0 62.9,257.9 62.9,266.1" fill="#1a1aa8"/><text x="45" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">60</text><line x1="145.5" y1="262.0" x2="194.5" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="199.5,262.0 190.4,257.9 190.4,266.1" fill="#1a1aa8"/><text x="172" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">z</tspan></text><line x1="273.0" y1="262.0" x2="322.0" y2="262.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="327.0,262.0 317.9,257.9 317.9,266.1" fill="#1a1aa8"/><text x="300" y="252" text-anchor="middle" font-family="KaTeX_Main" font-size="17">90</text><line x1="76.0" y1="72.0" x2="76.0" y2="23.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,18.0 71.9,27.1 80.1,27.1" fill="#1a1aa8"/><text x="88" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">120</text><line x1="76.0" y1="145.5" x2="76.0" y2="194.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,199.5 80.1,190.4 71.9,190.4" fill="#1a1aa8"/><text x="88" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">w</tspan></text><line x1="76.0" y1="327.0" x2="76.0" y2="278.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="76.0,273.0 71.9,282.1 80.1,282.1" fill="#1a1aa8"/><text x="88" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">80</text><line x1="241.0" y1="18.0" x2="241.0" y2="67.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,72.0 245.1,62.9 236.9,62.9" fill="#1a1aa8"/><text x="253" y="51" text-anchor="start" font-family="KaTeX_Main" font-size="17">120</text><line x1="241.0" y1="199.5" x2="241.0" y2="150.5" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,145.5 236.9,154.6 245.1,154.6" fill="#1a1aa8"/><text x="253" y="178" text-anchor="start" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">y</tspan></text><line x1="241.0" y1="273.0" x2="241.0" y2="322.0" stroke="#1a1aa8" stroke-width="1.6"/><polygon points="241.0,327.0 245.1,317.9 236.9,317.9" fill="#1a1aa8"/><text x="253" y="306" text-anchor="start" font-family="KaTeX_Main" font-size="17">100</text></svg></div>

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

Inflow equals outflow at every intersection:

- Top-left: $x = 100 + 120 + w$
- Top-right: $150 + 120 + y = x$
- Bottom-left: $60 + w + 80 = z$
- Bottom-right: $z = 90 + y + 100$

Rearranged:

$$
\left\{\begin{array}{rcl}x - w &=& 220 \\ -x + y &=& -270 \\ -z + w &=& -140 \\ -y + z &=& 190\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 220 \\ -1 & 1 & 0 & 0 & -270 \\ 0 & 0 & -1 & 1 & -140 \\ 0 & -1 & 1 & 0 & 190\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 + R_1\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 220 \\ 0 & 1 & 0 & -1 & -50 \\ 0 & 0 & -1 & 1 & -140 \\ 0 & -1 & 1 & 0 & 190\end{array}\right)
$$

$$
\xrightarrow{\;R_4 \to R_4 + R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 220 \\ 0 & 1 & 0 & -1 & -50 \\ 0 & 0 & -1 & 1 & -140 \\ 0 & 0 & 1 & -1 & 140\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -R_3,\ R_4 \to R_4 - R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 220 \\ 0 & 1 & 0 & -1 & -50 \\ 0 & 0 & 1 & -1 & 140 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution to the system of equations.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (220 + t, -50 + t, 140 + t, t) : t \in \mathbb{R} \rbrace$.

</div>

<div class="part">

<span class="qn">9.</span>

Let

$$
A=\begin{pmatrix}1 & 0 & 1 & -1 \\ 0 & 1 & 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 3 & 3 \\ 3 & -1 & 2 & -5 \\ 0 & 1 & 1 & 2\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Find the solution set of $A\mathbf x=\mathbf 0$.

<div class="sol">

$\lbrace (-s + t, -s - 2t, s, t) : s, t \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(b)</span> Show that every solution of $A\mathbf x=\mathbf 0$ is also a solution of $B\mathbf x=\mathbf 0$.

<div class="sol">

The rows of $B$ are combinations of the rows of $A$: $B=YA$ with $Y=\begin{pmatrix}1 & 2 \\ 3 & -1 \\ 0 & 1\end{pmatrix}$. So $A\mathbf x=\mathbf 0$ gives $B\mathbf x=Y(A\mathbf x)=\mathbf 0$.

</div>

<span class="lb">(c)</span> Are the two solution sets equal?

<div class="sol">

Yes: the first two rows of $B$ already give back the rows of $A$ (since $\left(\begin{smallmatrix}1&2\\3&-1\end{smallmatrix}\right)$ is invertible), so $B\mathbf x=\mathbf 0$ implies $A\mathbf x=\mathbf 0$.

</div>

<div class="part">

<span class="qn">10.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> Multiplying a row of an augmented matrix by any real number is an elementary row operation that preserves the solution set.

<div class="sol">

**FALSE.** Multiplying by $0$ is not allowed: from $x=1$ (augmented matrix $(1\mid1)$) we get $(0\mid0)$, i.e. $0=0$, whose solution set is $\mathbb R\neq\lbrace1\rbrace$. Scalings must be by non-zero numbers.

</div>

<span class="lb">(b)</span> If $A$ and $B$ are $n\times n$ matrices with $AB=BA$, then $(AB)^2=A^2B^2$.

<div class="sol">

**TRUE.** $(AB)^2=ABAB=A(BA)B=A(AB)B=A^2B^2$.

</div>

<span class="lb">(c)</span> The matrix $\begin{pmatrix}1&0&0\\0&0&0\\0&0&1\end{pmatrix}$ is an elementary matrix.

<div class="sol">

**FALSE.** It would have to come from $I$ by one ERO. It differs from $I$ only by a $0$ in the $(2,2)$ position, i.e. by multiplying a row by $0$, which is not allowed (an ERO must be reversible: this matrix is not even invertible).

</div>

<span class="lb">(d)</span> For every square matrix $A$, $\det(A^T)=\det A$.

<div class="sol">

**TRUE.** Induction on $n$ ($n=1$ is trivial). Expand $\det A$ along row 1: $\det A=\sum_ja_{1j}C_{1j}$. Expand $\det A^T$ along column 1: $\det A^T=\sum_j(A^T)_{j1}C^{T}_{j1}=\sum_ja_{1j}C^{T}_{j1}$. Deleting row $j$ and column $1$ of $A^T$ gives the transpose of the matrix obtained from $A$ by deleting row $1$ and column $j$, so by the induction hypothesis $C^T_{j1}=(-1)^{j+1}\det(M_{1j}^T)=(-1)^{1+j}\det M_{1j}=C_{1j}$. Hence $\det A^T=\det A$.

</div>

<span class="lb">(e)</span> If the system $A\mathbf x=\mathbf b$ has a solution, then the solution is unique.

<div class="sol">

**FALSE.** Counterexample: $A=(1\ \ 1)$, $\mathbf b=(1)$ has solutions $(1-t,t)$ for all $t$.

</div>
