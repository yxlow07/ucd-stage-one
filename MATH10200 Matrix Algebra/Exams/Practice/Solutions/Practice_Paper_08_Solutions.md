# MATH10200 Matrix Algebra

## Practice Paper 08: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** An undirected simple graph has $7$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric?

> **Answer.** Each edge $\lbrace v_i,v_j\rbrace$ contributes a 1 at $(i,j)$ and at $(j,i)$: total $2\cdot7=14$. Yes, it is symmetric.

**(b)** $A$ is an $5\times5$ matrix with $A\operatorname{adj}(A)=\frac{1}{5}\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$.

> **Answer.** Since $A\operatorname{adj}(A)=(\det A)I$, $\det A=\frac{1}{5}$. Then $\det(\operatorname{adj}A)=(\det A)^{n-1}=(\frac{1}{5})^{4}=\frac{1}{625}$.

**(c)** Let $A=\begin{pmatrix}-2 & 3 & 1 \\ -1 & 2 & -2\end{pmatrix}$ and $B=\begin{pmatrix}-1 & -2 \\ -1 & 0 \\ 0 & 0\end{pmatrix}$. What is the $(1,1)$ entry of $AB$?

> **Answer.** Row 1 of $A$ dotted with column 1 of $B$: $(-2)(-1) + (3)(-1) + (1)(0)=-1$.

**(d)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_3$ is $G=\begin{pmatrix}0 & 0 & 1 \\ 1 & 0 & 0 \\ 0 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_1$ to $v_2$?

> **Answer.** $(G^2)_{12}=\sum_k G_{1k}G_{k2}=1$ (compute the $(1,2)$ entry of $G^2=\begin{pmatrix}0 & 1 & 0 \\ 0 & 0 & 1 \\ 1 & 0 & 0\end{pmatrix}$).

**(e)** Write down the augmented matrix of
$$
\begin{aligned}
-x + 3y + 3z &= -2 \\
3x - 3y - z &= 4 \\
-3x - y &= -2
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}-1 & 3 & 3 & -2 \\ 3 & -3 & -1 & 4 \\ -3 & -1 & 0 & -2\end{array}\right)$

**(f)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & 4 \\ 2 & 8\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-2R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-2b_1)$. Consistent iff $b_2=2\,b_1$.

**(g)** Find the value of $t$ for which $\begin{pmatrix}2 & 1 & -3 \\ 3 & -1 & -3 \\ -2 & 3 & t\end{pmatrix}$ is not invertible.

> **Answer.** $\det=3 - 5 t$, which is $0$ iff $t=\frac{3}{5}$.

**(h)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 0 & -3 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 1 & 3\end{array}\right)$ have: none, one or infinitely many?

> **Answer.** Three leading 1s, no free variables and no contradiction: exactly **one** solution.

**(i)** $A$ is $2\times5$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric.

> **Answer.** $A^TA$ is $5\times5$ and $AA^T$ is $2\times2$. Both are symmetric: $(A^TA)^T=A^TA$ and $(AA^T)^T=AA^T$.

**(j)** How many $3\times3$ lower-triangular elementary matrices with all entries in $\lbrace0,1,-1\rbrace$ are there, not counting $I$?

> **Answer.** Row additions $R_i\to R_i\pm R_j$ with $i>j$: $3$ pairs $\times2$ signs $=6$. Scalings $R_i\to-R_i$: $3$. Swaps are not lower triangular. Total $9$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}-3 & 6 & -3 & 2 & 4 \\ 1 & -2 & 1 & -1 & -2 \\ 3 & -6 & 3 & -2 & -4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}-3 & 6 & -3 & 2 & 4 \\ 1 & -2 & 1 & -1 & -2 \\ 3 & -6 & 3 & -2 & -4\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_2 \to R_2 + 3R_1$,  $R_3 \to R_3 - 3R_1$
$$
\left(\begin{array}{cccc|c}1 & -2 & 1 & -1 & -2 \\ 0 & 0 & 0 & -1 & -2 \\ 0 & 0 & 0 & 1 & 2\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_1 \to R_1 + R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{cccc|c}1 & -2 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_4$. Free variables: $x_2$, $x_3$.

**(d)** Setting $x_2=s$, $x_3=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (2s - t, s, t, 2)
$$
So the solution set is $\lbrace (2s - t, s, t, 2) : s, t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $s$, $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}0 \\ 0 \\ 0 \\ 2\end{pmatrix} + s\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}0 \\ 0 \\ 0 \\ 2\end{pmatrix}$. Check of equation 1: $(-3)(0)+(6)(0)+(-3)(0)+(2)(2) = 4$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Nutrient balance (one equation per nutrient):
$$
\begin{aligned}
3x + y + 5z &= 13 \\
4x + 4y + 4z &= 28 \\
2x + 2y + 2z &= 14
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{ccc|c}3 & 1 & 5 & 13 \\ 4 & 4 & 4 & 28 \\ 2 & 2 & 2 & 14\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{ccc|c}3 & 1 & 5 & 13 \\ 4 & 4 & 4 & 28 \\ 2 & 2 & 2 & 14\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_1 \to \tfrac{1}{2}R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 - 3R_1$
$$
\left(\begin{array}{ccc|c}1 & 1 & 1 & 7 \\ 0 & 0 & 0 & 0 \\ 0 & -2 & 2 & -8\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to -\tfrac{1}{2}R_2$,  $R_1 \to R_1 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 3 \\ 0 & 1 & -1 & 4 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Free variable $z$ (set $z=t$), leading $x,y$. General solution $\lbrace (3 - 2t, 4 + t, t) : t \in \mathbb{R} \rbrace$.

**(c)** Need $x,y,z\ge0$:

- $z=t\ge 0$
- $x=3 - 2t\ge 0 \Rightarrow t \le \frac{3}{2}$
- $y=4 + t\ge 0 \Rightarrow t \ge -4$

So $0\le z\le \frac{3}{2}$. With $z=0$: $(x,y,z)=(3, 4, 0)$ is feasible (check: it meets the target). All feasible solutions form this one-parameter family.

**(d)** Now the augmented matrix is
$$
\left(\begin{array}{ccc|c}3 & 1 & 5 & 13 \\ 4 & 4 & 4 & 28 \\ 2 & 2 & 2 & 16\end{array}\right)
$$
and the same EROs give
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & \frac{5}{2} \\ 0 & 1 & -1 & \frac{11}{2} \\ 0 & 0 & 0 & -4\end{array}\right)
$$
The last row is $0\;0\;0\;|\;-4\neq0$: **inconsistent**, so the new recommendation cannot be met by any combination.

**(e)** Writing $A=[\mathbf a_1|\mathbf a_2|\mathbf a_3]$, the system is $x\mathbf a_1+y\mathbf a_2+z\mathbf a_3=\mathbf b$. The target vector $\mathbf b$ is a linear combination of the columns of $A$ (in infinitely many ways, because $\mathbf a_3=2\mathbf a_1-\mathbf a_2$ is itself a combination of the other two columns). The changed target is **not** a linear combination of the columns.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $3\times2$ and $B$ is $3\times2$.



- (i) $|BA|$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.
- (ii) $|A^{T}B|$ is defined: it is the scalar $4$.
- (iii) $|AB|$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.
- (iv) $B^{T}A^{T}$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (v) $A^{T}B$ is defined and is $2\times2$:

$$
\begin{pmatrix}-4 & -4 \\ 0 & -1\end{pmatrix}
$$

**(b)** Sizes: $(AB)^T$ is $p\times m$; $B^T$ is $p\times n$ and $A^T$ is $n\times m$, so $B^TA^T$ is $p\times m$ ✓. Entries:
$$
((AB)^T)_{ij}=(AB)_{ji}=\sum_{k=1}^n A_{jk}B_{ki}=\sum_{k=1}^n (B^T)_{ik}(A^T)_{kj}=(B^TA^T)_{ij}.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-2)(2) + (-1)(2) + (3)(0) + (-1)(2) \\ (-3)(2) + (-3)(2) + (-2)(0) + (-3)(2) \\ (-3)(2) + (2)(2) + (-1)(0) + (3)(2)\end{pmatrix}=\begin{pmatrix}-8 \\ -18 \\ 4\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}-2 \\ -3 \\ -3\end{pmatrix} + (2)\begin{pmatrix}-1 \\ -3 \\ 2\end{pmatrix} + (0)\begin{pmatrix}3 \\ -2 \\ -1\end{pmatrix} + (2)\begin{pmatrix}-1 \\ -3 \\ 3\end{pmatrix}=\begin{pmatrix}-8 \\ -18 \\ 4\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 1 & 0 \\ 0 & 0 & 1 & 1 \\ 1 & 1 & 0 & 1 \\ 0 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 1 & 0 & 1 \\ 1 & 2 & 1 & 1 \\ 0 & 1 & 3 & 1 \\ 1 & 1 & 1 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 1 & 3 & 1 \\ 1 & 2 & 4 & 3 \\ 3 & 4 & 2 & 4 \\ 1 & 3 & 4 & 2\end{pmatrix}.
$$
So there are **3** walks of length 3 from $v_3$ to $v_1$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** 

$$
A^2=\begin{pmatrix}1 & 0 \\ -4 & 1\end{pmatrix},\qquad A^3=A^2A=\begin{pmatrix}1 & 0 \\ -6 & 1\end{pmatrix}.
$$


**(b)** The pattern gives
$$
A^n=\begin{pmatrix}1&0\\-2n&1\end{pmatrix}.
$$


**(c)** **Base case.** For $n=1$: $A^1=A=\begin{pmatrix}1&0\\-2&1\end{pmatrix}$ ✓.

**Inductive step.** Assume $A^n=\begin{pmatrix}1&0\\-2n&1\end{pmatrix}$. Then

$$
A^{n+1}=A^nA=\begin{pmatrix}1&0\\-2n&1\end{pmatrix}\begin{pmatrix}1&0\\-2&1\end{pmatrix}=\begin{pmatrix}1&0\\- 2 n - 2&1\end{pmatrix}=\begin{pmatrix}1&0\\-2(n+1)&1\end{pmatrix}.
$$
which is the formula with $n+1$ in place of $n$. By induction the formula holds for all $n\ge1$.

**(d)** Formula with $n=6$: $A^6=\begin{pmatrix}1 & 0 \\ -12 & 1\end{pmatrix}$. Since $\det A=1\ne 0$, $A$ is invertible, with $A^{-1}=\begin{pmatrix}1 & 0 \\ 2 & 1\end{pmatrix}$.


---

## Question 6. Parameters and consistency *[10]*

**(a)** Augmented matrix:
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 1 \\ 1 & a & 2 a - 1 & 1 - 2 a \\ 0 & a & 2 a + b & 0\end{array}\right)
$$
Performing the EROs
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 1 \\ 1 & a & 2 a - 1 & 1 - 2 a \\ 0 & a & 2 a + b & 0\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 1 \\ 1 & a & 2 a - 1 & 1 - 2 a \\ 1 & a & 2 a + b - 1 & 1\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 1 \\ 1 & a & 2 a - 1 & 1 - 2 a \\ 0 & 0 & b & 2 a\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 1 \\ 0 & a & 2 a & - 2 a \\ 0 & 0 & b & 2 a\end{array}\right)
$$
The matrix is now in echelon form, with row 2 equal to $a\,(0,1,2\,|\,-2)$ and row 3 equal to $(0,0,b\,|\,2 a)$.

**(b)** Case analysis on the last two rows:

- $a\neq0,\ b\neq0$: three leading entries, **(i) unique solution**: $z=\frac{2 a}{b}$, $y=- \frac{4 a}{b} - 2$, $x=\frac{2 a + b}{b}$ (back-substitution).
- $a\neq0,\ b=0$: row 3 is $0\;0\;0\;|\;2 a\neq 0$: **(ii) inconsistent**.
- $a=0,\ b\neq0$: row 2 is zero, rows 1 and 3 are leading: **(iii) one free variable** ($y$).
- $a=0,\ b=0$: rows 2 and 3 are both zero, only row 1 is leading: **(iv) two free variables** ($y,z$).


**(c)** **(iii) $a=0$, $b\ne0$**: then $bz=0$ gives $z=0$, and $x=1$ (with $y=t$ free): solution set $\lbrace (1, t, 0) : t \in \mathbb{R} \rbrace$ (check, e.g. $b=3$: RREF below).
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 1 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**(iv) $a=b=0$**: only the equation $x+x - z=1$ remains, i.e. $x=1 + t$ with $y=s,\ z=t$ free. Solution set: $\lbrace (1 + t, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}A&0\\B&C\end{pmatrix}\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}=\begin{pmatrix}AA^{-1}&0\\BA^{-1}-CC^{-1}BA^{-1}&CC^{-1}\end{pmatrix}=\begin{pmatrix}I&0\\BA^{-1}-BA^{-1}&I\end{pmatrix}=I_4.
$$
Since $X$ is square and $XY=I$ (and one checks $YX=I$ similarly), $X$ is invertible with $X^{-1}=Y$.

**(b)** 

$$
A^{-1}=\begin{pmatrix}-1 & -2 \\ 1 & 1\end{pmatrix},\quad C^{-1}=\begin{pmatrix}0 & 1 \\ -1 & 0\end{pmatrix}.
$$
Lower-left block: 

$$
-C^{-1}BA^{-1}=-\begin{pmatrix}0 & 1 \\ -1 & 0\end{pmatrix}\begin{pmatrix}1 & 0 \\ -1 & -2\end{pmatrix}\begin{pmatrix}-1 & -2 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}1 & 0 \\ -1 & -2\end{pmatrix}.
$$


**(c)** 

$$
X^{-1}=\begin{pmatrix}-1 & -2 & 0 & 0 \\ 1 & 1 & 0 & 0 \\ 1 & 0 & 0 & 1 \\ -1 & -2 & -1 & 0\end{pmatrix}
$$
Last row of $X^{-1}$ is $(-1, -2, -1, 0)$ and first column of $X$ is $(1, -1, 1, -1)$: the product is $0=0$ ✓ (entry (4,1) of $X^{-1}X=I$).

**(d)** $\mathbf z=X^{-1}\mathbf u=\begin{pmatrix}-1 & -2 & 0 & 0 \\ 1 & 1 & 0 & 0 \\ 1 & 0 & 0 & 1 \\ -1 & -2 & -1 & 0\end{pmatrix}\begin{pmatrix}0 \\ -1 \\ 0 \\ -2\end{pmatrix}=\begin{pmatrix}2 \\ -1 \\ -2 \\ 2\end{pmatrix}$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(-2)\left|\begin{matrix}3 & 1 \\ -1 & -3\end{matrix}\right|=-16 \\
a_{22}=0\ \text{(term vanishes)} \\
a_{23}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=-16.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & -1 & 2 & 0 \\ -3 & -2 & -1 & -3 \\ 0 & 1 & -1 & -1\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & -1 & 2 & 0 \\ 0 & 1 & -1 & 0 \\ 0 & 1 & -1 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$,  $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & -1 & 2 & 0 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & -1 & 2 & 0 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Upper triangular with diagonal $3, -1, 1, -1$, so 

$$
\det B=(-1)^{0}\cdot(3)\cdot(-1)\cdot(1)\cdot(-1)=3.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=3$):
$$
\det(3P^{-1})\det(3Q^{-1})=3^{3}\cdot\tfrac{1}{3}\cdot3^{3}\cdot\tfrac{1}{2}=\frac{243}{2},
$$
$$
\det(P^TQ)=\det P\det Q=6,\qquad \det(P^3)=3^3=27.
$$
$\det(PQ)=6\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(-3)\left|\begin{matrix}-2 & -3 \\ 1 & 2\end{matrix}\right|=-3 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(-1)\left|\begin{matrix}2 & -3 \\ 2 & 2\end{matrix}\right|=-10 \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(t)\left|\begin{matrix}2 & -2 \\ 2 & 1\end{matrix}\right|=- 6 t
\end{aligned}
$$
so $\det=- 6 t - 13$. This is zero iff $t=- \frac{13}{6}$, so the matrix is not invertible exactly when $t=- \frac{13}{6}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & -2 & 2 \\ 1 & -4 & 3 \\ -2 & 8 & -3\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}1 & -2 & 2 \\ 0 & -2 & 1 \\ 0 & 4 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + 2R_2$
$$
\begin{pmatrix}1 & -2 & 2 \\ 0 & -2 & 1 \\ 0 & 0 & 3\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ -2 & -2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & -2 & 2 \\ 0 & -2 & 1 \\ 0 & 0 & 3\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= -6 = -6 \\
y_2 &= -14 - [(1)(-6)] = -8 \\
y_3 &= 28 - [(-2)(-6) + (-2)(-8)] = 0
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{3}\left(0\right) = 0 \\
x_2 &= \frac{1}{-2}\left(-8 - [(1)(0)]\right) = 4 \\
x_1 &= \frac{1}{1}\left(-6 - [(-2)(4) + (2)(0)]\right) = 2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}2 \\ 4 \\ 0\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(-2)\cdot(3)=-6$.

**(d)** $\det(A^2)=(\det A)^2=36$, $\det(A^TA)=\det A^T\det A=(\det A)^2=36$. Since $\det A=-6\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}1 & 0 & -1 & 0 \\ 0 & -1 & -1 & 0 \\ 1 & 0 & 0 & 1 \\ 0 & 1 & 0 & -2\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & 0 & -1 & 0 \\ 0 & -1 & -1 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 1 & 0 & -2\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}1 & 0 & -1 & 0 \\ 0 & -1 & -1 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & -1 & -2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}1 & 0 & -1 & 0 \\ 0 & -1 & -1 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Diagonal entries: $1, -1, 1, -1$ with 0 swaps, so $\det B=(-1)^{0}\cdot(1)\cdot(-1)\cdot(1)\cdot(-1)=1$.

**(b)** Replace column 3 of $B$ by $\mathbf c$:
$$
B_3=\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & -1 & 4 & 0 \\ 1 & 0 & -5 & 1 \\ 0 & 1 & 1 & -2\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & -1 & 4 & 0 \\ 0 & 0 & -3 & 1 \\ 0 & 1 & 1 & -2\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & -1 & 4 & 0 \\ 0 & 0 & -3 & 1 \\ 0 & 0 & 5 & -2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + \tfrac{5}{3}R_3$
$$
\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & -1 & 4 & 0 \\ 0 & 0 & -3 & 1 \\ 0 & 0 & 0 & - \frac{1}{3}\end{pmatrix}
$$
$\det B_3=(-1)^{0}\cdot(1)\cdot(-1)\cdot(-3)\cdot(- \frac{1}{3})=-1$. Cramer: $x_3=\dfrac{\det B_3}{\det B}=\dfrac{-1}{1}=-1$.

**(c)** 

$$
M=\begin{pmatrix}-3 & 2 & 4 \\ 0 & 1 & 1 \\ 1 & 0 & -1\end{pmatrix},\quad C=\begin{pmatrix}-3 & -2 & 4 \\ 0 & 1 & -1 \\ 1 & 0 & -1\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}-3 & 0 & 1 \\ -2 & 1 & 0 \\ 4 & -1 & -1\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(-1, 0, 0)$ and $\det G=-1$ ✓.

**(d)** $G^{-1}=\frac{1}{-1}\operatorname{adj}(G)=\begin{pmatrix}3 & 0 & -1 \\ 2 & -1 & 0 \\ -4 & 1 & 1\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & -2 & 2\end{pmatrix}
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & -2 & 2\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 + 2R_2$
$$
\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & -1 & -1 & 0 \\ 0 & 2 & 2 & 0 \\ 0 & 1 & 1 & 0\end{pmatrix}
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, -t, t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, -t, t, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ -1 \\ 1 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}0 \\ -1 \\ 1 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ -1 \\ 1 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}1 \\ 1 \\ 0 \\ 1\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ -1 \\ 1 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, 2 - t, -1 + t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** The matrix $\begin{pmatrix}1&0&0\\0&0&0\\0&0&1\end{pmatrix}$ is an elementary matrix.

**FALSE.** It would have to come from $I$ by one ERO. It differs from $I$ only by a $0$ in the $(2,2)$ position, i.e. by multiplying a row by $0$, which is not allowed (an ERO must be reversible: this matrix is not even invertible).

**(b)** If $A$ and $B$ are $n\times n$ matrices with $AB=BA$, then $(AB)^2=A^2B^2$.

**TRUE.** *Proof.* $(AB)^2=ABAB=A(BA)B=A(AB)B=A^2B^2$.

**(c)** If the system $A\mathbf x=\mathbf b$ has a solution, then the solution is unique.

**FALSE.** Counterexample: $A=(1\ \ 1)$, $\mathbf b=(1)$ has solutions $(1-t,t)$ for all $t$.

**(d)** Multiplying a row of an augmented matrix by any real number is an elementary row operation that preserves the solution set.

**FALSE.** Multiplying by $0$ is not allowed: from $x=1$ (augmented matrix $(1\mid1)$) we get $(0\mid0)$, i.e. $0=0$, whose solution set is $\mathbb R\neq\lbrace1\rbrace$. Scalings must be by non-zero numbers.

**(e)** For every square matrix $A$, $\det(A^T)=\det A$.

**TRUE.** *Proof.* Induction on $n$ ($n=1$ is trivial). Expand $\det A$ along row 1: $\det A=\sum_ja_{1j}C_{1j}$. Expand $\det A^T$ along column 1: $\det A^T=\sum_j(A^T)_{j1}C^{T}_{j1}=\sum_ja_{1j}C^{T}_{j1}$. Deleting row $j$ and column $1$ of $A^T$ gives the transpose of the matrix obtained from $A$ by deleting row $1$ and column $j$, so by the induction hypothesis $C^T_{j1}=(-1)^{j+1}\det(M_{1j}^T)=(-1)^{1+j}\det M_{1j}=C_{1j}$. Hence $\det A^T=\det A$.


*End of solutions.*
