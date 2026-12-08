# MATH10200 Matrix Algebra

## Practice Paper 16: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Write down $\det\begin{pmatrix}0 & 2 & 0 & 1 \\ -2 & 3 & -2 & -3 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 2\end{pmatrix}$.

> **Answer.** Swapping rows $1,2$ gives the triangular matrix $\begin{pmatrix}-2 & 3 & -2 & -3 \\ 0 & 2 & 0 & 1 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 2\end{pmatrix}$ with $\det=-8$; one swap flips the sign: $\det=8$.

**(b)** $A$ is $3\times3$ and $B$ is $5\times3$. Is $BA$ defined? If so, what is its size?

> **Answer.** $BA$ is defined and is $5\times3$ (columns of $B$ ($3$) vs rows of $A$ ($3$)).

**(c)** Write down the $(2,1)$ entry of $\begin{pmatrix}4 & -2 \\ 2 & -3\end{pmatrix}^{-1}$.

> **Answer.** $\det=-8$ and $A^{-1}=\frac{1}{-8}\begin{pmatrix}-3 & 2 \\ -2 & 4\end{pmatrix}=\begin{pmatrix}\frac{3}{8} & - \frac{1}{4} \\ \frac{1}{4} & - \frac{1}{2}\end{pmatrix}$, so the entry is $\frac{1}{4}$.

**(d)** Let $A=\begin{pmatrix}3 & 0 & -1 \\ 1 & -1 & 0\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}3 \\ 1 \\ -1\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it.

> **Answer.** $A\mathbf x=(3)\begin{pmatrix}3 \\ 1\end{pmatrix}+(1)\begin{pmatrix}0 \\ -1\end{pmatrix}+(-1)\begin{pmatrix}-1 \\ 0\end{pmatrix}=\begin{pmatrix}10 \\ 2\end{pmatrix}$.

**(e)** Let $A=\begin{pmatrix}1 & 0 & -2 & 1 & 3 \\ 0 & 1 & 3 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(11, -6, 2, -1, -2)$
- (B) $(11, -6, 2, 0, -2)$
- (C) $(11, -6, 2, -1, -3)$
- (D) $(11, -5, 2, -1, -2)$

> **Answer.** Only (A). A vector is in $\operatorname{Null}(A)$ iff $A\mathbf x=\mathbf 0$, i.e. $x_1=-(-2x_3 + x_4 + 3x_5)$ and $x_2=-(3x_3)$ for the free entries $x_3,x_4,x_5$.

**(f)** Write down the $(1,1)$ minor and the $(1,1)$ cofactor of $\begin{pmatrix}0 & 3 & 2 \\ -3 & 3 & 0 \\ 3 & -1 & 3\end{pmatrix}$.

> **Answer.** $M_{11}=\left|\begin{matrix}3 & 0 \\ -1 & 3\end{matrix}\right|=9$ and $C_{11}=(-1)^{1+1}M_{11}=9$.

**(g)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 3 \\ 0 & 1 & 0 & 0 & -2 \\ 0 & 0 & 0 & 1 & 2\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(h)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $4\times5$ and $\operatorname{rank}(A)=1$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=5-1=4$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(i)** Let $\mathbf u=(-2, 4, -3)$ and $\mathbf v=(0, -3, -2)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(-2)(0) + (4)(-3) + (-3)(-2)=-6$ and $|\mathbf u|=\sqrt{29}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=29$).

**(j)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 3 & 1 & 0 \\ -2 & 2 & 1\end{pmatrix}$ and $U=\begin{pmatrix}3 & -1 & 3 \\ 0 & 2 & -2 \\ 0 & 0 & 4\end{pmatrix}$. Find $\det A$.

> **Answer.** $\det A=\det L\det U=1\cdot(3)(2)(4)=24$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccccc|c}1 & -1 & 0 & 0 & 1 & 1 \\ 1 & -1 & 1 & -1 & 1 & 0 \\ 3 & -3 & 0 & 1 & 1 & 4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccccc|c}1 & -1 & 0 & 0 & 1 & 1 \\ 1 & -1 & 1 & -1 & 1 & 0 \\ 3 & -3 & 0 & 1 & 1 & 4\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - 3R_1$
$$
\left(\begin{array}{ccccc|c}1 & -1 & 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & -1 & 0 & -1 \\ 0 & 0 & 0 & 1 & -2 & 1\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccccc|c}1 & -1 & 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & -1 & 0 & -1 \\ 0 & 0 & 0 & 1 & -2 & 1\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 + R_3$
$$
\left(\begin{array}{ccccc|c}1 & -1 & 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 0 & -2 & 0 \\ 0 & 0 & 0 & 1 & -2 & 1\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_3$, $x_4$. Free variables: $x_2$, $x_5$.

**(d)** Setting $x_2=s$, $x_5=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4, x_5) = (1 + s - t, s, 2t, 1 + 2t, t)
$$
So the solution set is $\lbrace (1 + s - t, s, 2t, 1 + 2t, t) : s, t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $s$, $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}1 \\ 0 \\ 0 \\ 1 \\ 0\end{pmatrix} + s\begin{pmatrix}1 \\ 1 \\ 0 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}-1 \\ 0 \\ 2 \\ 2 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}1 \\ 0 \\ 0 \\ 1 \\ 0\end{pmatrix}$. Check of equation 1: $(1)(1)+(-1)(0)+(0)(0)+(0)(1)+(1)(0) = 1$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Nutrient balance (one equation per nutrient):
$$
\begin{aligned}
4x + 4y + 8z &= 16 \\
x + 5y + 6z &= 16 \\
4x + 4y + 8z &= 16
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{ccc|c}4 & 4 & 8 & 16 \\ 1 & 5 & 6 & 16 \\ 4 & 4 & 8 & 16\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{ccc|c}4 & 4 & 8 & 16 \\ 1 & 5 & 6 & 16 \\ 4 & 4 & 8 & 16\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 - 4R_1$
$$
\left(\begin{array}{ccc|c}1 & 5 & 6 & 16 \\ 0 & -16 & -16 & -48 \\ 0 & -16 & -16 & -48\end{array}\right)
$$
**Step 2.** $R_2 \to -\tfrac{1}{16}R_2$,  $R_1 \to R_1 - 5R_2$,  $R_3 \to R_3 + 16R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & 1 \\ 0 & 1 & 1 & 3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Free variable $z$ (set $z=t$), leading $x,y$. General solution $\lbrace (1 - t, 3 - t, t) : t \in \mathbb{R} \rbrace$.

**(c)** Need $x,y,z\ge0$:

- $z=t\ge 0$
- $x=1 - t\ge 0 \Rightarrow t \le 1$
- $y=3 - t\ge 0 \Rightarrow t \le 3$

So $0\le z\le 1$. With $z=0$: $(x,y,z)=(1, 3, 0)$ is feasible (check: it meets the target). All feasible solutions form this one-parameter family.

**(d)** Now the augmented matrix is
$$
\left(\begin{array}{ccc|c}4 & 4 & 8 & 16 \\ 1 & 5 & 6 & 16 \\ 4 & 4 & 8 & 15\end{array}\right)
$$
and the same EROs give
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & 1 \\ 0 & 1 & 1 & 3 \\ 0 & 0 & 0 & -1\end{array}\right)
$$
The last row is $0\;0\;0\;|\;-1\neq0$: **inconsistent**, so the new recommendation cannot be met by any combination.

**(e)** Writing $A=[\mathbf a_1|\mathbf a_2|\mathbf a_3]$, the system is $x\mathbf a_1+y\mathbf a_2+z\mathbf a_3=\mathbf b$. The target vector $\mathbf b$ is a linear combination of the columns of $A$ (in infinitely many ways, because $\mathbf a_3=\mathbf a_1+\mathbf a_2$ is itself a combination of the other two columns). The changed target is **not** a linear combination of the columns.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times2$.



- (i) $A^{T}A$ is defined and is $3\times3$:

$$
\begin{pmatrix}8 & -6 & -2 \\ -6 & 5 & 3 \\ -2 & 3 & 5\end{pmatrix}
$$
- (ii) $A^{2}$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (iii) $ABA$ is defined and is $2\times3$:

$$
\begin{pmatrix}20 & -12 & 4 \\ 2 & -2 & -2\end{pmatrix}
$$
- (iv) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}12 & 4 \\ 4 & 6\end{pmatrix}
$$
- (v) $|A^{T}B|$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.

**(b)** Using $(AB)^T=B^TA^T$, symmetry ($A^T=A$, $B^T=B$) and commuting: 

$$
(AB)^T=B^TA^T=BA=AB.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-2)(1) + (0)(-1) + (-3)(3) + (1)(1) \\ (-2)(1) + (1)(-1) + (-2)(3) + (-1)(1) \\ (1)(1) + (2)(-1) + (0)(3) + (1)(1)\end{pmatrix}=\begin{pmatrix}-10 \\ -10 \\ 0\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (1)\begin{pmatrix}-2 \\ -2 \\ 1\end{pmatrix} + (-1)\begin{pmatrix}0 \\ 1 \\ 2\end{pmatrix} + (3)\begin{pmatrix}-3 \\ -2 \\ 0\end{pmatrix} + (1)\begin{pmatrix}1 \\ -1 \\ 1\end{pmatrix}=\begin{pmatrix}-10 \\ -10 \\ 0\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & 1 \\ 0 & 1 & 0 & 1 & 1 \\ 1 & 0 & 1 & 0 & 1 \\ 0 & 1 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 0 & 1 & 0 & 1 \\ 0 & 2 & 1 & 2 & 1 \\ 1 & 1 & 3 & 1 & 2 \\ 0 & 2 & 1 & 3 & 1 \\ 1 & 1 & 2 & 1 & 3\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 2 & 1 & 3 & 1 \\ 2 & 2 & 5 & 2 & 5 \\ 1 & 5 & 4 & 6 & 5 \\ 3 & 2 & 6 & 2 & 6 \\ 1 & 5 & 5 & 6 & 4\end{pmatrix}.
$$
So there are **5** walks of length 3 from $v_2$ to $v_3$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** 

$$
A^2=\begin{pmatrix}9 & 6 \\ 0 & 9\end{pmatrix},\qquad A^3=A^2A=\begin{pmatrix}27 & 27 \\ 0 & 27\end{pmatrix}.
$$


**(b)** The pattern gives
$$
A^n=\begin{pmatrix}3^n&n3^{n-1}\\0&3^n\end{pmatrix}.
$$


**(c)** **Base case.** For $n=1$: $\begin{pmatrix}a&1\\0&a\end{pmatrix}=A$ ✓ (with $a=3$).

**Inductive step.** Assume $A^n=\begin{pmatrix}a^n&na^{n-1}\\0&a^n\end{pmatrix}$ with $a=3$. Then

$$
A^{n+1}=A^nA=\begin{pmatrix}a^n&na^{n-1}\\0&a^n\end{pmatrix}\begin{pmatrix}a&1\\0&a\end{pmatrix}=\begin{pmatrix}a^{n+1}&a^n+na^n\\0&a^{n+1}\end{pmatrix}=\begin{pmatrix}a^{n+1}&(n+1)a^{n}\\0&a^{n+1}\end{pmatrix}.
$$
which is the formula with $n+1$ in place of $n$. By induction the formula holds for all $n\ge1$.

**(d)** Formula with $n=6$: $A^6=\begin{pmatrix}729 & 1458 \\ 0 & 729\end{pmatrix}$. Since $\det A=9\ne 0$, $A$ is invertible, with $A^{-1}=\begin{pmatrix}\frac{1}{3} & - \frac{1}{9} \\ 0 & \frac{1}{3}\end{pmatrix}$.


---

## Question 6. Parameters and consistency *[10]*

**(a)** Augmented matrix:
$$
\left(\begin{array}{ccc|c}2 & 6 & b & - a - 2 \\ -2 & a - 6 & 2 a & 2 - 2 a \\ 1 & 3 & 0 & -1\end{array}\right)
$$
Performing the EROs
$$
\left(\begin{array}{ccc|c}2 & 6 & b & - a - 2 \\ -2 & a - 6 & 2 a & 2 - 2 a \\ 1 & 3 & 0 & -1\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\left(\begin{array}{ccc|c}1 & 3 & 0 & -1 \\ -2 & a - 6 & 2 a & 2 - 2 a \\ 2 & 6 & b & - a - 2\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 3 & 0 & -1 \\ -2 & a - 6 & 2 a & 2 - 2 a \\ 0 & 0 & b & - a\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 3 & 0 & -1 \\ 0 & a & 2 a & - 2 a \\ 0 & 0 & b & - a\end{array}\right)
$$
The matrix is now in echelon form, with row 2 equal to $a\,(0,1,2\,|\,-2)$ and row 3 equal to $(0,0,b\,|\,- a)$.

**(b)** Case analysis on the last two rows:

- $a\neq0,\ b\neq0$: three leading entries, **(i) unique solution**: $z=- \frac{a}{b}$, $y=\frac{2 a}{b} - 2$, $x=- \frac{6 a}{b} + 5$ (back-substitution).
- $a\neq0,\ b=0$: row 3 is $0\;0\;0\;|\;- a\neq 0$: **(ii) inconsistent**.
- $a=0,\ b\neq0$: row 2 is zero, rows 1 and 3 are leading: **(iii) one free variable** ($y$).
- $a=0,\ b=0$: rows 2 and 3 are both zero, only row 1 is leading: **(iv) two free variables** ($y,z$).


**(c)** **(iii) $a=0$, $b\ne0$**: then $bz=0$ gives $z=0$, and $x + 3y=-1$ (with $y=t$ free): solution set $\lbrace (-1 - 3t, t, 0) : t \in \mathbb{R} \rbrace$ (check, e.g. $b=3$: RREF below).
$$
\left(\begin{array}{ccc|c}1 & 3 & 0 & -1 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**(iv) $a=b=0$**: only the equation $x+x + 3y=-1$ remains, i.e. $x=-1 - 3s$ with $y=s,\ z=t$ free. Solution set: $\lbrace (-1 - 3s, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}A&0\\B&C\end{pmatrix}\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}=\begin{pmatrix}AA^{-1}&0\\BA^{-1}-CC^{-1}BA^{-1}&CC^{-1}\end{pmatrix}=\begin{pmatrix}I&0\\BA^{-1}-BA^{-1}&I\end{pmatrix}=I_4.
$$
Since $X$ is square and $XY=I$ (and one checks $YX=I$ similarly), $X$ is invertible with $X^{-1}=Y$.

**(b)** 

$$
A^{-1}=\begin{pmatrix}-1 & 0 \\ 1 & 1\end{pmatrix},\quad C^{-1}=\begin{pmatrix}3 & 2 \\ -1 & -1\end{pmatrix}.
$$
Lower-left block: 

$$
-C^{-1}BA^{-1}=-\begin{pmatrix}3 & 2 \\ -1 & -1\end{pmatrix}\begin{pmatrix}1 & 0 \\ 2 & 0\end{pmatrix}\begin{pmatrix}-1 & 0 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}7 & 0 \\ -3 & 0\end{pmatrix}.
$$


**(c)** 

$$
X^{-1}=\begin{pmatrix}-1 & 0 & 0 & 0 \\ 1 & 1 & 0 & 0 \\ 7 & 0 & 3 & 2 \\ -3 & 0 & -1 & -1\end{pmatrix}
$$
Last row of $X^{-1}$ is $(-3, 0, -1, -1)$ and first column of $X$ is $(-1, 1, 1, 2)$: the product is $0=0$ ✓ (entry (4,1) of $X^{-1}X=I$).

**(d)** $\mathbf z=X^{-1}\mathbf u=\begin{pmatrix}-1 & 0 & 0 & 0 \\ 1 & 1 & 0 & 0 \\ 7 & 0 & 3 & 2 \\ -3 & 0 & -1 & -1\end{pmatrix}\begin{pmatrix}3 \\ 0 \\ 1 \\ 2\end{pmatrix}=\begin{pmatrix}-3 \\ 3 \\ 28 \\ -12\end{pmatrix}$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 1 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(2)\left|\begin{matrix}2 & -3 \\ -2 & 4\end{matrix}\right|=4 \\
(-1)^{2+1}\,a_{21}\,M_{21} = -(-1)\left|\begin{matrix}2 & 1 \\ -2 & 4\end{matrix}\right|=10 \\
a_{31}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=14.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}-1 & -1 & -1 & 0 \\ -1 & -2 & 0 & 0 \\ 1 & 2 & 1 & 0 \\ -1 & -1 & -1 & -1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}-1 & -1 & -1 & 0 \\ 0 & -1 & 1 & 0 \\ 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}-1 & -1 & -1 & 0 \\ 0 & -1 & 1 & 0 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Upper triangular with diagonal $-1, -1, 1, -1$, so 

$$
\det B=(-1)^{0}\cdot(-1)\cdot(-1)\cdot(1)\cdot(-1)=-1.
$$


**(c)** Adding a multiple of a row to another leaves $\det$ unchanged; a swap multiplies it by $-1$; scaling a row by $\lambda$ multiplies it by $\lambda$. Hence 

$$
\det B=(-1)\cdot(2)\cdot\det A=(-1)(2)(-4)=8.
$$
$\det B\neq 0$, so $B$ is invertible.

**(d)** Expand along row 3 (the row containing $t$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(1)\left|\begin{matrix}1 & 2 \\ 2 & 2\end{matrix}\right|=-2 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(2)\left|\begin{matrix}-1 & 2 \\ 2 & 2\end{matrix}\right|=12 \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(t)\left|\begin{matrix}-1 & 1 \\ 2 & 2\end{matrix}\right|=- 4 t
\end{aligned}
$$
so $\det=10 - 4 t$. This is zero iff $t=\frac{5}{2}$, so the matrix is not invertible exactly when $t=\frac{5}{2}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & 0 & 1 \\ -1 & -2 & 2 \\ 1 & 2 & -4\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}-1 & 0 & 1 \\ 0 & -2 & 1 \\ 0 & 2 & -3\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}-1 & 0 & 1 \\ 0 & -2 & 1 \\ 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ -1 & -1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & 0 & 1 \\ 0 & -2 & 1 \\ 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= -7 = -7 \\
y_2 &= -4 - [(1)(-7)] = 3 \\
y_3 &= 10 - [(-1)(-7) + (-1)(3)] = 6
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(6\right) = -3 \\
x_2 &= \frac{1}{-2}\left(3 - [(1)(-3)]\right) = -3 \\
x_1 &= \frac{1}{-1}\left(-7 - [(0)(-3) + (1)(-3)]\right) = 4
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}4 \\ -3 \\ -3\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(-2)\cdot(-2)=-4$.

**(d)** $\det(A^2)=(\det A)^2=16$, $\det(A^TA)=\det A^T\det A=(\det A)^2=16$. Since $\det A=-4\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}3 & 0 & -3 \\ 0 & -3 & 0 \\ 2 & 3 & -3\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}3 & 0 & -3 \\ 0 & -3 & 0 \\ 2 & -3 & -3\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}3 & 0 & 2 \\ 0 & -3 & -3 \\ -3 & 0 & -3\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(-3)(3) + (0)(0) + (-2)(-3)=-3$. Hence
$$
A^{-1}=\frac{1}{-3}\begin{pmatrix}3 & 0 & 2 \\ 0 & -3 & -3 \\ -3 & 0 & -3\end{pmatrix}=\begin{pmatrix}-1 & 0 & - \frac{2}{3} \\ 0 & 1 & 1 \\ 1 & 0 & 1\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}-3 & 0 & 0 \\ 0 & -3 & 0 \\ 0 & 0 & -3\end{pmatrix}=-3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=-3$.

$$
A_1=\begin{pmatrix}0 & 0 & -2 \\ 0 & 1 & -3 \\ 3 & 0 & 3\end{pmatrix},\qquad \det A_1=6,\qquad x_1=\frac{\det A_1}{\det A}=\frac{6}{-3}=-2
$$
$$
A_2=\begin{pmatrix}-3 & 0 & -2 \\ -3 & 0 & -3 \\ 3 & 3 & 3\end{pmatrix},\qquad \det A_2=-9,\qquad x_2=\frac{\det A_2}{\det A}=\frac{-9}{-3}=3
$$
$$
A_3=\begin{pmatrix}-3 & 0 & 0 \\ -3 & 1 & 0 \\ 3 & 0 & 3\end{pmatrix},\qquad \det A_3=-9,\qquad x_3=\frac{\det A_3}{\det A}=\frac{-9}{-3}=3
$$
So $\mathbf x=\begin{pmatrix}-2 \\ 3 \\ 3\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=- \frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}1 & 0 & 1 & 2 \\ 2 & 1 & 2 & 7 \\ -1 & -1 & -1 & -5\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}1 & 0 & 1 & 2 \\ 0 & 1 & 0 & 3 \\ 0 & -1 & 0 & -3\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 2 \\ 0 & 1 & 0 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}1 & 0 & 1 & 2 \\ 1 & 0 & 1 & 2 \\ -1 & -1 & -1 & -5\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}1 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 \\ 0 & -1 & 0 & -3\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to -R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 2 \\ 0 & 1 & 0 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 0 & 1 & 2 \\ 0 & 1 & 0 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 0 & 1 & 2 \\ 0 & 1 & 0 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (-s - 2t, -3t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (-s - 2t, -3t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}-2 \\ -3 \\ 0 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}+ t\begin{pmatrix}-2 \\ -3 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}3 \\ -1 \\ -2 \\ 3\end{pmatrix}+s\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}-2 \\ -3 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (7 - s - 2t, 8 - 3t, s, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** The solution set of the equation $x_1+x_2+x_3=0$ in $\mathbb R^3$ is a sphere.

**FALSE.** It is the plane $\lbrace(s,t,-s-t)\rbrace$ through the origin. A sphere is bounded, but the solutions $(t,-t,0)$ have arbitrarily large length $\sqrt2\,|t|$.

**(b)** If $A$ is $n\times n$ with $\det A=d\neq0$, then $\det(\operatorname{adj}A)=d^{\,n-1}$.

**TRUE.** *Proof.* From $A\operatorname{adj}(A)=dI$ we get $\operatorname{adj}(A)=dA^{-1}$. Then $\det(dA^{-1})=d^n\det(A^{-1})=d^n/d=d^{n-1}$.

**(c)** If $A$ and $B$ are row-equivalent $n\times n$ matrices, then $A\mathbf x=\mathbf b$ and $B\mathbf x=\mathbf b$ have the same solutions for every $\mathbf b$.

**FALSE.** Counterexample: $A=I_2$ and $B=\begin{pmatrix}0&1\\1&0\end{pmatrix}$ (rows swapped), $\mathbf b=(1,0)^T$: $A\mathbf x=\mathbf b$ gives $\mathbf x=(1,0)$, but $B\mathbf x=\mathbf b$ gives $\mathbf x=(0,1)$. Only the homogeneous systems agree.

**(d)** If $A$ is a square matrix with $A^2=0$, then $A=0$.

**FALSE.** Counterexample: $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $A^2=0$ but $A\neq0$.

**(e)** If $A$ is $m\times n$ and $\mathbf x\in\mathbb R^n$, then $A\mathbf x$ is a linear combination of the columns of $A$ with coefficients $x_1,\dots,x_n$.

**TRUE.** *Proof.* The $i$th entry of $A\mathbf x$ is $\sum_jA_{ij}x_j$, which is the $i$th entry of $\sum_jx_j\mathbf a_j$ where $\mathbf a_j$ is the $j$th column of $A$. Hence $A\mathbf x=x_1\mathbf a_1+\cdots+x_n\mathbf a_n$.


*End of solutions.*
