# MATH10200 Practice Examination 4: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}x_1 - x_2 + 2x_3 + x_5 &=& 2 \\ x_3 + x_4 - x_5 &=& 1 \\ x_1 - x_2 + 3x_3 + x_4 &=& 3\end{array}\right.
$$

</div>

<span class="lb">(a)</span> Construct the augmented matrix for this system.

<div class="sol">

$$
\left(\begin{array}{ccccc|c}1 & -1 & 2 & 0 & 1 & 2 \\ 0 & 0 & 1 & 1 & -1 & 1 \\ 1 & -1 & 3 & 1 & 0 & 3\end{array}\right)
$$

</div>

<span class="lb">(b)</span> Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

<div class="sol">

$$
\left(\begin{array}{ccccc|c}1 & -1 & 2 & 0 & 1 & 2 \\ 0 & 0 & 1 & 1 & -1 & 1 \\ 1 & -1 & 3 & 1 & 0 & 3\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccccc|c}1 & -1 & 2 & 0 & 1 & 2 \\ 0 & 0 & 1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 1 & -1 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2,\ R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccccc|c}1 & -1 & 0 & -2 & 3 & 0 \\ 0 & 0 & 1 & 1 & -1 & 1 \\ 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Identify the free variables and the leading variables of this system.

<div class="sol">

Leading: $x_1$, $x_3$. Free: $x_2$, $x_4$, $x_5$.

</div>

<span class="lb">(d)</span> Write down the general solution for this system.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (s + 2t - 3u, s, 1 - t + u, t, u) : s, t, u \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(e)</span> Write the general solution in the form $\mathbf x=\mathbf x_b+\mathbf y$, where $\mathbf x_b$ is one particular solution and $\mathbf y$ solves the corresponding homogeneous system.

<div class="sol">

$$
\mathbf x=\begin{pmatrix}0 \\ 0 \\ 1 \\ 0 \\ 0\end{pmatrix} + s\begin{pmatrix}1 \\ 1 \\ 0 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}2 \\ 0 \\ -1 \\ 1 \\ 0\end{pmatrix} + u\begin{pmatrix}-3 \\ 0 \\ 1 \\ 0 \\ 1\end{pmatrix}
$$

The constant vector is $\mathbf x_b$ (all free variables $0$); the rest is $\mathbf y$, and $A\mathbf y=\mathbf 0$.

</div>

<div class="part">

<span class="qn">2.</span>

Let

$$
A=\begin{pmatrix}1 & 2 & -1 \\ 0 & 3 & 4\end{pmatrix},\qquad\mathbf x=\begin{pmatrix}2 \\ -1 \\ 3\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Compute $A\mathbf x$ by taking the dot product of each row of $A$ with $\mathbf x$.

<div class="sol">

$$
A\mathbf x=\begin{pmatrix}(1)(2)+(2)(-1)+(-1)(3)\\(0)(2)+(3)(-1)+(4)(3)\end{pmatrix}=\begin{pmatrix}-3 \\ 9\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Write $A\mathbf x$ as a linear combination of the columns of $A$.

<div class="sol">

$$
A\mathbf x=2\begin{pmatrix}1 \\ 0\end{pmatrix}-1\begin{pmatrix}2 \\ 3\end{pmatrix}+3\begin{pmatrix}-1 \\ 4\end{pmatrix}=\begin{pmatrix}-3 \\ 9\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Is there a vector $\mathbf y\neq\mathbf 0$ with $A\mathbf y=\mathbf 0$? Find one or explain why not.

<div class="sol">

Yes: $A$ has 3 columns and rank 2, so there is a free variable. $\mathbf y=\begin{pmatrix}11 \\ -4 \\ 3\end{pmatrix}$ gives $A\mathbf y=\mathbf 0$.

</div>

<div class="part">

<span class="qn">3.</span>

Find all $2\times2$ matrices $X$ that satisfy

$$
\begin{pmatrix}2 & 1 \\ 0 & 2\end{pmatrix}X=X\begin{pmatrix}2 & 1 \\ 0 & 2\end{pmatrix}.
$$

</div>

<div class="sol">

With $X=\begin{pmatrix}p & q \\ r & s\end{pmatrix}$:

$$
\begin{pmatrix}2 & 1 \\ 0 & 2\end{pmatrix}X-X\begin{pmatrix}2 & 1 \\ 0 & 2\end{pmatrix}=\begin{pmatrix}r & - p + s \\ 0 & - r\end{pmatrix}.
$$

This is zero exactly when $r=0$ and $s=p$. So

$$
X=\begin{pmatrix}p & q \\ 0 & p\end{pmatrix},\qquad p,q\in\mathbb R.
$$

</div>

<div class="part">

<span class="qn">4.</span>

Let $A$ be a $4\times4$ matrix such that $A\,\operatorname{adj}(A)=5I$.

</div>

<span class="lb">(a)</span> Compute $\det A$.

<div class="sol">

$A\operatorname{adj}A=(\det A)I$, so $\det A=5$.

</div>

<span class="lb">(b)</span> Compute $\det(\operatorname{adj}A)$.

<div class="sol">

$\det(A)\det(\operatorname{adj}A)=\det(5I)=5^4$, so $\det(\operatorname{adj}A)=125$.

</div>

<span class="lb">(c)</span> Compute $\det(2A^{-1})$ and $\det(-A)$.

<div class="sol">

$\det(2A^{-1})=2^4/5=\tfrac{16}{5}$ and $\det(-A)=(-1)^4\cdot5=5$.

</div>

<span class="lb">(d)</span> Express $A^{-1}$ in terms of $\operatorname{adj}A$.

<div class="sol">

$A^{-1}=\tfrac15\operatorname{adj}A$.

</div>

<div class="part">

<span class="qn">5.</span>

Show that if a square matrix $A$ has an inverse, then that inverse is unique.

</div>

<div class="sol">

Suppose $B$ and $C$ both satisfy $AB=BA=I$ and $AC=CA=I$. Then $B=BI=B(AC)=(BA)C=IC=C$.

</div>

<div class="part">

<span class="qn">6.</span>

Consider the following system of linear equations, where $a$ and $b$ are parameters.

$$
\left\{\begin{array}{rcl}x + y + z &=& 1 \\ y + 2z &=& 2 \\ x + 2y + az &=& b\end{array}\right.
$$

Determine all pairs $(a,b)$ for which the system has (i) no solution, (ii) a unique solution, (iii) infinitely many solutions. Give the solutions when the system is consistent.

</div>

<div class="sol">

$$
\left(\begin{array}{ccc|c}1 & 1 & 1 & 1 \\ 0 & 1 & 2 & 2 \\ 1 & 2 & a & b\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 1 & 1 & 1 \\ 0 & 1 & 2 & 2 \\ 0 & 1 & a - 1 & b - 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccc|c}1 & 1 & 1 & 1 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & a - 3 & b - 3\end{array}\right)
$$

The last row reads $(a-3)z=b-3$.

- $a\neq3$: unique solution $z=\dfrac{b-3}{a-3}$, $y=2-2z$, $x=z-1$.
- $a=3$, $b\neq3$: no solution.
- $a=3$, $b=3$: infinitely many solutions $\lbrace(t-1,\;2-2t,\;t):t\in\mathbb R\rbrace$.

</div>

<div class="part">

<span class="qn">7.</span>

Let

$$
C=\begin{pmatrix}2 & 1 & 1 \\ 4 & 1 & 3 \\ -2 & 2 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}4 \\ 8 \\ -1\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Find an $LU$-decomposition of $C$.

<div class="sol">

Reduce $C$ to upper triangular form using only row additions:

$$
\begin{pmatrix}2 & 1 & 1 \\ 4 & 1 & 3 \\ -2 & 2 & 1\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 + R_1\;}\quad\begin{pmatrix}2 & 1 & 1 \\ 0 & -1 & 1 \\ 0 & 3 & 2\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 + 3R_2\;}\quad\begin{pmatrix}2 & 1 & 1 \\ 0 & -1 & 1 \\ 0 & 0 & 5\end{pmatrix}
$$

Recording each multiplier in $L$ (if $R_i\to R_i-mR_j$ then $l_{ij}=m$):

$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & -3 & 1\end{pmatrix},\qquad U=\begin{pmatrix}2 & 1 & 1 \\ 0 & -1 & 1 \\ 0 & 0 & 5\end{pmatrix},\qquad LU=C.
$$

(Any valid factorisation earns full marks.)

</div>

<span class="lb">(b)</span> Hence solve $C\mathbf x=\mathbf b$.

<div class="sol">

Solve $L\mathbf y=\mathbf b$ by forward substitution:

$$
\mathbf y=\begin{pmatrix}4 \\ 0 \\ 3\end{pmatrix}.
$$

Then solve $U\mathbf x=\mathbf y$ by back substitution:

$$
\mathbf x=\begin{pmatrix}\frac{7}{5} \\ \frac{3}{5} \\ \frac{3}{5}\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> Hence compute $\det C$.

<div class="sol">

$\det C=\det L\det U=1\cdot(-10)=-10$.

</div>

<div class="part">

<span class="qn">8.</span>

A gardener has three brands of fertiliser. Each bag of brand $X$ contains 1 kg of nitrogen, 2 kg of phosphorus and 1 kg of potash; each bag of brand $Y$ contains 2 kg, 1 kg and 1 kg respectively; each bag of brand $Z$ contains 1 kg, 1 kg and 3 kg respectively. The garden needs exactly 11 kg of nitrogen, 12 kg of phosphorus and 17 kg of potash. Let $x,y,z$ be the number of bags of each brand used.

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

One equation for each nutrient:

$$
\left\{\begin{array}{rcl}x + 2y + z &=& 11 \\ 2x + y + z &=& 12 \\ x + y + 3z &=& 17\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of this system and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{ccc|c}1 & 2 & 1 & 11 \\ 2 & 1 & 1 & 12 \\ 1 & 1 & 3 & 17\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - 2R_1,\ R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 2 & 1 & 11 \\ 0 & -3 & -1 & -10 \\ 0 & -1 & 2 & 6\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_3,\ R_2 \to -R_2,\ R_1 \to R_1 - 2R_2,\ R_3 \to R_3 + 3R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 5 & 23 \\ 0 & 1 & -2 & -6 \\ 0 & 0 & -7 & -28\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to -\tfrac{1}{7}R_3,\ R_1 \to R_1 - 5R_3,\ R_2 \to R_2 + 2R_3\;}\quad\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & 2 \\ 0 & 0 & 1 & 4\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution of the system.

<div class="sol">

There is a **unique** solution: $x=3$, $y=2$, $z=4$.

</div>

<span class="lb">(d)</span> How many bags of each brand should the gardener buy?

<div class="sol">

$x=3$, $y=2$, $z=4$.

</div>

<div class="part">

<span class="qn">9.</span>

Compute the determinant of

$$
D=\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 2 & 1 & 5 & 1 & 2 \\ 0 & 2 & 1 & 4 & 1 \\ 1 & 0 & 2 & 1 & 4\end{pmatrix}.
$$

</div>

<div class="sol">

Row additions leave $\det$ unchanged and each swap changes its sign.

$$
\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 2 & 1 & 5 & 1 & 2 \\ 0 & 2 & 1 & 4 & 1 \\ 1 & 0 & 2 & 1 & 4\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - 2R_1,\ R_5 \to R_5 - R_1\;}\quad\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 0 & 1 & 1 & 1 & 0 \\ 0 & 2 & 1 & 4 & 1 \\ 0 & 0 & 0 & 1 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2,\ R_4 \to R_4 - 2R_2\;}\quad\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 2 & 1 \\ 0 & 0 & 0 & 1 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_4 \to R_4 - R_3\;}\quad\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 2 & 1 \\ 0 & 0 & 0 & 1 & 3\end{pmatrix}
$$

$$
\xrightarrow{\;R_4 \leftrightarrow R_5,\ R_5 \to R_5 - 2R_4\;}\quad\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0 & -5\end{pmatrix}
$$

The result $T$ is upper triangular, so $\det T=(1)\cdot (1)\cdot (1)\cdot (1)\cdot (-5)=-5$. There was 1 row swap, hence

$$
\det D=(-1)^{1}\det T=5.
$$

</div>

<div class="part">

<span class="qn">10.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> If an SLE has a free variable, then it has infinitely many solutions.

<div class="sol">

**FALSE.** Counterexample: $x+y=1,\ x+y=2$. Subtracting gives $0=1$ so there is no solution, yet after reduction $y$ is a free variable.

</div>

<span class="lb">(b)</span> If $A$ and $B$ are $n\times n$ symmetric matrices with $AB=BA$, then $AB$ is symmetric.

<div class="sol">

**TRUE.** $(AB)^T=B^TA^T=BA=AB$, using $(AB)^T=B^TA^T$, symmetry of $A$ and $B$, and $AB=BA$.

</div>

<span class="lb">(c)</span> If $A$ and $B$ are invertible $n\times n$ matrices, then $(AB)^{-1}=A^{-1}B^{-1}$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$, $B=\begin{pmatrix}1&0\\1&1\end{pmatrix}$. $(AB)^{-1}=\begin{pmatrix}2&1\\1&1\end{pmatrix}^{-1}=\begin{pmatrix}1&-1\\-1&2\end{pmatrix}$ but $A^{-1}B^{-1}=\begin{pmatrix}2&-1\\-1&1\end{pmatrix}$. The correct formula is $B^{-1}A^{-1}$.

</div>

<span class="lb">(d)</span> For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k^n\det A$.

<div class="sol">

**TRUE.** $kA$ is obtained from $A$ by multiplying each of the $n$ rows by $k$. Each such scaling multiplies the determinant by $k$, so $\det(kA)=k^n\det A$.

</div>

<span class="lb">(e)</span> Any two $2\times2$ matrices of the same rank are row-equivalent.

<div class="sol">

**FALSE.** Counterexample: $\begin{pmatrix}1&0\\0&0\end{pmatrix}$ and $\begin{pmatrix}0&1\\0&0\end{pmatrix}$ both have rank $1$ and are in RREF, but their RREFs differ; row-equivalent matrices must have the same RREF.

</div>
