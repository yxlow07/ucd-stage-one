# MATH10200 Matrix Algebra

## Practice Paper 12: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Describe the solution set of $2x_1 + x_2 + 2x_3 = 5$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$?

> **Answer.** A **plane**. It does not pass through the origin, since $(0,0,0)$ gives $0=5$.

**(b)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 1 & 1 & 0 \\ 0 & 1 & 2 & -1 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & 0 & 2 & 0 \\ 0 & 1 & -1 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & 2\end{pmatrix}$

> **Answer.** (i) REF but not RREF (an entry above a leading 1 is non-zero); (ii) RREF (and so REF); (iii) not REF (the zero row is above a non-zero row).

**(c)** $A,B$ are $4\times4$ with $\det A=-2$ and $\det B=4$. Compute $\det(3A^{-1})\det(2B^{-1})$.

> **Answer.** $\det(kM)=k^n\det M$ and $\det M^{-1}=1/\det M$: $\dfrac{3^{4}}{-2}\cdot\dfrac{2^{4}}{4}=-162$.

**(d)** True or False: The rank of a matrix is the number of leading 1s in its RREF.

> **Answer.** **True.** This is the definition used in the course.

**(e)** Use Cramer's rule to find $x_2$ in $\begin{pmatrix}-3 & -1 \\ -2 & 0\end{pmatrix}\mathbf x=\begin{pmatrix}1 \\ 0\end{pmatrix}$.

> **Answer.** $x_2=\dfrac{\det A_2}{\det A}=\dfrac{2}{-2}=-1$.

**(f)** $A$ is an $3\times3$ matrix with $\det A=2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$.

> **Answer.** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^{n}\cdot\frac{1}{\det A}=(2)^{2}=4$; and $\det(A^{-1})=\frac{1}{2}$.

**(g)** Let $A$ be an $4\times4$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)?

> **Answer.** $4$ rows $+$ $4$ columns $=8$ expansions, all giving the same value.

**(h)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \leftrightarrow R_2$ when multiplied on the left of a $3\times3$ matrix.

> **Answer.** $E$ is obtained by applying the same ERO to $I_3$: $E=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}$.

**(i)** $E$ is the elementary matrix of $R_3 \to 3R_3$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$.

> **Answer.** $E^{-1}$ is the elementary matrix of the reverse ERO $R_3 \to \tfrac{1}{3}R_3$. $\det E=3$.

**(j)** The general solution of $A\mathbf x=\mathbf b$ is $(1 + s, 1 + t, -2, 3 - 2s + t)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$.

> **Answer.** Solutions of $A\mathbf x=\mathbf0$ are the differences: the coefficient vectors of $s$ and $t$. E.g. $(1, 0, 0, -2)$ (put $s=1,t=0$ minus the particular solution) and $(0, 1, 0, 1)$ (put $s=0,t=1$).

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}0 & 1 & 3 & 2 & -5 \\ 0 & 0 & 0 & 1 & -4 \\ 1 & 0 & 0 & -1 & 8\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}0 & 1 & 3 & 2 & -5 \\ 0 & 0 & 0 & 1 & -4 \\ 1 & 0 & 0 & -1 & 8\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 8 \\ 0 & 0 & 0 & 1 & -4 \\ 0 & 1 & 3 & 2 & -5\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 8 \\ 0 & 1 & 3 & 2 & -5 \\ 0 & 0 & 0 & 1 & -4\end{array}\right)
$$
**Step 3.** $R_1 \to R_1 + R_3$,  $R_2 \to R_2 - 2R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 4 \\ 0 & 1 & 3 & 0 & 3 \\ 0 & 0 & 0 & 1 & -4\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(d)** Setting $x_3=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (4, 3 - 3t, t, -4)
$$
So the solution set is $\lbrace (4, 3 - 3t, t, -4) : t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}4 \\ 3 \\ 0 \\ -4\end{pmatrix} + t\begin{pmatrix}0 \\ -3 \\ 1 \\ 0\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}4 \\ 3 \\ 0 \\ -4\end{pmatrix}$. Check of equation 1: $(0)(4)+(1)(3)+(3)(0)+(2)(-4) = -5$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Nutrient balance (one equation per nutrient):
$$
\begin{aligned}
4x + 8z &= 12 \\
5x + 2y + 8z &= 21 \\
4x + 8z &= 12
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{ccc|c}4 & 0 & 8 & 12 \\ 5 & 2 & 8 & 21 \\ 4 & 0 & 8 & 12\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{ccc|c}4 & 0 & 8 & 12 \\ 5 & 2 & 8 & 21 \\ 4 & 0 & 8 & 12\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{4}R_1$,  $R_2 \to R_2 - 5R_1$,  $R_3 \to R_3 - 4R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 3 \\ 0 & 2 & -2 & 6 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \to \tfrac{1}{2}R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 3 \\ 0 & 1 & -1 & 3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Free variable $z$ (set $z=t$), leading $x,y$. General solution $\lbrace (3 - 2t, 3 + t, t) : t \in \mathbb{R} \rbrace$.

**(c)** Need $x,y,z\ge0$:

- $z=t\ge 0$
- $x=3 - 2t\ge 0 \Rightarrow t \le \frac{3}{2}$
- $y=3 + t\ge 0 \Rightarrow t \ge -3$

So $0\le z\le \frac{3}{2}$. With $z=0$: $(x,y,z)=(3, 3, 0)$ is feasible (check: it meets the target). All feasible solutions form this one-parameter family.

**(d)** Now the augmented matrix is
$$
\left(\begin{array}{ccc|c}4 & 0 & 8 & 11 \\ 5 & 2 & 8 & 21 \\ 4 & 0 & 8 & 12\end{array}\right)
$$
and the same EROs give
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & \frac{11}{4} \\ 0 & 1 & -1 & \frac{29}{8} \\ 0 & 0 & 0 & 1\end{array}\right)
$$
The last row is $0\;0\;0\;|\;1\neq0$: **inconsistent**, so the new recommendation cannot be met by any combination.

**(e)** Writing $A=[\mathbf a_1|\mathbf a_2|\mathbf a_3]$, the system is $x\mathbf a_1+y\mathbf a_2+z\mathbf a_3=\mathbf b$. The target vector $\mathbf b$ is a linear combination of the columns of $A$ (in infinitely many ways, because $\mathbf a_3=2\mathbf a_1-\mathbf a_2$ is itself a combination of the other two columns). The changed target is **not** a linear combination of the columns.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times3$.



- (i) $AB$ is defined and is $2\times3$:

$$
\begin{pmatrix}-2 & -2 & 6 \\ 2 & 2 & -6\end{pmatrix}
$$
- (ii) $A^{2}$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (iii) $|BA|$ is **not defined**: inner dimensions differ: $3\times3$ times $2\times3$.
- (iv) $A^{T}AB^{T}$ is defined and is $3\times3$:

$$
\begin{pmatrix}5 & -5 & -1 \\ -17 & 17 & -3 \\ -22 & 22 & -2\end{pmatrix}
$$
- (v) $ABA$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.

**(b)** 

$$
(A^TA)^T=A^T(A^T)^T=A^TA.
$$
Also $A^TA$ is $n\times n$, hence square, as symmetry requires.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-1)(-1) + (-3)(-1) + (3)(-2) + (2)(0) \\ (0)(-1) + (2)(-1) + (0)(-2) + (-3)(0) \\ (-2)(-1) + (2)(-1) + (-3)(-2) + (-2)(0)\end{pmatrix}=\begin{pmatrix}-2 \\ -2 \\ 6\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (-1)\begin{pmatrix}-1 \\ 0 \\ -2\end{pmatrix} + (-1)\begin{pmatrix}-3 \\ 2 \\ 2\end{pmatrix} + (-2)\begin{pmatrix}3 \\ 0 \\ -3\end{pmatrix} + (0)\begin{pmatrix}2 \\ -3 \\ -2\end{pmatrix}=\begin{pmatrix}-2 \\ -2 \\ 6\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 1 \\ 1 & 1 & 0 & 1 \\ 1 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}2 & 2 & 1 & 1 \\ 2 & 2 & 1 & 1 \\ 1 & 1 & 3 & 2 \\ 1 & 1 & 2 & 3\end{pmatrix},\qquad G^3=\begin{pmatrix}2 & 2 & 5 & 5 \\ 2 & 2 & 5 & 5 \\ 5 & 5 & 4 & 5 \\ 5 & 5 & 5 & 4\end{pmatrix}.
$$
So there are **5** walks of length 3 from $v_3$ to $v_2$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** 

$$
A^2=\begin{pmatrix}9 & 0 \\ 0 & 1\end{pmatrix},\qquad A^3=A^2A=\begin{pmatrix}27 & 0 \\ 0 & -1\end{pmatrix}.
$$


**(b)** The pattern gives
$$
A^n=\begin{pmatrix}3^n&0\\0&(-1)^n\end{pmatrix}.
$$


**(c)** **Base case.** For $n=1$ the formula gives $\mathrm{diag}(3,-1)=A$ ✓.

**Inductive step.** Assume $A^n=\mathrm{diag}(3^n,(-1)^n)$. Then

$$
A^{n+1}=A^nA=\begin{pmatrix}3^n&0\\0&(-1)^n\end{pmatrix}\begin{pmatrix}3&0\\0&-1\end{pmatrix}=\begin{pmatrix}3^{n+1}&0\\0&(-1)^{n+1}\end{pmatrix}.
$$
which is the formula with $n+1$ in place of $n$. By induction the formula holds for all $n\ge1$.

**(d)** Formula with $n=6$: $A^6=\begin{pmatrix}729 & 0 \\ 0 & 1\end{pmatrix}$. Since $\det A=-3\ne 0$, $A$ is invertible, with $A^{-1}=\begin{pmatrix}\frac{1}{3} & 0 \\ 0 & -1\end{pmatrix}$.


---

## Question 6. Parameters and consistency *[10]*

**(a)** Augmented matrix:
$$
\left(\begin{array}{ccc|c}-1 & a - 3 & 2 a + 1 & 3 a - 1 \\ 1 & 3 & -1 & 1 \\ -2 & -6 & b + 2 & - a - 2\end{array}\right)
$$
Performing the EROs
$$
\left(\begin{array}{ccc|c}-1 & a - 3 & 2 a + 1 & 3 a - 1 \\ 1 & 3 & -1 & 1 \\ -2 & -6 & b + 2 & - a - 2\end{array}\right)
$$
**Step 1.** $R_2 \leftrightarrow R_1$
$$
\left(\begin{array}{ccc|c}1 & 3 & -1 & 1 \\ -1 & a - 3 & 2 a + 1 & 3 a - 1 \\ -2 & -6 & b + 2 & - a - 2\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 3 & -1 & 1 \\ -1 & a - 3 & 2 a + 1 & 3 a - 1 \\ 0 & 0 & b & - a\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 3 & -1 & 1 \\ 0 & a & 2 a & 3 a \\ 0 & 0 & b & - a\end{array}\right)
$$
The matrix is now in echelon form, with row 2 equal to $a\,(0,1,2\,|\,3)$ and row 3 equal to $(0,0,b\,|\,- a)$.

**(b)** Case analysis on the last two rows:

- $a\neq0,\ b\neq0$: three leading entries, **(i) unique solution**: $z=- \frac{a}{b}$, $y=\frac{2 a}{b} + 3$, $x=- \frac{7 a}{b} - 8$ (back-substitution).
- $a\neq0,\ b=0$: row 3 is $0\;0\;0\;|\;- a\neq 0$: **(ii) inconsistent**.
- $a=0,\ b\neq0$: row 2 is zero, rows 1 and 3 are leading: **(iii) one free variable** ($y$).
- $a=0,\ b=0$: rows 2 and 3 are both zero, only row 1 is leading: **(iv) two free variables** ($y,z$).


**(c)** **(iii) $a=0$, $b\ne0$**: then $bz=0$ gives $z=0$, and $x + 3y=1$ (with $y=t$ free): solution set $\lbrace (1 - 3t, t, 0) : t \in \mathbb{R} \rbrace$ (check, e.g. $b=3$: RREF below).
$$
\left(\begin{array}{ccc|c}1 & 3 & 0 & 1 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**(iv) $a=b=0$**: only the equation $x+x + 3y - z=1$ remains, i.e. $x=1 - 3s + t$ with $y=s,\ z=t$ free. Solution set: $\lbrace (1 - 3s + t, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}A&0\\B&C\end{pmatrix}\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}=\begin{pmatrix}AA^{-1}&0\\BA^{-1}-CC^{-1}BA^{-1}&CC^{-1}\end{pmatrix}=\begin{pmatrix}I&0\\BA^{-1}-BA^{-1}&I\end{pmatrix}=I_4.
$$
Since $X$ is square and $XY=I$ (and one checks $YX=I$ similarly), $X$ is invertible with $X^{-1}=Y$.

**(b)** 

$$
A^{-1}=\begin{pmatrix}1 & 0 \\ -2 & 1\end{pmatrix},\quad C^{-1}=\begin{pmatrix}0 & 1 \\ 1 & 1\end{pmatrix}.
$$
Lower-left block: 

$$
-C^{-1}BA^{-1}=-\begin{pmatrix}0 & 1 \\ 1 & 1\end{pmatrix}\begin{pmatrix}0 & 2 \\ 1 & 2\end{pmatrix}\begin{pmatrix}1 & 0 \\ -2 & 1\end{pmatrix}=\begin{pmatrix}3 & -2 \\ 7 & -4\end{pmatrix}.
$$


**(c)** 

$$
X^{-1}=\begin{pmatrix}1 & 0 & 0 & 0 \\ -2 & 1 & 0 & 0 \\ 3 & -2 & 0 & 1 \\ 7 & -4 & 1 & 1\end{pmatrix}
$$
Last row of $X^{-1}$ is $(7, -4, 1, 1)$ and first column of $X$ is $(1, 2, 0, 1)$: the product is $0=0$ ✓ (entry (4,1) of $X^{-1}X=I$).

**(d)** $\mathbf z=X^{-1}\mathbf u=\begin{pmatrix}1 & 0 & 0 & 0 \\ -2 & 1 & 0 & 0 \\ 3 & -2 & 0 & 1 \\ 7 & -4 & 1 & 1\end{pmatrix}\begin{pmatrix}-2 \\ -2 \\ 3 \\ 3\end{pmatrix}=\begin{pmatrix}-2 \\ 2 \\ 1 \\ 0\end{pmatrix}$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 1 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
a_{11}=0\ \text{(term vanishes)} \\
(-1)^{2+1}\,a_{21}\,M_{21} = -(1)\left|\begin{matrix}2 & -3 \\ 4 & 0\end{matrix}\right|=-12 \\
(-1)^{3+1}\,a_{31}\,M_{31} = +(1)\left|\begin{matrix}2 & -3 \\ 0 & 3\end{matrix}\right|=6
\end{aligned}
$$
Adding the three terms:

$$
\det A=-6.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}-1 & 1 & -1 & -1 & 0 \\ -1 & 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 1 & -1 & 2 & -3 \\ -1 & -1 & 1 & 1 & -1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_5 \to R_5 - R_1$
$$
\begin{pmatrix}-1 & 1 & -1 & -1 & 0 \\ 0 & -1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 1 & -1 & 2 & -3 \\ 0 & -2 & 2 & 2 & -1\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$,  $R_5 \to R_5 - 2R_2$
$$
\begin{pmatrix}-1 & 1 & -1 & -1 & 0 \\ 0 & -1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 0 & 0 & 3 & -3 \\ 0 & 0 & 0 & 0 & -1\end{pmatrix}
$$
Upper triangular with diagonal $-1, -1, 1, 3, -1$, so 

$$
\det B=(-1)^{0}\cdot(-1)\cdot(-1)\cdot(1)\cdot(3)\cdot(-1)=-3.
$$


**(c)** Row 4 equals $2R_1 + R_2$, i.e. the rows are linearly dependent; subtracting these multiples of rows 1 and 2 from row 4 produces a zero row, so $\det C=0$. Hence $C$ is **not invertible**, $\det(C^TC)=(\det C)^2=0$ and $\det(3C)=3^4\cdot 0=0$.

**(d)** Expand along row 1 (the row containing $t$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(1)\left|\begin{matrix}1 & 3 \\ -1 & -3\end{matrix}\right|=0 \\
(-1)^{1+2}\,a_{12}\,M_{12} = -(t)\left|\begin{matrix}0 & 3 \\ -3 & -3\end{matrix}\right|=- 9 t \\
(-1)^{1+3}\,a_{13}\,M_{13} = +(-1)\left|\begin{matrix}0 & 1 \\ -3 & -1\end{matrix}\right|=-3
\end{aligned}
$$
so $\det=- 9 t - 3$. This is zero iff $t=- \frac{1}{3}$, so the matrix is not invertible exactly when $t=- \frac{1}{3}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}3 & -2 & 0 \\ 0 & 1 & 1 \\ -3 & 5 & 1\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}3 & -2 & 0 \\ 0 & 1 & 1 \\ 0 & 3 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - 3R_2$
$$
\begin{pmatrix}3 & -2 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -1 & 3 & 1\end{pmatrix},\qquad U=\begin{pmatrix}3 & -2 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= -2 = -2 \\
y_2 &= 4 - [(0)(-2)] = 4 \\
y_3 &= 8 - [(-1)(-2) + (3)(4)] = -6
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(-6\right) = 3 \\
x_2 &= \frac{1}{1}\left(4 - [(1)(3)]\right) = 1 \\
x_1 &= \frac{1}{3}\left(-2 - [(-2)(1) + (0)(3)]\right) = 0
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}0 \\ 1 \\ 3\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(3)\cdot(1)\cdot(-2)=-6$.

**(d)** $\det(A^2)=(\det A)^2=36$, $\det(A^TA)=\det A^T\det A=(\det A)^2=36$. Since $\det A=-6\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** The cofactors of $P$ are $C_{11}=d,\ C_{12}=-c,\ C_{21}=-b,\ C_{22}=a$, so $\operatorname{adj}(P)=C^T=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$. Then 

$$
P\operatorname{adj}(P)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I,\quad \operatorname{adj}(P)P=\begin{pmatrix}da-bc&db-bd\\-ca+ac&-cb+ad\end{pmatrix}=(ad-bc)I.
$$
So if $\det P=ad-bc\neq 0$: $P^{-1}=\dfrac{1}{ad-bc}\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$.

**(b)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(-1)(-10) + (-1)(7) + (1)(-6)=-3$. The adjoint is the transpose of $C$:
$$
\operatorname{adj}(A)=C^T=\begin{pmatrix}-10 & 7 & -6 \\ 7 & -4 & 3 \\ -6 & 3 & -3\end{pmatrix},\qquad A^{-1}=\frac{1}{-3}\operatorname{adj}(A)=\begin{pmatrix}\frac{10}{3} & - \frac{7}{3} & 2 \\ - \frac{7}{3} & \frac{4}{3} & -1 \\ 2 & -1 & 1\end{pmatrix}.
$$


**(c)** Using $\det(\operatorname{adj}A)=(\det A)^{n-1}$ with $n=3$: $\det(\operatorname{adj}A)=(-3)^2=9$. Also $\det(2A)=2^3\det A=-24$ and $\det(A^{-1}A^T)=\frac{1}{\det A}\det A=1$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 0 & 1 & 3 \\ -1 & -1 & 1 & 3\end{pmatrix}
$$
**Step 1.** $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 1 & 3\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}1 & 0 & -2 & 1 \\ -1 & 1 & 4 & 1 \\ 1 & 0 & -2 & 1\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 + R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & 0 & -2 & 1 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}1 & 0 & -2 & 1 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 0 & -2 & 1 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (-s, s, -3t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (2s - t, -2s - 2t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$).

Containment fails: $\mathbf u=\begin{pmatrix}-1 \\ 1 \\ 0 \\ 0\end{pmatrix}$ solves $A\mathbf x=\mathbf 0$ but $B\mathbf u=\begin{pmatrix}-1 \\ 2 \\ -1\end{pmatrix}\neq\mathbf 0$. So $\operatorname{Null}(A)\not\subseteq\operatorname{Null}(B)$. Hence the solution sets are not equal.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}-1 \\ 1 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ 0 \\ -3 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}0 \\ 1 \\ 3 \\ 2\end{pmatrix}+s\begin{pmatrix}-1 \\ 1 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ 0 \\ -3 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (1 - s, s, 9 - 3t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** An SLE with more equations than unknowns can never have a solution.

**FALSE.** Counterexample: $x=1,\ 2x=2,\ 3x=3$ ($3$ equations, $1$ unknown) has the unique solution $x=1$.

**(b)** Matrix multiplication is associative: $(AB)C=A(BC)$ whenever the products are defined.

**TRUE.** *Proof.* For $A$ $m\times n$, $B$ $n\times p$, $C$ $p\times q$: $((AB)C)_{ij}=\sum_{l}\big(\sum_kA_{ik}B_{kl}\big)C_{lj}=\sum_k A_{ik}\big(\sum_l B_{kl}C_{lj}\big)=(A(BC))_{ij}$, by exchanging the finite sums.

**(c)** A $2\times2$ matrix is invertible if and only if all of its entries are non-zero.

**FALSE.** $I_2$ is invertible but has zero entries; $\begin{pmatrix}1&1\\1&1\end{pmatrix}$ has all entries non-zero but determinant $0$, so it is not invertible.

**(d)** If $\operatorname{rank}(A)=\operatorname{rank}([A\mid\mathbf b])$ then $A\mathbf x=\mathbf b$ has exactly one solution.

**FALSE.** Equal ranks only guarantee consistency. Counterexample: $A=(1\ \ 1)$, $\mathbf b=(1)$: both ranks are $1$ but there are infinitely many solutions.

**(e)** A square matrix $A$ is invertible if and only if $\det A\neq0$.

**TRUE.** *Proof.* Reduce $A$ to RREF by EROs. Each ERO multiplies the determinant by a non-zero number ($-1$, $\lambda\neq0$, or $1$), so $\det A=0$ iff $\det\mathrm{RREF}(A)=0$. If $A$ is invertible, $\mathrm{RREF}(A)=I$ with $\det I=1\neq0$. If not, $\mathrm{RREF}(A)$ has a zero row and determinant $0$.


*End of solutions.*
