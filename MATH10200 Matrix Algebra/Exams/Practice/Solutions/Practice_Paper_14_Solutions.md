# MATH10200 Matrix Algebra

## Practice Paper 14: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** $A^{-1}=\begin{pmatrix}-2 & -1 \\ 1 & 1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}0 & -1 \\ -1 & 0\end{pmatrix}$. Compute $(AB)^{-1}$.

> **Answer.** $(AB)^{-1}=B^{-1}A^{-1}=\begin{pmatrix}0 & -1 \\ -1 & 0\end{pmatrix}\begin{pmatrix}-2 & -1 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}-1 & -1 \\ 2 & 1\end{pmatrix}$ (note the reversed order).

**(b)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 3 & 1 \\ 3 & c - 2 & 1\end{array}\right)$ have a unique solution?

> **Answer.** Unique iff the coefficient determinant is non-zero: $c(c-2)-9=c^{2} - 2 c - 9\neq0$, i.e. $c\notin\lbrace 1 - \sqrt{10}, 1 + \sqrt{10}\rbrace$.

**(c)** An undirected simple graph has $9$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric?

> **Answer.** Each edge $\lbrace v_i,v_j\rbrace$ contributes a 1 at $(i,j)$ and at $(j,i)$: total $2\cdot9=18$. Yes, it is symmetric.

**(d)** $A$ is an $3\times3$ matrix with $A\operatorname{adj}(A)=\frac{1}{3}\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$.

> **Answer.** Since $A\operatorname{adj}(A)=(\det A)I$, $\det A=\frac{1}{3}$. Then $\det(\operatorname{adj}A)=(\det A)^{n-1}=(\frac{1}{3})^{2}=\frac{1}{9}$.

**(e)** Let $A=\begin{pmatrix}-2 & -2 & 0 \\ 3 & -2 & -2\end{pmatrix}$ and $B=\begin{pmatrix}-1 & -1 \\ 1 & -1 \\ 1 & 0\end{pmatrix}$. What is the $(2,1)$ entry of $AB$?

> **Answer.** Row 2 of $A$ dotted with column 1 of $B$: $(3)(-1) + (-2)(1) + (-2)(1)=-7$.

**(f)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_3$ is $G=\begin{pmatrix}0 & 0 & 1 \\ 1 & 0 & 1 \\ 0 & 0 & 0\end{pmatrix}$. How many walks of length 2 go from $v_3$ to $v_3$?

> **Answer.** $(G^2)_{33}=\sum_k G_{3k}G_{k3}=0$ (compute the $(3,3)$ entry of $G^2=\begin{pmatrix}0 & 0 & 0 \\ 0 & 0 & 1 \\ 0 & 0 & 0\end{pmatrix}$).

**(g)** Write down the augmented matrix of
$$
\begin{aligned}
-y - 3z &= -2 \\
3y + 2z &= 4 \\
-3x + 2y - 3z &= -1
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}0 & -1 & -3 & -2 \\ 0 & 3 & 2 & 4 \\ -3 & 2 & -3 & -1\end{array}\right)$

**(h)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -2 \\ 2 & -4\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-2R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-2b_1)$. Consistent iff $b_2=2\,b_1$.

**(i)** Find the value of $t$ for which $\begin{pmatrix}0 & -2 & t \\ 2 & -2 & 3 \\ -3 & 1 & 2\end{pmatrix}$ is not invertible.

> **Answer.** $\det=26 - 4 t$, which is $0$ iff $t=\frac{13}{2}$.

**(j)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 1 & 1 \\ 0 & 1 & -3 & 3 \\ 0 & 0 & 0 & 0\end{array}\right)$ have: none, one or infinitely many?

> **Answer.** Consistent with a free variable ($x_3$): **infinitely many** solutions.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccc|c}0 & 0 & 0 & 1 \\ 1 & 0 & 3 & 0 \\ 0 & 1 & -1 & -3\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccc|c}0 & 0 & 0 & 1 \\ 1 & 0 & 3 & 0 \\ 0 & 1 & -1 & -3\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 0 \\ 0 & 0 & 0 & 1 \\ 0 & 1 & -1 & -3\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 0 \\ 0 & 1 & -1 & -3 \\ 0 & 0 & 0 & 1\end{array}\right)
$$


The last row reads $0=1$ (non-zero), a contradiction.

**(c)** Leading variables: $x$, $y$. Free variables: $z$. The system is **inconsistent**.

**(d)** The solution set is empty: $\varnothing$ (no solutions).

**(e)** Replace the constant of equation 1 by $c$. The same EROs as in (b) give
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 0 \\ 0 & 1 & -1 & -3 \\ 0 & 0 & 0 & c\end{array}\right)
$$
so the system is consistent iff the last row is zero, i.e. $c=0$, giving $c=0$. For $c=0$ the RREF is
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 0 \\ 0 & 1 & -1 & -3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Leading variables: $x$, $y$; free variables: $z$. General solution: $\lbrace (-3t, -3 + t, t) : t \in \mathbb{R} \rbrace$.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Each $T_i$ equals the average of its four neighbours:
$$
T_1 = \frac{32 + 49 + T_2 + T_3}{4}
$$

$$
T_2 = \frac{13 + 7 + T_1 + T_4}{4}
$$

$$
T_3 = \frac{36 + 28 + T_1 + T_4}{4}
$$

$$
T_4 = \frac{32 + 49 + T_2 + T_3}{4}
$$
Multiplying by 4 and moving unknowns to the left:
$$
\begin{aligned}
4T_1 - T_2 - T_3 &= 81 \\
-T_1 + 4T_2 - T_4 &= 20 \\
-T_1 + 4T_3 - T_4 &= 64 \\
-T_2 - T_3 + 4T_4 &= 81
\end{aligned}
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 81 \\ -1 & 4 & 0 & -1 & 20 \\ -1 & 0 & 4 & -1 & 64 \\ 0 & -1 & -1 & 4 & 81\end{array}\right)
$$


**(c)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 81 \\ -1 & 4 & 0 & -1 & 20 \\ -1 & 0 & 4 & -1 & 64 \\ 0 & -1 & -1 & 4 & 81\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -20 \\ 0 & 15 & -1 & -4 & 161 \\ 0 & -4 & 4 & 0 & 44 \\ 0 & -1 & -1 & 4 & 81\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_2 \to -R_2$,  $R_1 \to R_1 + 4R_2$,  $R_3 \to R_3 + 4R_2$,  $R_4 \to R_4 - 15R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -344 \\ 0 & 1 & 1 & -4 & -81 \\ 0 & 0 & 8 & -16 & -280 \\ 0 & 0 & -16 & 56 & 1376\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{8}R_3$,  $R_1 \to R_1 - 4R_3$,  $R_2 \to R_2 - R_3$,  $R_4 \to R_4 + 16R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -204 \\ 0 & 1 & 0 & -2 & -46 \\ 0 & 0 & 1 & -2 & -35 \\ 0 & 0 & 0 & 24 & 816\end{array}\right)
$$
**Step 4.** $R_4 \to \tfrac{1}{24}R_4$,  $R_1 \to R_1 + 7R_4$,  $R_2 \to R_2 + 2R_4$,  $R_3 \to R_3 + 2R_4$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 34 \\ 0 & 1 & 0 & 0 & 22 \\ 0 & 0 & 1 & 0 & 33 \\ 0 & 0 & 0 & 1 & 34\end{array}\right)
$$
So $(T_1,T_2,T_3,T_4)=(34, 22, 33, 34)$.

**(d)** $\frac{32 + 49 + 22 + 33}{4}=\frac{136}{4}=34=T_1$ ✓.

**(e)** The coefficient matrix $M$ is the same for every choice of boundary temperatures; only the right-hand side changes. If $\mathrm{RREF}(M)=I$ then $M$ is invertible, and for every right-hand side $\mathbf{c}$ the system $M\mathbf{T}=\mathbf{c}$ has the **unique** solution $\mathbf{T}=M^{-1}\mathbf{c}$. There are no free variables and the system can never be inconsistent, since a leading 1 appears in every row. So the equilibrium temperatures are always uniquely determined.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times3$.



- (i) $AB+BA$ is **not defined**: inner dimensions differ: $3\times3$ times $2\times3$.
- (ii) $|AB|$ is **not defined**: determinant needs a square matrix, but this one is $2\times3$.
- (iii) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}3 & -3 \\ -3 & 5\end{pmatrix}
$$
- (iv) $A^{T}AB^{T}$ is defined and is $3\times3$:

$$
\begin{pmatrix}-2 & -2 & -3 \\ -2 & -3 & -6 \\ 2 & 1 & 0\end{pmatrix}
$$
- (v) $AB$ is defined and is $2\times3$:

$$
\begin{pmatrix}-2 & 0 & -5 \\ 2 & -2 & 4\end{pmatrix}
$$

**(b)** 

$$
(A+B)^2=A^2+AB+BA+B^2=A^2+2AB+B^2 \text{ when } BA=AB.
$$
It fails for $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\1&0\end{pmatrix}$: $AB=\begin{pmatrix}1&0\\0&0\end{pmatrix}\neq BA=\begin{pmatrix}0&0\\0&1\end{pmatrix}$, and $(A+B)^2=I\neq A^2+2AB+B^2=\begin{pmatrix}2&0\\0&0\end{pmatrix}$.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(3)(1) + (3)(3) + (2)(-2) + (1)(3) \\ (1)(1) + (-3)(3) + (2)(-2) + (3)(3) \\ (-3)(1) + (1)(3) + (-1)(-2) + (3)(3)\end{pmatrix}=\begin{pmatrix}11 \\ -3 \\ 11\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (1)\begin{pmatrix}3 \\ 1 \\ -3\end{pmatrix} + (3)\begin{pmatrix}3 \\ -3 \\ 1\end{pmatrix} + (-2)\begin{pmatrix}2 \\ 2 \\ -1\end{pmatrix} + (3)\begin{pmatrix}1 \\ 3 \\ 3\end{pmatrix}=\begin{pmatrix}11 \\ -3 \\ 11\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 1 & 0 \\ 1 & 0 & 1 & 1 \\ 1 & 1 & 0 & 1 \\ 0 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}2 & 1 & 1 & 2 \\ 1 & 3 & 2 & 1 \\ 1 & 2 & 3 & 1 \\ 2 & 1 & 1 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}2 & 5 & 5 & 2 \\ 5 & 4 & 5 & 5 \\ 5 & 5 & 4 & 5 \\ 2 & 5 & 5 & 2\end{pmatrix}.
$$
So there are **5** walks of length 3 from $v_1$ to $v_3$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** Computing $AX-XA$ entry by entry:
$$
AX-XA=\begin{pmatrix}2 b & 2 b \\ - 2 a - 2 c + 2 d & - 2 b\end{pmatrix}
$$
so the equations are
$$
\begin{aligned}
2b &= 0 \\
2b &= 0 \\
-2a - 2c + 2d &= 0 \\
-2b &= 0
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{cccc|c}0 & 2 & 0 & 0 & 0 \\ 0 & 2 & 0 & 0 & 0 \\ -2 & 0 & -2 & 2 & 0 \\ 0 & -2 & 0 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}0 & 2 & 0 & 0 & 0 \\ 0 & 2 & 0 & 0 & 0 \\ -2 & 0 & -2 & 2 & 0 \\ 0 & -2 & 0 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_1 \to -\tfrac{1}{2}R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & 1 & -1 & 0 \\ 0 & 2 & 0 & 0 & 0 \\ 0 & 2 & 0 & 0 & 0 \\ 0 & -2 & 0 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \to \tfrac{1}{2}R_2$,  $R_3 \to R_3 - 2R_2$,  $R_4 \to R_4 + 2R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 1 & -1 & 0 \\ 0 & 1 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading: $a$, $b$, free: $c$, $d$. General solution $(a,b,c,d)=(-s + t, 0, s, t)$.

**(c)** Substituting the general solution, $X=\begin{pmatrix}- s + t & 0 \\ s & t\end{pmatrix}$. Matching entries gives $X=pI+qA$ with $p=t$ and $q=- \frac{s}{2}$ (all four entries agree). The map $(s,t)\mapsto(p,q)$ is invertible, so $p,q$ can be any real numbers: **every** matrix commuting with $A$ is of the form $pI+qA$, and in particular $I$ and $A$ commute with $A$.

**(d)** $X=pI+qA$ has $X^T=pI+qA^T$, so $X$ symmetric iff $q(A-A^T)=0$. Here $A\ne A^T$, so $q=0$ is forced, i.e. only $X=pI$ (scalar matrices) are symmetric. Hence **not** every matrix commuting with $A$ is symmetric (e.g. $X=A$).


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & -3 \\ 2 & 1 & 4 & -5 \\ 2 & 2 & h + 6 & h - 4\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & -3 \\ 2 & 1 & 4 & -5 \\ 2 & 2 & h + 6 & h - 4\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & -3 \\ 2 & 1 & 4 & -5 \\ 4 & 2 & h + 8 & h - 10\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & -3 \\ 2 & 1 & 4 & -5 \\ 0 & 0 & h & h\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & -3 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & h & h\end{array}\right)
$$


**(c)** The last row says $(h)\,z=h$.



- (i) **Unique solution** iff $h\neq 0$.
- (ii) **No solution**: never (the last row is a multiple of $(h-0)$ on both sides, so it is $0=0$ at $h=0$).
- (iii) **Infinitely many solutions** iff $h=0$ (one free variable).

**(d)** For $h\neq 0$: $(x,y,z)=(-4, -1, 1)$ (independent of $h$ here, apart from what appears above). For $h=0$ the RREF of the system is
$$
\left(\begin{array}{ccc|c}1 & 0 & 1 & -3 \\ 0 & 1 & 2 & 1 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
so the solution set is $\lbrace (-3 - t, 1 - 2t, t) : t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}2 & 3 & 3 \\ -2 & 3 & 2 \\ 6 & 3 & 4\end{pmatrix}
$$
**Step 1.** $R_1 \to \tfrac{1}{2}R_1$,  $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 - 6R_1$
$$
\begin{pmatrix}1 & \frac{3}{2} & \frac{3}{2} \\ 0 & 6 & 5 \\ 0 & -6 & -5\end{pmatrix}
$$
**Step 2.** $R_2 \to \tfrac{1}{6}R_2$,  $R_1 \to R_1 - \tfrac{3}{2}R_2$,  $R_3 \to R_3 + 6R_2$
$$
\begin{pmatrix}1 & 0 & \frac{1}{4} \\ 0 & 1 & \frac{5}{6} \\ 0 & 0 & 0\end{pmatrix}
$$
The RREF has a zero row (rank $2<3$), so $\mathrm{RREF}(A)\neq I$ and $A$ is **not invertible**.

**(b)** From the RREF, $x_3$ is free. Setting it to $t$ gives $\mathbf x=t\begin{pmatrix}- \frac{1}{4} \\ - \frac{5}{6} \\ 1\end{pmatrix}$; taking $t=12$ (to clear fractions): $\mathbf x=\begin{pmatrix}-3 \\ -10 \\ 12\end{pmatrix}\neq\mathbf0$. Check: $A\mathbf x=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}=\mathbf 0$ ✓.

**(c)** Reduce $[A\mid\mathbf b]$ with the same EROs (they depend only on $A$):
$$
\left(\begin{array}{ccc|c}1 & 0 & \frac{1}{4} & \frac{b_{1}}{4} - \frac{b_{2}}{4} \\ 0 & 1 & \frac{5}{6} & \frac{b_{1}}{6} + \frac{b_{2}}{6} \\ 0 & 0 & 0 & - 2 b_{1} + b_{2} + b_{3}\end{array}\right)
$$
The system is consistent iff the last row is $0=0$, i.e.
$$
- 2 b_{1} + b_{2} + b_{3}=0.
$$
(e.g. $\mathbf b=A(1,1,1)^T=\begin{pmatrix}8 \\ 3 \\ 13\end{pmatrix}$ satisfies it.)

**(d)** **No.** Elementary matrices are invertible and a product of invertible matrices is invertible, but $A$ is not invertible.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(2)\left|\begin{matrix}-1 & 0 \\ 2 & 3\end{matrix}\right|=-6 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(2)\left|\begin{matrix}3 & 0 \\ -1 & 3\end{matrix}\right|=-18 \\
a_{33}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=-24.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & 1 & 1 & 0 \\ 0 & -1 & 0 & 1 \\ 0 & -1 & 0 & 3\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$,  $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 3\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}3 & 3 & 0 & 3 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$
Upper triangular with diagonal $3, 1, 1, 2$, so 

$$
\det B=(-1)^{0}\cdot(3)\cdot(1)\cdot(1)\cdot(2)=6.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=3$):
$$
\det(3P^{-1})\det(2Q^{-1})=3^{3}\cdot\tfrac{1}{-2}\cdot2^{3}\cdot\tfrac{1}{6}=-18,
$$
$$
\det(P^TQ)=\det P\det Q=-12,\qquad \det(P^3)=-2^3=-8.
$$
$\det(PQ)=-12\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 1 (the row containing $t$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(t)\left|\begin{matrix}-3 & -3 \\ 1 & -2\end{matrix}\right|=9 t \\
(-1)^{1+2}\,a_{12}\,M_{12} = -(1)\left|\begin{matrix}2 & -3 \\ 2 & -2\end{matrix}\right|=-2 \\
(-1)^{1+3}\,a_{13}\,M_{13} = +(2)\left|\begin{matrix}2 & -3 \\ 2 & 1\end{matrix}\right|=16
\end{aligned}
$$
so $\det=9 t + 14$. This is zero iff $t=- \frac{14}{9}$, so the matrix is not invertible exactly when $t=- \frac{14}{9}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}2 & -1 & -1 & 2 \\ 2 & -3 & -1 & 4 \\ 0 & 2 & 1 & 1 \\ 6 & 1 & -2 & 6\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_4 \to R_4 - 3R_1$
$$
\begin{pmatrix}2 & -1 & -1 & 2 \\ 0 & -2 & 0 & 2 \\ 0 & 2 & 1 & 1 \\ 0 & 4 & 1 & 0\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$,  $R_4 \to R_4 + 2R_2$
$$
\begin{pmatrix}2 & -1 & -1 & 2 \\ 0 & -2 & 0 & 2 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 1 & 4\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}2 & -1 & -1 & 2 \\ 0 & -2 & 0 & 2 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 & 0 \\ 1 & 1 & 0 & 0 \\ 0 & -1 & 1 & 0 \\ 3 & -2 & 1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}2 & -1 & -1 & 2 \\ 0 & -2 & 0 & 2 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 9 = 9 \\
y_2 &= 11 - [(1)(9)] = 2 \\
y_3 &= -6 - [(0)(9) + (-1)(2)] = -4 \\
y_4 &= 18 - [(3)(9) + (-2)(2) + (1)(-4)] = -1
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_4 &= \frac{1}{1}\left(-1\right) = -1 \\
x_3 &= \frac{1}{1}\left(-4 - [(3)(-1)]\right) = -1 \\
x_2 &= \frac{1}{-2}\left(2 - [(0)(-1) + (2)(-1)]\right) = -2 \\
x_1 &= \frac{1}{2}\left(9 - [(-1)(-2) + (-1)(-1) + (2)(-1)]\right) = 4
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}4 \\ -2 \\ -1 \\ -1\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(2)\cdot(-2)\cdot(1)\cdot(1)=-4$.

**(d)** $\det(A^2)=(\det A)^2=16$, $\det(A^TA)=\det A^T\det A=(\det A)^2=16$. Since $\det A=-4\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}2 & -2 & 0 & 2 \\ 2 & -1 & 1 & 3 \\ 0 & 0 & 3 & 0 \\ 0 & -1 & -1 & 0\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$
$$
\begin{pmatrix}2 & -2 & 0 & 2 \\ 0 & 1 & 1 & 1 \\ 0 & 0 & 3 & 0 \\ 0 & -1 & -1 & 0\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}2 & -2 & 0 & 2 \\ 0 & 1 & 1 & 1 \\ 0 & 0 & 3 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Diagonal entries: $2, 1, 3, 1$ with 0 swaps, so $\det B=(-1)^{0}\cdot(2)\cdot(1)\cdot(3)\cdot(1)=6$.

**(b)** Replace column 2 of $B$ by $\mathbf c$:
$$
B_2=\begin{pmatrix}2 & 8 & 0 & 2 \\ 2 & 8 & 1 & 3 \\ 0 & -3 & 3 & 0 \\ 0 & 4 & -1 & 0\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_2 \to R_2 - R_1$
$$
\begin{pmatrix}2 & 8 & 0 & 2 \\ 0 & 0 & 1 & 1 \\ 0 & -3 & 3 & 0 \\ 0 & 4 & -1 & 0\end{pmatrix}
$$
**Column 2.** $R_2 \leftrightarrow R_3$,  $R_4 \to R_4 + \tfrac{4}{3}R_2$
$$
\begin{pmatrix}2 & 8 & 0 & 2 \\ 0 & -3 & 3 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 3 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - 3R_3$
$$
\begin{pmatrix}2 & 8 & 0 & 2 \\ 0 & -3 & 3 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & -3\end{pmatrix}
$$
$\det B_2=(-1)^{1}\cdot(2)\cdot(-3)\cdot(1)\cdot(-3)=-18$. Cramer: $x_2=\dfrac{\det B_2}{\det B}=\dfrac{-18}{6}=-3$.

**(c)** 

$$
M=\begin{pmatrix}1 & 0 & 0 \\ -1 & 0 & 1 \\ 2 & -1 & -1\end{pmatrix},\quad C=\begin{pmatrix}1 & 0 & 0 \\ 1 & 0 & -1 \\ 2 & 1 & -1\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}1 & 1 & 2 \\ 0 & 0 & 1 \\ 0 & -1 & -1\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(-1, 0, 0)$ and $\det G=-1$ ✓.

**(d)** $G^{-1}=\frac{1}{-1}\operatorname{adj}(G)=\begin{pmatrix}-1 & -1 & -2 \\ 0 & 0 & -1 \\ 0 & 1 & 1\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 0 & -1 & -3 \\ 0 & 1 & 2 & 9 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$
$$
\begin{pmatrix}0 & 1 & 2 & 9 \\ 0 & 0 & -1 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** $R_2 \to -R_2$,  $R_1 \to R_1 - 2R_2$
$$
\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & -1 & -1 & -6 \\ 0 & 2 & 2 & 12 \\ 0 & 1 & 1 & 6\end{pmatrix}
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}0 & 1 & 1 & 6 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 1 & 1 & 6 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, -3t, -3t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, -t - 6u, t, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ -3 \\ -3 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}0 \\ -1 \\ 1 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ -3 \\ -3 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-1 \\ 1 \\ 0 \\ -2\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ -3 \\ -3 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, -5 - 3t, -6 - 3t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** For $A=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ we have $A\operatorname{adj}(A)=(\det A)I$.

**TRUE.** *Proof.* $\operatorname{adj}(A)=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$ and $A\operatorname{adj}(A)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I$.

**(b)** Every upper triangular matrix is invertible.

**FALSE.** Counterexample: $\begin{pmatrix}1&0\\0&0\end{pmatrix}$ is upper triangular but has determinant $0$ (an upper triangular matrix is invertible iff all diagonal entries are non-zero).

**(c)** If $G$ is the adjacency matrix of a directed graph, then $(G^2)_{ij}$ is the number of walks of length $2$ from vertex $i$ to vertex $j$.

**TRUE.** *Proof.* $(G^2)_{ij}=\sum_kG_{ik}G_{kj}$. The term for $k$ equals $1$ exactly when there is an edge $i\to k$ and an edge $k\to j$, i.e. when $i\to k\to j$ is a walk through $k$; otherwise it is $0$. Summing over $k$ counts all such walks.

**(d)** If $A$ has more columns than rows, then the only solution of $A\mathbf x=\mathbf0$ is $\mathbf x=\mathbf0$.

**FALSE.** Counterexample: $A=(1\ \ 1)$: $A(1,-1)^T=0$. More columns than rows forces a free variable, hence non-trivial solutions.

**(e)** An SLE can have exactly two distinct solutions.

**FALSE.** If $\mathbf u\neq\mathbf v$ are solutions, then $\mathbf u+t(\mathbf v-\mathbf u)$ is a solution for every real $t$, since $A(\mathbf u+t(\mathbf v-\mathbf u))=(1-t)\mathbf b+t\mathbf b=\mathbf b$, giving infinitely many solutions. So an SLE has $0$, $1$ or infinitely many solutions, never exactly two.


*End of solutions.*
