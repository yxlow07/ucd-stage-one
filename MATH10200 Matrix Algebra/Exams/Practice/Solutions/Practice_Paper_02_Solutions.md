# MATH10200 Matrix Algebra

## Practice Paper 02: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Let $A=\begin{pmatrix}3 & -1 & 1 \\ -1 & 2 & 3\end{pmatrix}$ and $B=\begin{pmatrix}1 & 2 \\ 1 & 1 \\ 1 & -2\end{pmatrix}$. What is the $(1,1)$ entry of $AB$?

> **Answer.** Row 1 of $A$ dotted with column 1 of $B$: $(3)(1) + (-1)(1) + (1)(1)=3$.

**(b)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_3$ is $G=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 1 \\ 0 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_2$ to $v_1$?

> **Answer.** $(G^2)_{21}=\sum_k G_{2k}G_{k1}=0$ (compute the $(2,1)$ entry of $G^2=\begin{pmatrix}1 & 0 & 1 \\ 0 & 2 & 0 \\ 1 & 0 & 1\end{pmatrix}$).

**(c)** Write down the augmented matrix of
$$
\begin{aligned}
-2x - 3y - 2z &= 2 \\
x - y - 3z &= 5 \\
3y - 2z &= 3
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}-2 & -3 & -2 & 2 \\ 1 & -1 & -3 & 5 \\ 0 & 3 & -2 & 3\end{array}\right)$

**(d)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & 2 \\ 5 & 10\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-5R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-5b_1)$. Consistent iff $b_2=5\,b_1$.

**(e)** Find the value of $t$ for which $\begin{pmatrix}1 & 3 & 1 \\ 0 & t & -1 \\ 4 & 3 & 0\end{pmatrix}$ is not invertible.

> **Answer.** $\det=- 4 t - 9$, which is $0$ iff $t=- \frac{9}{4}$.

**(f)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 0 & 1 \\ 0 & 0 & 1 & -2 \\ 0 & 0 & 0 & 1\end{array}\right)$ have: none, one or infinitely many?

> **Answer.** The last row is $0=1\neq0$: inconsistent, so **no** solutions (cardinality 0).

**(g)** $A$ is $4\times2$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric.

> **Answer.** $A^TA$ is $2\times2$ and $AA^T$ is $4\times4$. Both are symmetric: $(A^TA)^T=A^TA$ and $(AA^T)^T=AA^T$.

**(h)** How many $3\times3$ lower-triangular elementary matrices with all entries in $\lbrace0,1,-1\rbrace$ are there, not counting $I$?

> **Answer.** Row additions $R_i\to R_i\pm R_j$ with $i>j$: $3$ pairs $\times2$ signs $=6$. Scalings $R_i\to-R_i$: $3$. Swaps are not lower triangular. Total $9$.

**(i)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-2 & -1 \\ 1 & -2\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$.

> **Answer.** $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$, so the block is $-A^{-1}BA^{-1}=\begin{pmatrix}3 & -4 \\ -1 & 3\end{pmatrix}$.

**(j)** Describe the solution set of $2x_1 + 3x_2 + 2x_3 = 0$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$?

> **Answer.** A **plane**. It passes through the origin, since $(0,0,0)$ gives $0=0$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 2 & 5 \\ -1 & 1 & -5 & -2 & -6 \\ -2 & 0 & -6 & -3 & -7\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 2 & 5 \\ -1 & 1 & -5 & -2 & -6 \\ -2 & 0 & -6 & -3 & -7\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$,  $R_3 \to R_3 + 2R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 2 & 5 \\ 0 & 1 & -2 & 0 & -1 \\ 0 & 0 & 0 & 1 & 3\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 2 & 5 \\ 0 & 1 & -2 & 0 & -1 \\ 0 & 0 & 0 & 1 & 3\end{array}\right)
$$
**Step 3.** $R_1 \to R_1 - 2R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 0 & -1 \\ 0 & 1 & -2 & 0 & -1 \\ 0 & 0 & 0 & 1 & 3\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(d)** Setting $x_3=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (-1 - 3t, -1 + 2t, t, 3)
$$
So the solution set is $\lbrace (-1 - 3t, -1 + 2t, t, 3) : t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}-1 \\ -1 \\ 0 \\ 3\end{pmatrix} + t\begin{pmatrix}-3 \\ 2 \\ 1 \\ 0\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}-1 \\ -1 \\ 0 \\ 3\end{pmatrix}$. Check of equation 1: $(1)(-1)+(0)(-1)+(3)(0)+(2)(3) = 5$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Each $T_i$ equals the average of its four neighbours:
$$
T_1 = \frac{7 + 22 + T_2 + T_3}{4}
$$

$$
T_2 = \frac{36 + 6 + T_1 + T_4}{4}
$$

$$
T_3 = \frac{23 + 15 + T_1 + T_4}{4}
$$

$$
T_4 = \frac{15 + 6 + T_2 + T_3}{4}
$$
Multiplying by 4 and moving unknowns to the left:
$$
\begin{aligned}
4T_1 - T_2 - T_3 &= 29 \\
-T_1 + 4T_2 - T_4 &= 42 \\
-T_1 + 4T_3 - T_4 &= 38 \\
-T_2 - T_3 + 4T_4 &= 21
\end{aligned}
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 29 \\ -1 & 4 & 0 & -1 & 42 \\ -1 & 0 & 4 & -1 & 38 \\ 0 & -1 & -1 & 4 & 21\end{array}\right)
$$


**(c)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 29 \\ -1 & 4 & 0 & -1 & 42 \\ -1 & 0 & 4 & -1 & 38 \\ 0 & -1 & -1 & 4 & 21\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -42 \\ 0 & 15 & -1 & -4 & 197 \\ 0 & -4 & 4 & 0 & -4 \\ 0 & -1 & -1 & 4 & 21\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_2 \to -R_2$,  $R_1 \to R_1 + 4R_2$,  $R_3 \to R_3 + 4R_2$,  $R_4 \to R_4 - 15R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -126 \\ 0 & 1 & 1 & -4 & -21 \\ 0 & 0 & 8 & -16 & -88 \\ 0 & 0 & -16 & 56 & 512\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{8}R_3$,  $R_1 \to R_1 - 4R_3$,  $R_2 \to R_2 - R_3$,  $R_4 \to R_4 + 16R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -82 \\ 0 & 1 & 0 & -2 & -10 \\ 0 & 0 & 1 & -2 & -11 \\ 0 & 0 & 0 & 24 & 336\end{array}\right)
$$
**Step 4.** $R_4 \to \tfrac{1}{24}R_4$,  $R_1 \to R_1 + 7R_4$,  $R_2 \to R_2 + 2R_4$,  $R_3 \to R_3 + 2R_4$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 16 \\ 0 & 1 & 0 & 0 & 18 \\ 0 & 0 & 1 & 0 & 17 \\ 0 & 0 & 0 & 1 & 14\end{array}\right)
$$
So $(T_1,T_2,T_3,T_4)=(16, 18, 17, 14)$.

**(d)** $\frac{7 + 22 + 18 + 17}{4}=\frac{64}{4}=16=T_1$ ✓.

**(e)** The coefficient matrix $M$ is the same for every choice of boundary temperatures; only the right-hand side changes. If $\mathrm{RREF}(M)=I$ then $M$ is invertible, and for every right-hand side $\mathbf{c}$ the system $M\mathbf{T}=\mathbf{c}$ has the **unique** solution $\mathbf{T}=M^{-1}\mathbf{c}$. There are no free variables and the system can never be inconsistent, since a leading 1 appears in every row. So the equilibrium temperatures are always uniquely determined.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $3\times2$ and $B$ is $2\times2$.



- (i) $A^{T}A$ is defined and is $2\times2$:

$$
\begin{pmatrix}5 & -1 \\ -1 & 1\end{pmatrix}
$$
- (ii) $A^{T}+B$ is **not defined**: sizes differ: $2\times3$ and $2\times2$.
- (iii) $BA$ is **not defined**: inner dimensions differ: $2\times2$ times $3\times2$.
- (iv) $(AB^{T})^{-1}$ is **not defined**: an inverse needs a square matrix, but this one is $3\times2$.
- (v) $A^{T}AB^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}-11 & -5 \\ 3 & 1\end{pmatrix}
$$

**(b)** Multiply on the left by $A^{-1}$: $A^{-1}AB=A^{-1}AC$, so $IB=IC$, i.e. $B=C$. Counterexample without invertibility: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\0&0\end{pmatrix}$, $C=\begin{pmatrix}0&0\\1&1\end{pmatrix}$ give $AB=AC=0$ but $B\neq C$.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(2)(2) + (-3)(0) + (0)(-1) + (-3)(-1) \\ (-1)(2) + (-2)(0) + (3)(-1) + (-3)(-1) \\ (3)(2) + (0)(0) + (3)(-1) + (-1)(-1)\end{pmatrix}=\begin{pmatrix}7 \\ -2 \\ 4\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}2 \\ -1 \\ 3\end{pmatrix} + (0)\begin{pmatrix}-3 \\ -2 \\ 0\end{pmatrix} + (-1)\begin{pmatrix}0 \\ 3 \\ 3\end{pmatrix} + (-1)\begin{pmatrix}-3 \\ -3 \\ -1\end{pmatrix}=\begin{pmatrix}7 \\ -2 \\ 4\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 0 & 1 \\ 0 & 0 & 1 & 1 \\ 0 & 1 & 0 & 1 \\ 1 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 1 & 1 & 0 \\ 1 & 2 & 1 & 1 \\ 1 & 1 & 2 & 1 \\ 0 & 1 & 1 & 3\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 1 & 1 & 3 \\ 1 & 2 & 3 & 4 \\ 1 & 3 & 2 & 4 \\ 3 & 4 & 4 & 2\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_3$ to $v_1$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** Computing $AX-XA$ entry by entry:
$$
AX-XA=\begin{pmatrix}- c & a - 4 b - d \\ 4 c & c\end{pmatrix}
$$
so the equations are
$$
\begin{aligned}
-c &= 0 \\
a - 4b - d &= 0 \\
4c &= 0 \\
c &= 0
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{cccc|c}0 & 0 & -1 & 0 & 0 \\ 1 & -4 & 0 & -1 & 0 \\ 0 & 0 & 4 & 0 & 0 \\ 0 & 0 & 1 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}0 & 0 & -1 & 0 & 0 \\ 1 & -4 & 0 & -1 & 0 \\ 0 & 0 & 4 & 0 & 0 \\ 0 & 0 & 1 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & -1 & 0 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & 0 & 4 & 0 & 0 \\ 0 & 0 & 1 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_3 \to R_3 - 4R_2$,  $R_4 \to R_4 - R_2$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & -1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading: $a$, $c$, free: $b$, $d$. General solution $(a,b,c,d)=(4s + t, s, 0, t)$.

**(c)** Substituting the general solution, $X=\begin{pmatrix}4 s + t & s \\ 0 & t\end{pmatrix}$. Matching entries gives $X=pI+qA$ with $p=2 s + t$ and $q=- s$ (all four entries agree). The map $(s,t)\mapsto(p,q)$ is invertible, so $p,q$ can be any real numbers: **every** matrix commuting with $A$ is of the form $pI+qA$, and in particular $I$ and $A$ commute with $A$.

**(d)** $X=pI+qA$ has $X^T=pI+qA^T$, so $X$ symmetric iff $q(A-A^T)=0$. Here $A\ne A^T$, so $q=0$ is forced, i.e. only $X=pI$ (scalar matrices) are symmetric. Hence **not** every matrix commuting with $A$ is symmetric (e.g. $X=A$).


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}2 & 2 & h + 7 & 3 - h \\ 0 & 1 & 3 & 1 \\ 1 & 0 & 2 & -1\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}2 & 2 & h + 7 & 3 - h \\ 0 & 1 & 3 & 1 \\ 1 & 0 & 2 & -1\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -1 \\ 0 & 1 & 3 & 1 \\ 2 & 2 & h + 7 & 3 - h\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -1 \\ 0 & 1 & 3 & 1 \\ 2 & 0 & h + 1 & 1 - h\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -1 \\ 0 & 1 & 3 & 1 \\ 0 & 0 & h - 3 & 3 - h\end{array}\right)
$$


**(c)** The last row says $(h-3)\,z=3 - h$.



- (i) **Unique solution** iff $h\neq 3$.
- (ii) **No solution**: never (the last row is a multiple of $(h-3)$ on both sides, so it is $0=0$ at $h=3$).
- (iii) **Infinitely many solutions** iff $h=3$ (one free variable).

**(d)** For $h\neq 3$: $(x,y,z)=(1, 4, -1)$ (independent of $h$ here, apart from what appears above). For $h=3$ the RREF of the system is
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -1 \\ 0 & 1 & 3 & 1 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
so the solution set is $\lbrace (-1 - 2t, 1 - 3t, t) : t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}1 & 3 & 0 \\ 1 & 1 & 3 \\ 1 & 5 & -3\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & 3 & 0 \\ 0 & -2 & 3 \\ 0 & 2 & -3\end{pmatrix}
$$
**Step 2.** $R_2 \to -\tfrac{1}{2}R_2$,  $R_1 \to R_1 - 3R_2$,  $R_3 \to R_3 - 2R_2$
$$
\begin{pmatrix}1 & 0 & \frac{9}{2} \\ 0 & 1 & - \frac{3}{2} \\ 0 & 0 & 0\end{pmatrix}
$$
The RREF has a zero row (rank $2<3$), so $\mathrm{RREF}(A)\neq I$ and $A$ is **not invertible**.

**(b)** From the RREF, $x_3$ is free. Setting it to $t$ gives $\mathbf x=t\begin{pmatrix}- \frac{9}{2} \\ \frac{3}{2} \\ 1\end{pmatrix}$; taking $t=2$ (to clear fractions): $\mathbf x=\begin{pmatrix}-9 \\ 3 \\ 2\end{pmatrix}\neq\mathbf0$. Check: $A\mathbf x=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}=\mathbf 0$ ✓.

**(c)** Reduce $[A\mid\mathbf b]$ with the same EROs (they depend only on $A$):
$$
\left(\begin{array}{ccc|c}1 & 0 & \frac{9}{2} & - \frac{b_{1}}{2} + \frac{3 b_{2}}{2} \\ 0 & 1 & - \frac{3}{2} & \frac{b_{1}}{2} - \frac{b_{2}}{2} \\ 0 & 0 & 0 & - 2 b_{1} + b_{2} + b_{3}\end{array}\right)
$$
The system is consistent iff the last row is $0=0$, i.e.
$$
- 2 b_{1} + b_{2} + b_{3}=0.
$$
(e.g. $\mathbf b=A(1,1,1)^T=\begin{pmatrix}4 \\ 5 \\ 3\end{pmatrix}$ satisfies it.)

**(d)** **No.** Elementary matrices are invertible and a product of invertible matrices is invertible, but $A$ is not invertible.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{1+3}\,a_{13}\,M_{13} = +(1)\left|\begin{matrix}3 & 0 \\ -3 & -3\end{matrix}\right|=-9 \\
a_{23}=0\ \text{(term vanishes)} \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(2)\left|\begin{matrix}4 & 4 \\ 3 & 0\end{matrix}\right|=-24
\end{aligned}
$$
Adding the three terms:

$$
\det A=-33.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}2 & 0 & 2 & -2 \\ 2 & 3 & -1 & 1 \\ 2 & 0 & 4 & 0 \\ -2 & -3 & 1 & 0\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$,  $R_4 \to R_4 + R_1$
$$
\begin{pmatrix}2 & 0 & 2 & -2 \\ 0 & 3 & -3 & 3 \\ 0 & 0 & 2 & 2 \\ 0 & -3 & 3 & -2\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}2 & 0 & 2 & -2 \\ 0 & 3 & -3 & 3 \\ 0 & 0 & 2 & 2 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $2, 3, 2, 1$, so 

$$
\det B=(-1)^{0}\cdot(2)\cdot(3)\cdot(2)\cdot(1)=12.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=4$):
$$
\det(2P^{-1})\det(-1Q^{-1})=2^{4}\cdot\tfrac{1}{-2}\cdot-1^{4}\cdot\tfrac{1}{-3}=\frac{8}{3},
$$
$$
\det(P^TQ)=\det P\det Q=6,\qquad \det(P^3)=-2^3=-8.
$$
$\det(PQ)=6\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(3)\left|\begin{matrix}-3 & 2 \\ 1 & -2\end{matrix}\right|=-12 \\
a_{22}=0\ \text{(term vanishes)} \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(t)\left|\begin{matrix}2 & -3 \\ 2 & 1\end{matrix}\right|=- 8 t
\end{aligned}
$$
so $\det=- 8 t - 12$. This is zero iff $t=- \frac{3}{2}$, so the matrix is not invertible exactly when $t=- \frac{3}{2}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & -2 & 1 & 3 \\ -2 & 5 & 0 & -5 \\ 2 & -3 & 6 & 7 \\ 1 & -3 & -5 & 4\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 - 2R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & -2 & 1 & 3 \\ 0 & 1 & 2 & 1 \\ 0 & 1 & 4 & 1 \\ 0 & -1 & -6 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - R_2$,  $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}1 & -2 & 1 & 3 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 2 & 0 \\ 0 & 0 & -4 & 2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + 2R_3$
$$
\begin{pmatrix}1 & -2 & 1 & 3 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 2 & 0 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 & 0 \\ -2 & 1 & 0 & 0 \\ 2 & 1 & 1 & 0 \\ 1 & -1 & -2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & -2 & 1 & 3 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 2 & 0 \\ 0 & 0 & 0 & 2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= -4 = -4 \\
y_2 &= 7 - [(-2)(-4)] = -1 \\
y_3 &= -15 - [(2)(-4) + (1)(-1)] = -6 \\
y_4 &= 11 - [(1)(-4) + (-1)(-1) + (-2)(-6)] = 2
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_4 &= \frac{1}{2}\left(2\right) = 1 \\
x_3 &= \frac{1}{2}\left(-6 - [(0)(1)]\right) = -3 \\
x_2 &= \frac{1}{1}\left(-1 - [(2)(-3) + (1)(1)]\right) = 4 \\
x_1 &= \frac{1}{1}\left(-4 - [(-2)(4) + (1)(-3) + (3)(1)]\right) = 4
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}4 \\ 4 \\ -3 \\ 1\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(1)\cdot(2)\cdot(2)=4$.

**(d)** $\det(A^2)=(\det A)^2=16$, $\det(A^TA)=\det A^T\det A=(\det A)^2=16$. Since $\det A=4\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}-1 & 0 & -1 & 0 \\ -1 & 1 & 0 & 0 \\ -1 & 0 & -2 & 1 \\ -1 & 0 & 0 & -2\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}-1 & 0 & -1 & 0 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 1 & -2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}-1 & 0 & -1 & 0 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Diagonal entries: $-1, 1, -1, -1$ with 0 swaps, so $\det B=(-1)^{0}\cdot(-1)\cdot(1)\cdot(-1)\cdot(-1)=-1$.

**(b)** Replace column 4 of $B$ by $\mathbf c$:
$$
B_4=\begin{pmatrix}-1 & 0 & -1 & -5 \\ -1 & 1 & 0 & -3 \\ -1 & 0 & -2 & -9 \\ -1 & 0 & 0 & 2\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}-1 & 0 & -1 & -5 \\ 0 & 1 & 1 & 2 \\ 0 & 0 & -1 & -4 \\ 0 & 0 & 1 & 7\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}-1 & 0 & -1 & -5 \\ 0 & 1 & 1 & 2 \\ 0 & 0 & -1 & -4 \\ 0 & 0 & 0 & 3\end{pmatrix}
$$
$\det B_4=(-1)^{0}\cdot(-1)\cdot(1)\cdot(-1)\cdot(3)=3$. Cramer: $x_4=\dfrac{\det B_4}{\det B}=\dfrac{3}{-1}=-3$.

**(c)** 

$$
M=\begin{pmatrix}0 & 0 & -2 \\ -1 & -1 & 0 \\ -2 & 0 & -2\end{pmatrix},\quad C=\begin{pmatrix}0 & 0 & -2 \\ 1 & -1 & 0 \\ -2 & 0 & -2\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}0 & 1 & -2 \\ 0 & -1 & 0 \\ -2 & 0 & -2\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(-2, 0, 0)$ and $\det G=-2$ ✓.

**(d)** $G^{-1}=\frac{1}{-2}\operatorname{adj}(G)=\begin{pmatrix}0 & - \frac{1}{2} & 1 \\ 0 & \frac{1}{2} & 0 \\ 1 & 0 & 1\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}1 & -2 & 0 & -3 \\ 1 & -2 & 1 & -1 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 - R_1$
$$
\begin{pmatrix}1 & -2 & 0 & -3 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}1 & -2 & 0 & -3 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}-2 & 4 & -1 & 4 \\ 4 & -8 & 2 & -8 \\ -6 & 12 & -3 & 12\end{pmatrix}
$$
**Step 1.** $R_1 \to -\tfrac{1}{2}R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 + 6R_1$
$$
\begin{pmatrix}1 & -2 & \frac{1}{2} & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & -2 & 0 & -3 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & -2 & \frac{1}{2} & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (2s + 3t, s, -2t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (2s - \frac{1}{2}t + 2u, s, t, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}3 \\ 0 \\ -2 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}- \frac{1}{2} \\ 0 \\ 1 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}3 \\ 0 \\ -2 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}1 \\ -2 \\ 3 \\ 3\end{pmatrix}+s\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}3 \\ 0 \\ -2 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (-4 + 2s + 3t, s, 9 - 2t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** For every $m\times n$ matrix $A$ and $n\times p$ matrix $B$, $(AB)^T=B^TA^T$.

**TRUE.** *Proof.* Both sides are $p\times m$. For all $i,j$: $((AB)^T)_{ij}=(AB)_{ji}=\sum_{k=1}^nA_{jk}B_{ki}=\sum_{k=1}^n(B^T)_{ik}(A^T)_{kj}=(B^TA^T)_{ij}$.

**(b)** Every $3\times6$ matrix $A$ of rank $3$ is row-equivalent to a matrix of the form $[I_3\mid B]$ with $B$ a $3\times3$ matrix.

**FALSE.** Counterexample: $A=\begin{pmatrix}0&1&0&0&0&0\\0&0&1&0&0&0\\0&0&0&1&0&0\end{pmatrix}$ is in RREF with rank $3$, with pivots in columns $2,3,4$, not in the first three columns. By uniqueness of RREF it is not row-equivalent to any $[I_3\mid B]$.

**(c)** A system of three linear equations in three unknowns always has exactly one solution.

**FALSE.** Counterexample: $x+y+z=1,\ 2x+2y+2z=2,\ 3x+3y+3z=3$ has infinitely many solutions, and $x+y+z=0,\ x+y+z=1,\ x-y=0$ has none.

**(d)** If $A$ and $B$ are invertible $n\times n$ matrices, then $A+B$ is invertible.

**FALSE.** Counterexample: $A=I$ and $B=-I$ are invertible but $A+B=0$ is not.

**(e)** If $A$ is invertible, then $\det(A^{-1})=\dfrac{1}{\det A}$.

**TRUE.** *Proof.* $1=\det I=\det(AA^{-1})=\det A\,\det(A^{-1})$, and $\det A\neq0$ for invertible $A$ (otherwise the product would be $0$).


*End of solutions.*
