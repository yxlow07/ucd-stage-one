# MATH10200 Matrix Algebra

## Practice Paper 06: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** $A,B$ are $4\times4$ with $\det A=-2$ and $\det B=3$. Compute $\det(3A^{-1})\det(3B^{-1})$.

> **Answer.** $\det(kM)=k^n\det M$ and $\det M^{-1}=1/\det M$: $\dfrac{3^{4}}{-2}\cdot\dfrac{3^{4}}{3}=- \frac{2187}{2}$.

**(b)** True or False: Cramer's rule can be used whenever $\det A=0$.

> **Answer.** **False.** It divides by $\det A$; it needs $\det A\neq0$.

**(c)** Use Cramer's rule to find $x_1$ in $\begin{pmatrix}-2 & -3 \\ 2 & 4\end{pmatrix}\mathbf x=\begin{pmatrix}3 \\ -4\end{pmatrix}$.

> **Answer.** $x_1=\dfrac{\det A_1}{\det A}=\dfrac{0}{-2}=0$.

**(d)** $A$ is an $3\times3$ matrix with $\det A=3$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$.

> **Answer.** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^{n}\cdot\frac{1}{\det A}=(3)^{2}=9$; and $\det(A^{-1})=\frac{1}{3}$.

**(e)** Let $A$ be an $6\times6$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)?

> **Answer.** $6$ rows $+$ $6$ columns $=12$ expansions, all giving the same value.

**(f)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \to R_1 + 2R_3$ when multiplied on the left of a $3\times3$ matrix.

> **Answer.** $E$ is obtained by applying the same ERO to $I_3$: $E=\begin{pmatrix}1 & 0 & 2 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$.

**(g)** $E$ is the elementary matrix of $R_2 \leftrightarrow R_3$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$.

> **Answer.** $E^{-1}$ is the elementary matrix of the reverse ERO $R_2 \leftrightarrow R_3$. $\det E=-1$.

**(h)** The general solution of $A\mathbf x=\mathbf b$ is $(2 + s, -2 + t, 1 + 2s - t, 2 + s + 2t)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$.

> **Answer.** Solutions of $A\mathbf x=\mathbf0$ are the differences: the coefficient vectors of $s$ and $t$. E.g. $(1, 0, 2, 1)$ (put $s=1,t=0$ minus the particular solution) and $(0, 1, -1, 2)$ (put $s=0,t=1$).

**(i)** $A$ is $3\times3$ with $\operatorname{rank}(A)=2$. How many free variables does $A\mathbf x=\mathbf 0$ have, and is $A\mathbf x=\mathbf b$ consistent for **every** $\mathbf b\in\mathbb R^{3}$?

> **Answer.** $n-r=1$ free variables. Since $\operatorname{rank}(A)<m=3$, RREF$(A)$ has a zero row, and for some $\mathbf b$ the last row of $[A|\mathbf b]$ is $0=1$: **not** consistent for every $\mathbf b$.

**(j)** Write down $\det\begin{pmatrix}0 & 2 & 4 & 4 \\ 1 & -1 & 1 & 2 \\ 0 & 0 & -1 & -2 \\ 0 & 0 & 0 & -2\end{pmatrix}$.

> **Answer.** Swapping rows $1,2$ gives the triangular matrix $\begin{pmatrix}1 & -1 & 1 & 2 \\ 0 & 2 & 4 & 4 \\ 0 & 0 & -1 & -2 \\ 0 & 0 & 0 & -2\end{pmatrix}$ with $\det=4$; one swap flips the sign: $\det=-4$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccccc|c}0 & 0 & 0 & 1 & 3 & 4 \\ 2 & 2 & 1 & 0 & 1 & 8 \\ 1 & 1 & 0 & 0 & 0 & 3\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccccc|c}0 & 0 & 0 & 1 & 3 & 4 \\ 2 & 2 & 1 & 0 & 1 & 8 \\ 1 & 1 & 0 & 0 & 0 & 3\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_2 \to R_2 - 2R_1$
$$
\left(\begin{array}{ccccc|c}1 & 1 & 0 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 1 & 2 \\ 0 & 0 & 0 & 1 & 3 & 4\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccccc|c}1 & 1 & 0 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 1 & 2 \\ 0 & 0 & 0 & 1 & 3 & 4\end{array}\right)
$$
**Step 3.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccccc|c}1 & 1 & 0 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 1 & 2 \\ 0 & 0 & 0 & 1 & 3 & 4\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_3$, $x_4$. Free variables: $x_2$, $x_5$.

**(d)** Setting $x_2=s$, $x_5=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4, x_5) = (3 - s, s, 2 - t, 4 - 3t, t)
$$
So the solution set is $\lbrace (3 - s, s, 2 - t, 4 - 3t, t) : s, t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $s$, $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}3 \\ 0 \\ 2 \\ 4 \\ 0\end{pmatrix} + s\begin{pmatrix}-1 \\ 1 \\ 0 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}0 \\ 0 \\ -1 \\ -3 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}3 \\ 0 \\ 2 \\ 4 \\ 0\end{pmatrix}$. Check of equation 1: $(0)(3)+(0)(0)+(0)(2)+(1)(4)+(3)(0) = 4$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Each $T_i$ equals the average of its four neighbours:
$$
T_1 = \frac{30 + 2 + T_2 + T_3}{4}
$$

$$
T_2 = \frac{9 + 46 + T_1 + T_4}{4}
$$

$$
T_3 = \frac{24 + 47 + T_1 + T_4}{4}
$$

$$
T_4 = \frac{27 + 1 + T_2 + T_3}{4}
$$
Multiplying by 4 and moving unknowns to the left:
$$
\begin{aligned}
4T_1 - T_2 - T_3 &= 32 \\
-T_1 + 4T_2 - T_4 &= 55 \\
-T_1 + 4T_3 - T_4 &= 71 \\
-T_2 - T_3 + 4T_4 &= 28
\end{aligned}
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 32 \\ -1 & 4 & 0 & -1 & 55 \\ -1 & 0 & 4 & -1 & 71 \\ 0 & -1 & -1 & 4 & 28\end{array}\right)
$$


**(c)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 32 \\ -1 & 4 & 0 & -1 & 55 \\ -1 & 0 & 4 & -1 & 71 \\ 0 & -1 & -1 & 4 & 28\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -55 \\ 0 & 15 & -1 & -4 & 252 \\ 0 & -4 & 4 & 0 & 16 \\ 0 & -1 & -1 & 4 & 28\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_2 \to -R_2$,  $R_1 \to R_1 + 4R_2$,  $R_3 \to R_3 + 4R_2$,  $R_4 \to R_4 - 15R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -167 \\ 0 & 1 & 1 & -4 & -28 \\ 0 & 0 & 8 & -16 & -96 \\ 0 & 0 & -16 & 56 & 672\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{8}R_3$,  $R_1 \to R_1 - 4R_3$,  $R_2 \to R_2 - R_3$,  $R_4 \to R_4 + 16R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -119 \\ 0 & 1 & 0 & -2 & -16 \\ 0 & 0 & 1 & -2 & -12 \\ 0 & 0 & 0 & 24 & 480\end{array}\right)
$$
**Step 4.** $R_4 \to \tfrac{1}{24}R_4$,  $R_1 \to R_1 + 7R_4$,  $R_2 \to R_2 + 2R_4$,  $R_3 \to R_3 + 2R_4$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 21 \\ 0 & 1 & 0 & 0 & 24 \\ 0 & 0 & 1 & 0 & 28 \\ 0 & 0 & 0 & 1 & 20\end{array}\right)
$$
So $(T_1,T_2,T_3,T_4)=(21, 24, 28, 20)$.

**(d)** $\frac{30 + 2 + 24 + 28}{4}=\frac{84}{4}=21=T_1$ ✓.

**(e)** The coefficient matrix $M$ is the same for every choice of boundary temperatures; only the right-hand side changes. If $\mathrm{RREF}(M)=I$ then $M$ is invertible, and for every right-hand side $\mathbf{c}$ the system $M\mathbf{T}=\mathbf{c}$ has the **unique** solution $\mathbf{T}=M^{-1}\mathbf{c}$. There are no free variables and the system can never be inconsistent, since a leading 1 appears in every row. So the equilibrium temperatures are always uniquely determined.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times3$.



- (i) $AB$ is defined and is $2\times3$:

$$
\begin{pmatrix}2 & 0 & -4 \\ -2 & 0 & -1\end{pmatrix}
$$
- (ii) $A^{T}A$ is defined and is $3\times3$:

$$
\begin{pmatrix}1 & 2 & -1 \\ 2 & 4 & -2 \\ -1 & -2 & 2\end{pmatrix}
$$
- (iii) $ABA$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (iv) $(AB)^{-1}$ is **not defined**: an inverse needs a square matrix, but this one is $2\times3$.
- (v) $(AB)^{T}$ is defined and is $3\times2$:

$$
\begin{pmatrix}2 & -2 \\ 0 & 0 \\ -4 & -1\end{pmatrix}
$$

**(b)** 

$$
A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I,\qquad (A^{-1})^TA^T=(AA^{-1})^T=I.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(1)(2) + (-1)(0) + (-3)(3) + (3)(3) \\ (1)(2) + (2)(0) + (3)(3) + (3)(3) \\ (1)(2) + (3)(0) + (3)(3) + (0)(3)\end{pmatrix}=\begin{pmatrix}2 \\ 20 \\ 11\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}1 \\ 1 \\ 1\end{pmatrix} + (0)\begin{pmatrix}-1 \\ 2 \\ 3\end{pmatrix} + (3)\begin{pmatrix}-3 \\ 3 \\ 3\end{pmatrix} + (3)\begin{pmatrix}3 \\ 3 \\ 0\end{pmatrix}=\begin{pmatrix}2 \\ 20 \\ 11\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 0 & 0 \\ 1 & 0 & 1 & 1 \\ 0 & 1 & 0 & 1 \\ 0 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 0 & 1 & 1 \\ 0 & 3 & 1 & 1 \\ 1 & 1 & 2 & 1 \\ 1 & 1 & 1 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 3 & 1 & 1 \\ 3 & 2 & 4 & 4 \\ 1 & 4 & 2 & 3 \\ 1 & 4 & 3 & 2\end{pmatrix}.
$$
So there are **3** walks of length 3 from $v_1$ to $v_2$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** Computing $AX-XA$ entry by entry:
$$
AX-XA=\begin{pmatrix}- 2 b - 2 c & 2 a + 3 b - 2 d \\ 2 a - 3 c - 2 d & 2 b + 2 c\end{pmatrix}
$$
so the equations are
$$
\begin{aligned}
-2b - 2c &= 0 \\
2a + 3b - 2d &= 0 \\
2a - 3c - 2d &= 0 \\
2b + 2c &= 0
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{cccc|c}0 & -2 & -2 & 0 & 0 \\ 2 & 3 & 0 & -2 & 0 \\ 2 & 0 & -3 & -2 & 0 \\ 0 & 2 & 2 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}0 & -2 & -2 & 0 & 0 \\ 2 & 3 & 0 & -2 & 0 \\ 2 & 0 & -3 & -2 & 0 \\ 0 & 2 & 2 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to \tfrac{1}{2}R_1$,  $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{cccc|c}1 & \frac{3}{2} & 0 & -1 & 0 \\ 0 & -2 & -2 & 0 & 0 \\ 0 & -3 & -3 & 0 & 0 \\ 0 & 2 & 2 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \to -\tfrac{1}{2}R_2$,  $R_1 \to R_1 - \tfrac{3}{2}R_2$,  $R_3 \to R_3 + 3R_2$,  $R_4 \to R_4 - 2R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & - \frac{3}{2} & -1 & 0 \\ 0 & 1 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading: $a$, $b$, free: $c$, $d$. General solution $(a,b,c,d)=(\frac{3}{2}s + t, -s, s, t)$.

**(c)** Substituting the general solution, $X=\begin{pmatrix}\frac{3 s}{2} + t & - s \\ s & t\end{pmatrix}$. Matching entries gives $X=pI+qA$ with $p=\frac{s}{2} + t$ and $q=\frac{s}{2}$ (all four entries agree). The map $(s,t)\mapsto(p,q)$ is invertible, so $p,q$ can be any real numbers: **every** matrix commuting with $A$ is of the form $pI+qA$, and in particular $I$ and $A$ commute with $A$.

**(d)** $X=pI+qA$ has $X^T=pI+qA^T$, so $X$ symmetric iff $q(A-A^T)=0$. Here $A\ne A^T$, so $q=0$ is forced, i.e. only $X=pI$ (scalar matrices) are symmetric. Hence **not** every matrix commuting with $A$ is symmetric (e.g. $X=A$).


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ -2 & 1 & -3 & 1 \\ 1 & 1 & h + 3 & - h - 5\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ -2 & 1 & -3 & 1 \\ 1 & 1 & h + 3 & - h - 5\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ -2 & 1 & -3 & 1 \\ 0 & 1 & h + 1 & - h - 3\end{array}\right)
$$
**Step 2.** $R_2 \to R_2 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ 0 & 1 & 1 & -3 \\ 0 & 1 & h + 1 & - h - 3\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ 0 & 1 & 1 & -3 \\ 0 & 0 & h & - h\end{array}\right)
$$


**(c)** The last row says $(h)\,z=- h$.



- (i) **Unique solution** iff $h\neq 0$.
- (ii) **No solution**: never (the last row is a multiple of $(h-0)$ on both sides, so it is $0=0$ at $h=0$).
- (iii) **Infinitely many solutions** iff $h=0$ (one free variable).

**(d)** For $h\neq 0$: $(x,y,z)=(0, -2, -1)$ (independent of $h$ here, apart from what appears above). For $h=0$ the RREF of the system is
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ 0 & 1 & 1 & -3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
so the solution set is $\lbrace (-2 - 2t, -3 - t, t) : t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}1 & -1 & 0 \\ -5 & 3 & 4 \\ -2 & 1 & 2\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 + 5R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}1 & -1 & 0 \\ 0 & -2 & 4 \\ 0 & -1 & 2\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to -R_2$,  $R_1 \to R_1 + R_2$,  $R_3 \to R_3 + 2R_2$
$$
\begin{pmatrix}1 & 0 & -2 \\ 0 & 1 & -2 \\ 0 & 0 & 0\end{pmatrix}
$$
The RREF has a zero row (rank $2<3$), so $\mathrm{RREF}(A)\neq I$ and $A$ is **not invertible**.

**(b)** From the RREF, $x_3$ is free. Setting it to $t$ gives $\mathbf x=t\begin{pmatrix}2 \\ 2 \\ 1\end{pmatrix}$; taking $t=1$ (to clear fractions): $\mathbf x=\begin{pmatrix}2 \\ 2 \\ 1\end{pmatrix}\neq\mathbf0$. Check: $A\mathbf x=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}=\mathbf 0$ ✓.

**(c)** Reduce $[A\mid\mathbf b]$ with the same EROs (they depend only on $A$):
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & - b_{1} - b_{3} \\ 0 & 1 & -2 & - 2 b_{1} - b_{3} \\ 0 & 0 & 0 & b_{1} + b_{2} - 2 b_{3}\end{array}\right)
$$
The system is consistent iff the last row is $0=0$, i.e.
$$
b_{1} + b_{2} - 2 b_{3}=0.
$$
(e.g. $\mathbf b=A(1,1,1)^T=\begin{pmatrix}0 \\ 2 \\ 1\end{pmatrix}$ satisfies it.)

**(d)** **No.** Elementary matrices are invertible and a product of invertible matrices is invertible, but $A$ is not invertible.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
a_{12}=0\ \text{(term vanishes)} \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(4)\left|\begin{matrix}4 & -2 \\ -2 & -1\end{matrix}\right|=-32 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(1)\left|\begin{matrix}4 & -2 \\ 0 & 0\end{matrix}\right|=0
\end{aligned}
$$
Adding the three terms:

$$
\det A=-32.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 1 & 1 & -1 & 0 \\ -1 & -2 & 1 & 0 & 0 \\ 1 & 1 & 0 & -1 & 0 \\ 0 & -1 & 0 & 1 & 2 \\ 0 & 0 & -1 & 0 & -1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & 1 & 1 & -1 & 0 \\ 0 & -1 & 2 & -1 & 0 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & -1 & 0 & 1 & 2 \\ 0 & 0 & -1 & 0 & -1\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}1 & 1 & 1 & -1 & 0 \\ 0 & -1 & 2 & -1 & 0 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & 0 & -2 & 2 & 2 \\ 0 & 0 & -1 & 0 & -1\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - 2R_3$,  $R_5 \to R_5 - R_3$
$$
\begin{pmatrix}1 & 1 & 1 & -1 & 0 \\ 0 & -1 & 2 & -1 & 0 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & 0 & 0 & 2 & 2 \\ 0 & 0 & 0 & 0 & -1\end{pmatrix}
$$
Upper triangular with diagonal $1, -1, -1, 2, -1$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(-1)\cdot(-1)\cdot(2)\cdot(-1)=-2.
$$


**(c)** Row 4 equals $2R_1 - R_2$, i.e. the rows are linearly dependent; subtracting these multiples of rows 1 and 2 from row 4 produces a zero row, so $\det C=0$. Hence $C$ is **not invertible**, $\det(C^TC)=(\det C)^2=0$ and $\det(3C)=3^4\cdot 0=0$.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(-2)\left|\begin{matrix}-2 & 3 \\ -1 & -3\end{matrix}\right|=18 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(t)\left|\begin{matrix}0 & 3 \\ 1 & -3\end{matrix}\right|=- 3 t \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(3)\left|\begin{matrix}0 & -2 \\ 1 & -1\end{matrix}\right|=-6
\end{aligned}
$$
so $\det=12 - 3 t$. This is zero iff $t=4$, so the matrix is not invertible exactly when $t=4$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & 2 & 1 & -1 \\ -1 & 4 & 3 & -2 \\ -1 & -2 & -4 & 2 \\ 2 & 2 & 5 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$,  $R_4 \to R_4 + 2R_1$
$$
\begin{pmatrix}-1 & 2 & 1 & -1 \\ 0 & 2 & 2 & -1 \\ 0 & -4 & -5 & 3 \\ 0 & 6 & 7 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + 2R_2$,  $R_4 \to R_4 - 3R_2$
$$
\begin{pmatrix}-1 & 2 & 1 & -1 \\ 0 & 2 & 2 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}-1 & 2 & 1 & -1 \\ 0 & 2 & 2 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & 3\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 & 0 \\ 1 & 1 & 0 & 0 \\ 1 & -2 & 1 & 0 \\ -2 & 3 & -1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & 2 & 1 & -1 \\ 0 & 2 & 2 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & 3\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 0 = 0 \\
y_2 &= -1 - [(1)(0)] = -1 \\
y_3 &= -1 - [(1)(0) + (-2)(-1)] = -3 \\
y_4 &= -3 - [(-2)(0) + (3)(-1) + (-1)(-3)] = -3
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_4 &= \frac{1}{3}\left(-3\right) = -1 \\
x_3 &= \frac{1}{-1}\left(-3 - [(1)(-1)]\right) = 2 \\
x_2 &= \frac{1}{2}\left(-1 - [(2)(2) + (-1)(-1)]\right) = -3 \\
x_1 &= \frac{1}{-1}\left(0 - [(2)(-3) + (1)(2) + (-1)(-1)]\right) = -3
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-3 \\ -3 \\ 2 \\ -1\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(2)\cdot(-1)\cdot(3)=6$.

**(d)** $\det(A^2)=(\det A)^2=36$, $\det(A^TA)=\det A^T\det A=(\det A)^2=36$. Since $\det A=6\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** The cofactors of $P$ are $C_{11}=d,\ C_{12}=-c,\ C_{21}=-b,\ C_{22}=a$, so $\operatorname{adj}(P)=C^T=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$. Then 

$$
P\operatorname{adj}(P)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I,\quad \operatorname{adj}(P)P=\begin{pmatrix}da-bc&db-bd\\-ca+ac&-cb+ad\end{pmatrix}=(ad-bc)I.
$$
So if $\det P=ad-bc\neq 0$: $P^{-1}=\dfrac{1}{ad-bc}\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$.

**(b)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(1)(-1) + (0)(0) + (1)(-1)=-2$. The adjoint is the transpose of $C$:
$$
\operatorname{adj}(A)=C^T=\begin{pmatrix}-1 & 1 & -1 \\ 0 & -2 & 0 \\ -1 & -1 & 1\end{pmatrix},\qquad A^{-1}=\frac{1}{-2}\operatorname{adj}(A)=\begin{pmatrix}\frac{1}{2} & - \frac{1}{2} & \frac{1}{2} \\ 0 & 1 & 0 \\ \frac{1}{2} & \frac{1}{2} & - \frac{1}{2}\end{pmatrix}.
$$


**(c)** Using $\det(\operatorname{adj}A)=(\det A)^{n-1}$ with $n=3$: $\det(\operatorname{adj}A)=(-2)^2=4$. Also $\det(2A)=2^3\det A=-16$ and $\det(A^{-1}A^T)=\frac{1}{\det A}\det A=1$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 1 & -2 & -1 \\ 1 & -2 & 1 & 1 \\ 1 & 0 & -3 & -1\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & -2 & 1 & 1 \\ 0 & 1 & -2 & -1 \\ 0 & 2 & -4 & -2\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 + 2R_2$,  $R_3 \to R_3 - 2R_2$
$$
\begin{pmatrix}1 & 0 & -3 & -1 \\ 0 & 1 & -2 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 1 & 2 & -3 \\ 1 & 0 & 3 & 1 \\ 0 & -1 & -2 & 3\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$
$$
\begin{pmatrix}1 & 0 & 3 & 1 \\ 0 & 1 & 2 & -3 \\ 0 & -1 & -2 & 3\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 0 & 3 & 1 \\ 0 & 1 & 2 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 0 & -3 & -1 \\ 0 & 1 & -2 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 0 & 3 & 1 \\ 0 & 1 & 2 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (3s + t, 2s + t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (-3s - t, -2s + 3t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$).

Containment fails: $\mathbf u=\begin{pmatrix}3 \\ 2 \\ 1 \\ 0\end{pmatrix}$ solves $A\mathbf x=\mathbf 0$ but $B\mathbf u=\begin{pmatrix}4 \\ 6 \\ -4\end{pmatrix}\neq\mathbf 0$. So $\operatorname{Null}(A)\not\subseteq\operatorname{Null}(B)$. Hence the solution sets are not equal.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}3 \\ 2 \\ 1 \\ 0\end{pmatrix}+ t\begin{pmatrix}1 \\ 1 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}2 \\ 3 \\ 1 \\ -2\end{pmatrix}+s\begin{pmatrix}3 \\ 2 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}1 \\ 1 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (1 + 3s + t, 3 + 2s + t, s, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** The row echelon form (REF) of a matrix is unique.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$ is already in REF, and $R_1\to R_1-R_2$ gives the different REF matrix $I_2$. (It is the *reduced* row echelon form that is unique.)

**(b)** For every $m\times n$ matrix $A$, the matrix $A^TA$ is symmetric.

**TRUE.** *Proof.* $A^TA$ is $n\times n$ and $(A^TA)^T=A^T(A^T)^T=A^TA$.

**(c)** A square matrix with two equal rows has determinant $0$.

**TRUE.** *Proof.* Swapping the two equal rows leaves the matrix unchanged but multiplies $\det$ by $-1$. So $\det A=-\det A$, giving $\det A=0$.

**(d)** If $A$ and $B$ have the same null space, then they have the same number of rows.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\end{pmatrix}$ and $B=\begin{pmatrix}1&0\\2&0\end{pmatrix}$ both have null space $\lbrace(0,t)\rbrace$ but $1\neq2$ rows.

**(e)** Every square matrix has an LU-decomposition (with $L$ lower and $U$ upper triangular).

**FALSE.** Counterexample: $X=\begin{pmatrix}0&1\\1&0\end{pmatrix}$. If $X=LU$ then $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. The second forces $l_{11}\neq0$, so $u_{11}=0$ by the first, contradicting the third ($0=1$).


*End of solutions.*
