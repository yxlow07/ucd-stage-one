# MATH10200 Matrix Algebra

## Practice Paper 18: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** How many $4\times4$ lower-triangular elementary matrices with all entries in $\lbrace0,1,-1\rbrace$ are there, not counting $I$?

> **Answer.** Row additions $R_i\to R_i\pm R_j$ with $i>j$: $6$ pairs $\times2$ signs $=12$. Scalings $R_i\to-R_i$: $4$. Swaps are not lower triangular. Total $16$.

**(b)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-1 & -2 \\ 3 & -1\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$.

> **Answer.** $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$, so the block is $-A^{-1}BA^{-1}=\begin{pmatrix}-2 & 1 \\ -3 & -2\end{pmatrix}$.

**(c)** Describe the solution set of $-x_1 + 3x_2 + 3x_3 = 0$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$?

> **Answer.** A **plane**. It passes through the origin, since $(0,0,0)$ gives $0=0$.

**(d)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 1 & 1 & 2 \\ 0 & 1 & -2 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & 2\end{pmatrix}$

> **Answer.** (i) REF but not RREF (an entry above a leading 1 is non-zero); (ii) RREF (and so REF); (iii) not REF (the zero row is above a non-zero row).

**(e)** $A,B$ are $4\times4$ with $\det A=2$ and $\det B=-3$. Compute $\det(2A^{-1})\det(3B^{-1})$.

> **Answer.** $\det(kM)=k^n\det M$ and $\det M^{-1}=1/\det M$: $\dfrac{2^{4}}{2}\cdot\dfrac{3^{4}}{-3}=-216$.

**(f)** True or False: $\det(A+B)=\det A+\det B$.

> **Answer.** **False.** $A=B=I_2$: $\det(2I)=4\neq2$.

**(g)** Use Cramer's rule to find $x_2$ in $\begin{pmatrix}1 & -2 \\ 0 & -3\end{pmatrix}\mathbf x=\begin{pmatrix}-5 \\ -6\end{pmatrix}$.

> **Answer.** $x_2=\dfrac{\det A_2}{\det A}=\dfrac{-6}{-3}=2$.

**(h)** $A$ is an $4\times4$ matrix with $\det A=-2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$.

> **Answer.** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^{n}\cdot\frac{1}{\det A}=(-2)^{3}=-8$; and $\det(A^{-1})=\frac{1}{-2}$.

**(i)** Let $A$ be an $4\times4$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)?

> **Answer.** $4$ rows $+$ $4$ columns $=8$ expansions, all giving the same value.

**(j)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \leftrightarrow R_3$ when multiplied on the left of a $3\times3$ matrix.

> **Answer.** $E$ is obtained by applying the same ERO to $I_3$: $E=\begin{pmatrix}0 & 0 & 1 \\ 0 & 1 & 0 \\ 1 & 0 & 0\end{pmatrix}$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}-1 & 3 & -2 & 2 & -1 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & -1 & -1\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}-1 & 3 & -2 & 2 & -1 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & -1 & -1\end{array}\right)
$$
**Step 1.** $R_1 \to -R_1$
$$
\left(\begin{array}{cccc|c}1 & -3 & 2 & -2 & 1 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & -1 & -1\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 + 2R_2$,  $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{cccc|c}1 & -3 & 2 & 0 & 3 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_4$. Free variables: $x_2$, $x_3$.

**(d)** Setting $x_2=s$, $x_3=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (3 + 3s - 2t, s, t, 1)
$$
So the solution set is $\lbrace (3 + 3s - 2t, s, t, 1) : s, t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $s$, $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}3 \\ 0 \\ 0 \\ 1\end{pmatrix} + s\begin{pmatrix}3 \\ 1 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}-2 \\ 0 \\ 1 \\ 0\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}3 \\ 0 \\ 0 \\ 1\end{pmatrix}$. Check of equation 1: $(-1)(3)+(3)(0)+(-2)(0)+(2)(1) = -1$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Each $T_i$ equals the average of its four neighbours:
$$
T_1 = \frac{19 + 20 + T_2 + T_3}{4}
$$

$$
T_2 = \frac{29 + 31 + T_1 + T_4}{4}
$$

$$
T_3 = \frac{26 + 46 + T_1 + T_4}{4}
$$

$$
T_4 = \frac{15 + 48 + T_2 + T_3}{4}
$$
Multiplying by 4 and moving unknowns to the left:
$$
\begin{aligned}
4T_1 - T_2 - T_3 &= 39 \\
-T_1 + 4T_2 - T_4 &= 60 \\
-T_1 + 4T_3 - T_4 &= 72 \\
-T_2 - T_3 + 4T_4 &= 63
\end{aligned}
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 39 \\ -1 & 4 & 0 & -1 & 60 \\ -1 & 0 & 4 & -1 & 72 \\ 0 & -1 & -1 & 4 & 63\end{array}\right)
$$


**(c)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 39 \\ -1 & 4 & 0 & -1 & 60 \\ -1 & 0 & 4 & -1 & 72 \\ 0 & -1 & -1 & 4 & 63\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -60 \\ 0 & 15 & -1 & -4 & 279 \\ 0 & -4 & 4 & 0 & 12 \\ 0 & -1 & -1 & 4 & 63\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_2 \to -R_2$,  $R_1 \to R_1 + 4R_2$,  $R_3 \to R_3 + 4R_2$,  $R_4 \to R_4 - 15R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -312 \\ 0 & 1 & 1 & -4 & -63 \\ 0 & 0 & 8 & -16 & -240 \\ 0 & 0 & -16 & 56 & 1224\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{8}R_3$,  $R_1 \to R_1 - 4R_3$,  $R_2 \to R_2 - R_3$,  $R_4 \to R_4 + 16R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -192 \\ 0 & 1 & 0 & -2 & -33 \\ 0 & 0 & 1 & -2 & -30 \\ 0 & 0 & 0 & 24 & 744\end{array}\right)
$$
**Step 4.** $R_4 \to \tfrac{1}{24}R_4$,  $R_1 \to R_1 + 7R_4$,  $R_2 \to R_2 + 2R_4$,  $R_3 \to R_3 + 2R_4$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 25 \\ 0 & 1 & 0 & 0 & 29 \\ 0 & 0 & 1 & 0 & 32 \\ 0 & 0 & 0 & 1 & 31\end{array}\right)
$$
So $(T_1,T_2,T_3,T_4)=(25, 29, 32, 31)$.

**(d)** $\frac{19 + 20 + 29 + 32}{4}=\frac{100}{4}=25=T_1$ ✓.

**(e)** The coefficient matrix $M$ is the same for every choice of boundary temperatures; only the right-hand side changes. If $\mathrm{RREF}(M)=I$ then $M$ is invertible, and for every right-hand side $\mathbf{c}$ the system $M\mathbf{T}=\mathbf{c}$ has the **unique** solution $\mathbf{T}=M^{-1}\mathbf{c}$. There are no free variables and the system can never be inconsistent, since a leading 1 appears in every row. So the equilibrium temperatures are always uniquely determined.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $2\times3$.



- (i) $A^{T}B$ is defined and is $3\times3$:

$$
\begin{pmatrix}-2 & -1 & -1 \\ 5 & 0 & 4 \\ -1 & -3 & 1\end{pmatrix}
$$
- (ii) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}2 & 1 \\ 1 & 6\end{pmatrix}
$$
- (iii) $BAB$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (iv) $|AB|$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (v) $A^{T}AB^{T}$ is defined and is $3\times2$:

$$
\begin{pmatrix}-7 & -1 \\ 14 & 0 \\ -7 & -3\end{pmatrix}
$$

**(b)** 

$$
(A^2)^T=(AA)^T=A^TA^T=AA=A^2,\qquad (AA^T)^T=(A^T)^TA^T=AA^T.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-1)(-2) + (-1)(-2) + (0)(-2) + (0)(1) \\ (2)(-2) + (-2)(-2) + (0)(-2) + (-3)(1) \\ (0)(-2) + (2)(-2) + (-3)(-2) + (-2)(1)\end{pmatrix}=\begin{pmatrix}4 \\ -3 \\ 0\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (-2)\begin{pmatrix}-1 \\ 2 \\ 0\end{pmatrix} + (-2)\begin{pmatrix}-1 \\ -2 \\ 2\end{pmatrix} + (-2)\begin{pmatrix}0 \\ 0 \\ -3\end{pmatrix} + (1)\begin{pmatrix}0 \\ -3 \\ -2\end{pmatrix}=\begin{pmatrix}4 \\ -3 \\ 0\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 1 & 1 \\ 1 & 0 & 0 & 1 \\ 1 & 0 & 0 & 0 \\ 1 & 1 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}3 & 1 & 0 & 1 \\ 1 & 2 & 1 & 1 \\ 0 & 1 & 1 & 1 \\ 1 & 1 & 1 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}2 & 4 & 3 & 4 \\ 4 & 2 & 1 & 3 \\ 3 & 1 & 0 & 1 \\ 4 & 3 & 1 & 2\end{pmatrix}.
$$
So there are **3** walks of length 3 from $v_3$ to $v_1$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** Computing $AX-XA$ entry by entry:
$$
AX-XA=\begin{pmatrix}- b - c & a + b - d \\ a - c - d & b + c\end{pmatrix}
$$
so the equations are
$$
\begin{aligned}
-b - c &= 0 \\
a + b - d &= 0 \\
a - c - d &= 0 \\
b + c &= 0
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{cccc|c}0 & -1 & -1 & 0 & 0 \\ 1 & 1 & 0 & -1 & 0 \\ 1 & 0 & -1 & -1 & 0 \\ 0 & 1 & 1 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}0 & -1 & -1 & 0 & 0 \\ 1 & 1 & 0 & -1 & 0 \\ 1 & 0 & -1 & -1 & 0 \\ 0 & 1 & 1 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{cccc|c}1 & 1 & 0 & -1 & 0 \\ 0 & -1 & -1 & 0 & 0 \\ 0 & -1 & -1 & 0 & 0 \\ 0 & 1 & 1 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_1 \to R_1 - R_2$,  $R_3 \to R_3 + R_2$,  $R_4 \to R_4 - R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & -1 & 0 \\ 0 & 1 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading: $a$, $b$, free: $c$, $d$. General solution $(a,b,c,d)=(s + t, -s, s, t)$.

**(c)** Substituting the general solution, $X=\begin{pmatrix}s + t & - s \\ s & t\end{pmatrix}$. Matching entries gives $X=pI+qA$ with $p=t$ and $q=s$ (all four entries agree). The map $(s,t)\mapsto(p,q)$ is invertible, so $p,q$ can be any real numbers: **every** matrix commuting with $A$ is of the form $pI+qA$, and in particular $I$ and $A$ commute with $A$.

**(d)** $X=pI+qA$ has $X^T=pI+qA^T$, so $X$ symmetric iff $q(A-A^T)=0$. Here $A\ne A^T$, so $q=0$ is forced, i.e. only $X=pI$ (scalar matrices) are symmetric. Hence **not** every matrix commuting with $A$ is symmetric (e.g. $X=A$).


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}-1 & 1 & -1 & -2 \\ 1 & 0 & 0 & 2 \\ 1 & 1 & h - 2 & 4 - 2 h\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}-1 & 1 & -1 & -2 \\ 1 & 0 & 0 & 2 \\ 1 & 1 & h - 2 & 4 - 2 h\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 2 \\ -1 & 1 & -1 & -2 \\ 1 & 1 & h - 2 & 4 - 2 h\end{array}\right)
$$
**Step 2.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 2 \\ 0 & 1 & -1 & 0 \\ 1 & 1 & h - 2 & 4 - 2 h\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 2 \\ 0 & 1 & -1 & 0 \\ 1 & 0 & h - 1 & 4 - 2 h\end{array}\right)
$$
**Step 4.** $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 2 \\ 0 & 1 & -1 & 0 \\ 0 & 0 & h - 1 & 2 - 2 h\end{array}\right)
$$


**(c)** The last row says $(h-1)\,z=2 - 2 h$.



- (i) **Unique solution** iff $h\neq 1$.
- (ii) **No solution**: never (the last row is a multiple of $(h-1)$ on both sides, so it is $0=0$ at $h=1$).
- (iii) **Infinitely many solutions** iff $h=1$ (one free variable).

**(d)** For $h\neq 1$: $(x,y,z)=(2, -2, -2)$ (independent of $h$ here, apart from what appears above). For $h=1$ the RREF of the system is
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 2 \\ 0 & 1 & -1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
so the solution set is $\lbrace (2, t, t) : t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}2 & -2 & 2 \\ -1 & -2 & 2 \\ 3 & 0 & 0\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - 3R_1$
$$
\begin{pmatrix}1 & 2 & -2 \\ 0 & -6 & 6 \\ 0 & -6 & 6\end{pmatrix}
$$
**Step 2.** $R_2 \to -\tfrac{1}{6}R_2$,  $R_1 \to R_1 - 2R_2$,  $R_3 \to R_3 + 6R_2$
$$
\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & -1 \\ 0 & 0 & 0\end{pmatrix}
$$
The RREF has a zero row (rank $2<3$), so $\mathrm{RREF}(A)\neq I$ and $A$ is **not invertible**.

**(b)** From the RREF, $x_3$ is free. Setting it to $t$ gives $\mathbf x=t\begin{pmatrix}0 \\ 1 \\ 1\end{pmatrix}$; taking $t=1$ (to clear fractions): $\mathbf x=\begin{pmatrix}0 \\ 1 \\ 1\end{pmatrix}\neq\mathbf0$. Check: $A\mathbf x=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}=\mathbf 0$ ✓.

**(c)** Reduce $[A\mid\mathbf b]$ with the same EROs (they depend only on $A$):
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & \frac{b_{1}}{3} - \frac{b_{2}}{3} \\ 0 & 1 & -1 & - \frac{b_{1}}{6} - \frac{b_{2}}{3} \\ 0 & 0 & 0 & - b_{1} + b_{2} + b_{3}\end{array}\right)
$$
The system is consistent iff the last row is $0=0$, i.e.
$$
- b_{1} + b_{2} + b_{3}=0.
$$
(e.g. $\mathbf b=A(1,1,1)^T=\begin{pmatrix}2 \\ -1 \\ 3\end{pmatrix}$ satisfies it.)

**(d)** **No.** Elementary matrices are invertible and a product of invertible matrices is invertible, but $A$ is not invertible.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
a_{31}=0\ \text{(term vanishes)} \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(1)\left|\begin{matrix}-3 & -3 \\ -1 & 1\end{matrix}\right|=6 \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(-2)\left|\begin{matrix}-3 & 4 \\ -1 & 3\end{matrix}\right|=10
\end{aligned}
$$
Adding the three terms:

$$
\det A=16.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}-1 & -3 & -1 & 0 & -2 \\ 0 & 3 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 1 & 0 & 0 & 1 & 1\end{pmatrix}
$$
**Column 1.** $R_5 \to R_5 + R_1$
$$
\begin{pmatrix}-1 & -3 & -1 & 0 & -2 \\ 0 & 3 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & -3 & -1 & 1 & -1\end{pmatrix}
$$
**Column 2.** $R_5 \to R_5 + R_2$
$$
\begin{pmatrix}-1 & -3 & -1 & 0 & -2 \\ 0 & 3 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 0 & -1 & 1 & 2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$,  $R_5 \to R_5 + R_3$
$$
\begin{pmatrix}-1 & -3 & -1 & 0 & -2 \\ 0 & 3 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 1 & 2\end{pmatrix}
$$
**Column 4.** $R_5 \to R_5 - R_4$
$$
\begin{pmatrix}-1 & -3 & -1 & 0 & -2 \\ 0 & 3 & 0 & 0 & 3 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $-1, 3, 1, 1, 1$, so 

$$
\det B=(-1)^{0}\cdot(-1)\cdot(3)\cdot(1)\cdot(1)\cdot(1)=-3.
$$


**(c)** Row 4 equals $R_1 + R_2$, i.e. the rows are linearly dependent; subtracting these multiples of rows 1 and 2 from row 4 produces a zero row, so $\det C=0$. Hence $C$ is **not invertible**, $\det(C^TC)=(\det C)^2=0$ and $\det(3C)=3^4\cdot 0=0$.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(t)\left|\begin{matrix}2 & 0 \\ 3 & -2\end{matrix}\right|=4 t \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(-3)\left|\begin{matrix}2 & 0 \\ 3 & -2\end{matrix}\right|=12 \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(-2)\left|\begin{matrix}2 & 2 \\ 3 & 3\end{matrix}\right|=0
\end{aligned}
$$
so $\det=4 t + 12$. This is zero iff $t=-3$, so the matrix is not invertible exactly when $t=-3$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & 1 & 3 & 3 \\ -2 & 0 & -7 & -4 \\ 2 & -2 & 6 & 1 \\ 0 & 2 & -5 & 2\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 - 2R_1$
$$
\begin{pmatrix}1 & 1 & 3 & 3 \\ 0 & 2 & -1 & 2 \\ 0 & -4 & 0 & -5 \\ 0 & 2 & -5 & 2\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + 2R_2$,  $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}1 & 1 & 3 & 3 \\ 0 & 2 & -1 & 2 \\ 0 & 0 & -2 & -1 \\ 0 & 0 & -4 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - 2R_3$
$$
\begin{pmatrix}1 & 1 & 3 & 3 \\ 0 & 2 & -1 & 2 \\ 0 & 0 & -2 & -1 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 & 0 \\ -2 & 1 & 0 & 0 \\ 2 & -2 & 1 & 0 \\ 0 & 1 & 2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & 1 & 3 & 3 \\ 0 & 2 & -1 & 2 \\ 0 & 0 & -2 & -1 \\ 0 & 0 & 0 & 2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 15 = 15 \\
y_2 &= -26 - [(-2)(15)] = 4 \\
y_3 &= 16 - [(2)(15) + (-2)(4)] = -6 \\
y_4 &= -4 - [(0)(15) + (1)(4) + (2)(-6)] = 4
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_4 &= \frac{1}{2}\left(4\right) = 2 \\
x_3 &= \frac{1}{-2}\left(-6 - [(-1)(2)]\right) = 2 \\
x_2 &= \frac{1}{2}\left(4 - [(-1)(2) + (2)(2)]\right) = 1 \\
x_1 &= \frac{1}{1}\left(15 - [(1)(1) + (3)(2) + (3)(2)]\right) = 2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}2 \\ 1 \\ 2 \\ 2\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(2)\cdot(-2)\cdot(2)=-8$.

**(d)** $\det(A^2)=(\det A)^2=64$, $\det(A^TA)=\det A^T\det A=(\det A)^2=64$. Since $\det A=-8\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** The cofactors of $P$ are $C_{11}=d,\ C_{12}=-c,\ C_{21}=-b,\ C_{22}=a$, so $\operatorname{adj}(P)=C^T=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$. Then 

$$
P\operatorname{adj}(P)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I,\quad \operatorname{adj}(P)P=\begin{pmatrix}da-bc&db-bd\\-ca+ac&-cb+ad\end{pmatrix}=(ad-bc)I.
$$
So if $\det P=ad-bc\neq 0$: $P^{-1}=\dfrac{1}{ad-bc}\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$.

**(b)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(3)(1) + (0)(-6) + (0)(3)=3$. The adjoint is the transpose of $C$:
$$
\operatorname{adj}(A)=C^T=\begin{pmatrix}1 & 0 & 0 \\ -6 & 3 & -6 \\ 3 & 0 & 3\end{pmatrix},\qquad A^{-1}=\frac{1}{3}\operatorname{adj}(A)=\begin{pmatrix}\frac{1}{3} & 0 & 0 \\ -2 & 1 & -2 \\ 1 & 0 & 1\end{pmatrix}.
$$


**(c)** Using $\det(\operatorname{adj}A)=(\det A)^{n-1}$ with $n=3$: $\det(\operatorname{adj}A)=(3)^2=9$. Also $\det(2A)=2^3\det A=24$ and $\det(A^{-1}A^T)=\frac{1}{\det A}\det A=1$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}-1 & 0 & -3 & -3 \\ -1 & 1 & -5 & -1 \\ -2 & 0 & -6 & -6\end{pmatrix}
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 + R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}1 & 0 & 3 & 3 \\ 0 & 1 & -2 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}1 & 0 & 3 & 3 \\ 0 & 1 & -2 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}-2 & 0 & 4 & -4 \\ 2 & 1 & -2 & 5 \\ 1 & 0 & -2 & 2\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}1 & 0 & -2 & 2 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}1 & 0 & -2 & 2 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 0 & 3 & 3 \\ 0 & 1 & -2 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 0 & -2 & 2 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (-3s - 3t, 2s - 2t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (2s - 2t, -2s - t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$).

Containment fails: $\mathbf u=\begin{pmatrix}-3 \\ 2 \\ 1 \\ 0\end{pmatrix}$ solves $A\mathbf x=\mathbf 0$ but $B\mathbf u=\begin{pmatrix}10 \\ -6 \\ -5\end{pmatrix}\neq\mathbf 0$. So $\operatorname{Null}(A)\not\subseteq\operatorname{Null}(B)$. Hence the solution sets are not equal.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}-3 \\ 2 \\ 1 \\ 0\end{pmatrix}+ t\begin{pmatrix}-3 \\ -2 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}2 \\ 2 \\ 1 \\ -1\end{pmatrix}+s\begin{pmatrix}-3 \\ 2 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}-3 \\ -2 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (2 - 3s - 3t, -2 + 2s - 2t, s, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** For $\mathbf u\in\mathbb R^n$, $\mathbf u\cdot\mathbf u=|\mathbf u|^2$, and $\mathbf u\cdot\mathbf u=0$ only if $\mathbf u=\mathbf 0$.

**TRUE.** *Proof.* $\mathbf u\cdot\mathbf u=\sum_iu_i^2=\big(\sqrt{\sum_iu_i^2}\big)^2=|\mathbf u|^2$. A sum of squares of real numbers is $0$ only if each $u_i=0$.

**(b)** If $E$ is an elementary matrix, then $E^2=I$.

**FALSE.** Counterexample: $E=\begin{pmatrix}1&0\\1&1\end{pmatrix}$ ($R_2\to R_2+R_1$): $E^2=\begin{pmatrix}1&0\\2&1\end{pmatrix}\neq I$. (It holds for swaps only.)

**(c)** If $A$ is a square matrix with $A^2=A$, then $\det A=0$ or $\det A=1$.

**TRUE.** *Proof.* $(\det A)^2=\det(A^2)=\det A$, so $\det A(\det A-1)=0$.

**(d)** Every homogeneous SLE has infinitely many solutions.

**FALSE.** Counterexample: $x=0,\ y=0$ (coefficient matrix $I_2$) has only the trivial solution. It is true that a homogeneous system has *at least one* solution.

**(e)** If $x_i$ is a leading variable of a homogeneous SLE, then $x_i=0$ in every solution.

**FALSE.** Counterexample: $x_1+x_2=0$: $x_1$ is leading and $(1,-1)$ is a solution with $x_1=1\neq0$. A leading variable is forced to $0$ only when all the free variables to its right are $0$.


*End of solutions.*
