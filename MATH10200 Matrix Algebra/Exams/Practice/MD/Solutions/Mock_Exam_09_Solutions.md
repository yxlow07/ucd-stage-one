# MATH10200 Practice Examination 9: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following **homogeneous** system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + 3x_2 + x_4 + 2x_5 &=& 0 \\ 2x_1 + 6x_2 + x_3 + 5x_5 &=& 0 \\ x_1 + 3x_2 + x_3 - x_4 + 3x_5 &=& 0\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{ccccc|c}1 & 3 & 0 & 1 & 2 & 0 \\ 2 & 6 & 1 & 0 & 5 & 0 \\ 1 & 3 & 1 & -1 & 3 & 0\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{ccccc|c}1 & 3 & 0 & 1 & 2 & 0 \\ 2 & 6 & 1 & 0 & 5 & 0 \\ 1 & 3 & 1 & -1 & 3 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccccc|c}1 & 3 & 0 & 1 & 2 & 0 \\ 0 & 0 & 1 & -2 & 1 & 0 \\ 0 & 0 & 1 & -2 & 1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccccc|c}1 & 3 & 0 & 1 & 2 & 0 \\ 0 & 0 & 1 & -2 & 1 & 0 \\ 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x_1$, $x_3$. Free: $x_2$, $x_4$, $x_5$.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (-3s - t - 2u, s, 2t - u, t, u) : s, t, u \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(e)</span> Write the general solution in vector form, as a linear combination of fixed vectors.

<div class="sol">

$$
\mathbf x=s\begin{pmatrix}-3 \\ 1 \\ 0 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}-1 \\ 0 \\ 2 \\ 1 \\ 0\end{pmatrix} + u\begin{pmatrix}-2 \\ 0 \\ -1 \\ 0 \\ 1\end{pmatrix}
$$

One vector for each free variable.

</div>

<div class="part">

<span class="qn">2.</span>

A nutritionist mixes three foods. One portion of food $P$ gives 2 units of protein, 1 of fat and 3 of fibre; one portion of $Q$ gives 1, 2 and 1 units; one portion of $R$ gives 3, 1 and 2 units. A meal must give exactly 19 units of protein, 14 of fat and 19 of fibre. Let $p,q,r$ be the number of portions of each food.

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

One equation for each nutrient:

$$
\left\{\begin{array}{rcl}2p + q + 3r &=& 19 \\ p + 2q + r &=& 14 \\ 3p + q + 2r &=& 19\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of this system and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{ccc|c}2 & 1 & 3 & 19 \\ 1 & 2 & 1 & 14 \\ 3 & 1 & 2 & 19\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2,\ R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - 3R_1\;}\quad\left(\begin{array}{ccc|c}1 & 2 & 1 & 14 \\ 0 & -3 & 1 & -9 \\ 0 & -5 & -1 & -23\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to -\tfrac{1}{3}R_2,\ R_1 \to R_1 - 2R_2,\ R_3 \to R_3 + 5R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & \frac{5}{3} & 8 \\ 0 & 1 & - \frac{1}{3} & 3 \\ 0 & 0 & - \frac{8}{3} & -8\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -\tfrac{3}{8}R_3,\ R_1 \to R_1 - \tfrac{5}{3}R_3,\ R_2 \to R_2 + \tfrac{1}{3}R_3\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & 4 \\ 0 & 0 & 1 & 3\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution of the system.

<div class="sol">

There is a **unique** solution: $p=3$, $q=4$, $r=3$.

</div>

<span class="lb">(d)</span> Can the meal be made? If so, how many portions of each food are needed?

<div class="sol">

Yes, since the solution is unique and non-negative: $p=3$, $q=4$, $r=3$.

</div>

<div class="part">

<span class="qn">3.</span>

Let $P=\begin{pmatrix}1 & 2 \\ 0 & 3\end{pmatrix}$.

</div>

<span class="lb">(a)</span> Find all $2\times2$ matrices $X$ such that $PX=XP$.

<div class="sol">

$$
PX-XP=\begin{pmatrix}2 r & - 2 p - 2 q + 2 s \\ 2 r & - 2 r\end{pmatrix}.
$$

So $r=0$ and $q=s-p$:

$$
X=\begin{pmatrix}p & - p + s \\ 0 & s\end{pmatrix},\qquad p,s\in\mathbb R.
$$

</div>

<span class="lb">(b)</span> Show that if square matrices $A$ and $B$ commute, then $A$ commutes with $B^2$.

<div class="sol">

$AB^2=(AB)B=(BA)B=B(AB)=B(BA)=B^2A$.

</div>

<span class="lb">(c)</span> Show that if $A$ and $B$ commute and $A$ is invertible, then $A^{-1}$ commutes with $B$.

<div class="sol">

Multiply $AB=BA$ by $A^{-1}$ on both the left and the right: $BA^{-1}=A^{-1}B$.

</div>

<div class="part">

<span class="qn">4.</span>

Let

$$
D=\begin{pmatrix}2 & 0 & 1 & 3 \\ 0 & 0 & 4 & 0 \\ 1 & 2 & 5 & 0 \\ 3 & 0 & 2 & 1\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Compute $\det D$ using cofactor expansions.

<div class="sol">

Row 2 has a single non-zero entry, in position $(2,3)$, so

$$
\det D=(-1)^{2+3}\cdot4\begin{vmatrix}2&0&3\\1&2&0\\3&0&1\end{vmatrix}.
$$

Expanding the $3\times3$ along its second column gives $2(2-9)=-14$, so $\det D=56$.

</div>

<span class="lb">(b)</span> Write down the $(2,3)$ cofactor and the $(1,2)$ minor of $D$.

<div class="sol">

$C_{23}=(-1)^5M_{23}=14$ and $M_{12}=-4$.

</div>

<span class="lb">(c)</span> Compute $\det(\operatorname{adj}D)$.

<div class="sol">

$\det(\operatorname{adj}D)=(\det D)^{3}=175616$.

</div>

<div class="part">

<span class="qn">5.</span>

Let

$$
C=\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & 0 \\ 3 & 6 & 2\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}4 \\ 1 \\ 16\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Compute $C^{-1}$ using elementary row operations.

<div class="sol">

$$
\left(\begin{array}{ccc|ccc}1 & 2 & 0 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 3 & 6 & 2 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - 3R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 0 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 2 & -3 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 1 & -2 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 2 & -3 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to \tfrac{1}{2}R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 1 & -2 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & - \frac{3}{2} & 0 & \frac{1}{2}\end{array}\right)
$$

$$
C^{-1}=\begin{pmatrix}1 & -2 & 0 \\ 0 & 1 & 0 \\ - \frac{3}{2} & 0 & \frac{1}{2}\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Express both $C^{-1}$ and $C$ as products of elementary matrices.

<div class="sol">

$$
E_{1}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -3 & 0 & 1\end{pmatrix}
$$

$$
E_{2}=\begin{pmatrix}1 & -2 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}
$$

$$
E_{3}=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & \frac{1}{2}\end{pmatrix}
$$

$$
C^{-1}=E_{3}E_{2}E_{1},\qquad C=E_{1}^{-1}E_{2}^{-1}E_{3}^{-1}.
$$

</div>

<span class="lb">(c)</span> Solve $C\mathbf x=\mathbf b$.

<div class="sol">

$$
\mathbf x=C^{-1}\mathbf b=\begin{pmatrix}2 \\ 1 \\ 2\end{pmatrix}.
$$

</div>

<span class="lb">(d)</span> Does $C$ have an $LU$-decomposition? If so, find one.

<div class="sol">

Reduce $C$ to upper triangular form using only row additions:

$$
\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & 0 \\ 3 & 6 & 2\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - 3R_1\;}\quad\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 2\end{pmatrix}
$$

Recording each multiplier in $L$ (if $R_i\to R_i-mR_j$ then $l_{ij}=m$):

$$
L=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 3 & 0 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 2\end{pmatrix},\qquad LU=C.
$$

(Any valid factorisation earns full marks.)

</div>

<div class="part">

<span class="qn">6.</span>

Let

$$
A=\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & -1 & 0 & 2 \\ 0 & 0 & 0 & 1 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 1 & 1 & 0 & 3 \\ 2 & 0 & 4 & 1 & 3 \\ 3 & 1 & 5 & 1 & 6\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Determine whether or not $A$ and $B$ are row-equivalent.

<div class="sol">

**$A$:** $A$ is already in RREF.

$$
\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & -1 & 0 & 2 \\ 0 & 0 & 0 & 1 & 1\end{pmatrix}
$$

**$B$:**

$$
\begin{pmatrix}1 & 1 & 1 & 0 & 3 \\ 2 & 0 & 4 & 1 & 3 \\ 3 & 1 & 5 & 1 & 6\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - 3R_1\;}\quad\begin{pmatrix}1 & 1 & 1 & 0 & 3 \\ 0 & -2 & 2 & 1 & -3 \\ 0 & -2 & 2 & 1 & -3\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to -\tfrac{1}{2}R_2,\ R_1 \to R_1 - R_2,\ R_3 \to R_3 + 2R_2\;}\quad\begin{pmatrix}1 & 0 & 2 & \frac{1}{2} & \frac{3}{2} \\ 0 & 1 & -1 & - \frac{1}{2} & \frac{3}{2} \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}
$$

The RREFs differ, and the RREF of a matrix is unique, so $A$ and $B$ are **not** row-equivalent.

</div>

<span class="lb">(b)</span> Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

<div class="sol">

Counting leading 1s: $\operatorname{rank}(A)=3$, $\operatorname{rank}(B)=2$.

</div>

<span class="lb">(c)</span> Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in the solution set of $B\mathbf x=\mathbf 0$. Are the solution sets equal? Justify your answer.

<div class="sol">

Solutions of $A\mathbf x=\mathbf 0$: $\lbrace (-2s - t, s - 2t, s, -t, t) : s, t \in \mathbb{R} \rbrace$. Solutions of $B\mathbf x=\mathbf 0$: $\lbrace (-2s - \frac{1}{2}t - \frac{3}{2}u, s + \frac{1}{2}t - \frac{3}{2}u, s, t, u) : s, t, u \in \mathbb{R} \rbrace$.

Every solution of $A\mathbf x=\mathbf0$ is a combination of $\begin{pmatrix}-2 \\ 1 \\ 1 \\ 0 \\ 0\end{pmatrix}, \begin{pmatrix}-1 \\ -2 \\ 0 \\ -1 \\ 1\end{pmatrix}$, and $B$ sends each of these to $\mathbf 0$, so the first set is contained in the second. They are **not equal**: $\mathbf u=\begin{pmatrix}- \frac{1}{2} \\ \frac{1}{2} \\ 0 \\ 1 \\ 0\end{pmatrix}$ satisfies $B\mathbf u=\mathbf 0$ but $A\mathbf u=\begin{pmatrix}- \frac{1}{2} \\ \frac{1}{2} \\ 1\end{pmatrix}\neq\mathbf0$.

</div>

<div class="part">

<span class="qn">7.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> If some sequence of EROs turns the augmented matrix of an SLE into one containing a row $(0\;0\;\cdots\;0\mid c)$ with $c\neq0$, then the original SLE has no solution.

<div class="sol">

**TRUE.** EROs do not change the solution set, and the row $(0\cdots0\mid c)$ says $0=c$, which is false. So the new system, and hence the original, has no solutions.

</div>

<span class="lb">(b)</span> If $A$ and $B$ are symmetric $n\times n$ matrices, then $AB$ is symmetric.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&2\end{pmatrix}$, $B=\begin{pmatrix}0&1\\1&0\end{pmatrix}$ are symmetric but $AB=\begin{pmatrix}0&1\\2&0\end{pmatrix}$ is not.

</div>

<span class="lb">(c)</span> If $A$ is invertible, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

<div class="sol">

**TRUE.** $A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I$ and $(A^{-1})^TA^T=(AA^{-1})^T=I$.

</div>

<span class="lb">(d)</span> Adding $\lambda$ times one row to another row multiplies the determinant by $\lambda$.

<div class="sol">

**FALSE.** The determinant is unchanged. Counterexample to the claim: $I_2\to\begin{pmatrix}1&0\\3&1\end{pmatrix}$ by $R_2\to R_2+3R_1$: $\det=1\neq3\cdot1$.

</div>

<span class="lb">(e)</span> If $A\mathbf x=\mathbf b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid\mathbf b])$.

<div class="sol">

**TRUE.** Reduce $[A\mid\mathbf b]$ to RREF. If there were a leading 1 in the last column, that row would read $0=1$, so the system would be inconsistent. Consistency means all leading 1s lie in the first $n$ columns, which are exactly the leading 1s of $\mathrm{RREF}(A)$.

</div>
