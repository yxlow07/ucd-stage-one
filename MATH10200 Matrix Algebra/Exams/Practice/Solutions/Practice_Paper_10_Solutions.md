# MATH10200 Matrix Algebra

## Practice Paper 10: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Write down the $(2,2)$ entry of $\begin{pmatrix}-2 & 1 \\ -3 & 2\end{pmatrix}^{-1}$.

> **Answer.** $\det=-1$ and $A^{-1}=\frac{1}{-1}\begin{pmatrix}2 & -1 \\ 3 & -2\end{pmatrix}=\begin{pmatrix}-2 & 1 \\ -3 & 2\end{pmatrix}$, so the entry is $2$.

**(b)** Let $A=\begin{pmatrix}2 & -2 & 2 \\ -2 & 2 & 3\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}-2 \\ 0 \\ 1\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it.

> **Answer.** $A\mathbf x=(-2)\begin{pmatrix}2 \\ -2\end{pmatrix}+(0)\begin{pmatrix}-2 \\ 2\end{pmatrix}+(1)\begin{pmatrix}2 \\ 3\end{pmatrix}=\begin{pmatrix}-2 \\ 7\end{pmatrix}$.

**(c)** Let $A=\begin{pmatrix}1 & 0 & 3 & 0 & 3 \\ 0 & 1 & -1 & -2 & 1 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(0, -2, 1, 0, 1)$
- (B) $(0, -2, -1, -1, 1)$
- (C) $(0, -2, -1, 0, 0)$
- (D) $(0, -2, -1, 0, 1)$

> **Answer.** Only (D). A vector is in $\operatorname{Null}(A)$ iff $A\mathbf x=\mathbf 0$, i.e. $x_1=-(3x_3 + 3x_5)$ and $x_2=-(-x_3 - 2x_4 + x_5)$ for the free entries $x_3,x_4,x_5$.

**(d)** Write down the $(3,1)$ minor and the $(3,1)$ cofactor of $\begin{pmatrix}1 & 2 & -2 \\ 4 & 1 & 0 \\ 2 & 0 & 1\end{pmatrix}$.

> **Answer.** $M_{31}=\left|\begin{matrix}2 & -2 \\ 1 & 0\end{matrix}\right|=2$ and $C_{31}=(-1)^{3+1}M_{31}=2$.

**(e)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}0 & 1 & -1 & 0 & 2 \\ 0 & 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_2$, $x_4$. Free variables: $x_1$, $x_3$.

**(f)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $3\times6$ and $\operatorname{rank}(A)=3$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=6-3=3$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(g)** Let $\mathbf u=(4, -2, 1)$ and $\mathbf v=(2, -1, 0)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(4)(2) + (-2)(-1) + (1)(0)=10$ and $|\mathbf u|=\sqrt{21}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=21$).

**(h)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ -2 & 1 & 0 \\ 1 & 2 & 1\end{pmatrix}$ and $U=\begin{pmatrix}2 & 3 & -1 \\ 0 & -2 & 1 \\ 0 & 0 & 4\end{pmatrix}$. Find $\det A$.

> **Answer.** $\det A=\det L\det U=1\cdot(2)(-2)(4)=-16$.

**(i)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have?

> **Answer.** RREF $=I$, so $A$ is invertible and $A\mathbf x=\mathbf 0$ has only the trivial solution.

**(j)** Let $A=\begin{pmatrix}3 & 1 & 2 & 4 & 2 \\ -1 & -3 & 1 & -1 & -3 \\ 1 & -1 & 0 & 0 & 4\end{pmatrix}$. Write down row 1 of the matrix obtained by $R_1 \to R_1 - R_3$.

> **Answer.** Row 1 $=(3, 1, 2, 4, 2)-1\,$(row 3) $=(2, 2, 2, 4, -2)$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}-1 & 1 & 0 & 5 & 1 \\ 1 & 0 & -3 & -2 & -3 \\ -1 & 0 & 3 & 2 & 4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}-1 & 1 & 0 & 5 & 1 \\ 1 & 0 & -3 & -2 & -3 \\ -1 & 0 & 3 & 2 & 4\end{array}\right)
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & -1 & 0 & -5 & -1 \\ 0 & 1 & -3 & 3 & -2 \\ 0 & -1 & 3 & -3 & 3\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 + R_2$,  $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & -2 & -3 \\ 0 & 1 & -3 & 3 & -2 \\ 0 & 0 & 0 & 0 & 1\end{array}\right)
$$


The last row reads $0=1$ (non-zero), a contradiction.

**(c)** Leading variables: $x_1$, $x_2$. Free variables: $x_3$, $x_4$. The system is **inconsistent**.

**(d)** The solution set is empty: $\varnothing$ (no solutions).

**(e)** Replace the constant of equation 3 by $c$. The same EROs as in (b) give
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & -2 & -3 \\ 0 & 1 & -3 & 3 & -2 \\ 0 & 0 & 0 & 0 & c - 3\end{array}\right)
$$
so the system is consistent iff the last row is zero, i.e. $c - 3=0$, giving $c=3$. For $c=3$ the RREF is
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & -2 & -3 \\ 0 & 1 & -3 & 3 & -2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading variables: $x_1$, $x_2$; free variables: $x_3$, $x_4$. General solution: $\lbrace (-3 + 3s + 2t, -2 + 3s - 3t, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Each $T_i$ equals the average of its four neighbours:
$$
T_1 = \frac{50 + 29 + T_2 + T_3}{4}
$$

$$
T_2 = \frac{8 + 25 + T_1 + T_4}{4}
$$

$$
T_3 = \frac{35 + 42 + T_1 + T_4}{4}
$$

$$
T_4 = \frac{10 + 33 + T_2 + T_3}{4}
$$
Multiplying by 4 and moving unknowns to the left:
$$
\begin{aligned}
4T_1 - T_2 - T_3 &= 79 \\
-T_1 + 4T_2 - T_4 &= 33 \\
-T_1 + 4T_3 - T_4 &= 77 \\
-T_2 - T_3 + 4T_4 &= 43
\end{aligned}
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 79 \\ -1 & 4 & 0 & -1 & 33 \\ -1 & 0 & 4 & -1 & 77 \\ 0 & -1 & -1 & 4 & 43\end{array}\right)
$$


**(c)** 

$$
\left(\begin{array}{cccc|c}4 & -1 & -1 & 0 & 79 \\ -1 & 4 & 0 & -1 & 33 \\ -1 & 0 & 4 & -1 & 77 \\ 0 & -1 & -1 & 4 & 43\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 4R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & -4 & 0 & 1 & -33 \\ 0 & 15 & -1 & -4 & 211 \\ 0 & -4 & 4 & 0 & 44 \\ 0 & -1 & -1 & 4 & 43\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_2 \to -R_2$,  $R_1 \to R_1 + 4R_2$,  $R_3 \to R_3 + 4R_2$,  $R_4 \to R_4 - 15R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 4 & -15 & -205 \\ 0 & 1 & 1 & -4 & -43 \\ 0 & 0 & 8 & -16 & -128 \\ 0 & 0 & -16 & 56 & 856\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{8}R_3$,  $R_1 \to R_1 - 4R_3$,  $R_2 \to R_2 - R_3$,  $R_4 \to R_4 + 16R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -7 & -141 \\ 0 & 1 & 0 & -2 & -27 \\ 0 & 0 & 1 & -2 & -16 \\ 0 & 0 & 0 & 24 & 600\end{array}\right)
$$
**Step 4.** $R_4 \to \tfrac{1}{24}R_4$,  $R_1 \to R_1 + 7R_4$,  $R_2 \to R_2 + 2R_4$,  $R_3 \to R_3 + 2R_4$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 0 & 34 \\ 0 & 1 & 0 & 0 & 23 \\ 0 & 0 & 1 & 0 & 34 \\ 0 & 0 & 0 & 1 & 25\end{array}\right)
$$
So $(T_1,T_2,T_3,T_4)=(34, 23, 34, 25)$.

**(d)** $\frac{50 + 29 + 23 + 34}{4}=\frac{136}{4}=34=T_1$ ✓.

**(e)** The coefficient matrix $M$ is the same for every choice of boundary temperatures; only the right-hand side changes. If $\mathrm{RREF}(M)=I$ then $M$ is invertible, and for every right-hand side $\mathbf{c}$ the system $M\mathbf{T}=\mathbf{c}$ has the **unique** solution $\mathbf{T}=M^{-1}\mathbf{c}$. There are no free variables and the system can never be inconsistent, since a leading 1 appears in every row. So the equilibrium temperatures are always uniquely determined.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times2$ and $B$ is $2\times3$.



- (i) $A^{T}B$ is defined and is $2\times3$:

$$
\begin{pmatrix}0 & 3 & -3 \\ 0 & -1 & 2\end{pmatrix}
$$
- (ii) $BA$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.
- (iii) $(AB^{T})^{-1}$ is **not defined**: inner dimensions differ: $2\times2$ times $3\times2$.
- (iv) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}
$$
- (v) $|BA|$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.

**(b)** 

$$
A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I,\qquad (A^{-1})^TA^T=(AA^{-1})^T=I.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(1)(3) + (3)(-2) + (3)(-1) + (0)(1) \\ (-1)(3) + (-3)(-2) + (2)(-1) + (3)(1) \\ (2)(3) + (3)(-2) + (0)(-1) + (-3)(1)\end{pmatrix}=\begin{pmatrix}-6 \\ 4 \\ -3\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (3)\begin{pmatrix}1 \\ -1 \\ 2\end{pmatrix} + (-2)\begin{pmatrix}3 \\ -3 \\ 3\end{pmatrix} + (-1)\begin{pmatrix}3 \\ 2 \\ 0\end{pmatrix} + (1)\begin{pmatrix}0 \\ 3 \\ -3\end{pmatrix}=\begin{pmatrix}-6 \\ 4 \\ -3\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 1 & 1 & 0 \\ 1 & 0 & 0 & 0 & 1 \\ 1 & 0 & 0 & 1 & 1 \\ 1 & 0 & 1 & 0 & 1 \\ 0 & 1 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}3 & 0 & 1 & 1 & 3 \\ 0 & 2 & 2 & 2 & 0 \\ 1 & 2 & 3 & 2 & 1 \\ 1 & 2 & 2 & 3 & 1 \\ 3 & 0 & 1 & 1 & 3\end{pmatrix},\qquad G^3=\begin{pmatrix}2 & 6 & 7 & 7 & 2 \\ 6 & 0 & 2 & 2 & 6 \\ 7 & 2 & 4 & 5 & 7 \\ 7 & 2 & 5 & 4 & 7 \\ 2 & 6 & 7 & 7 & 2\end{pmatrix}.
$$
So there are **7** walks of length 3 from $v_3$ to $v_1$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** Computing $AX-XA$ entry by entry:
$$
AX-XA=\begin{pmatrix}- 2 b - 2 c & 2 a + b - 2 d \\ 2 a - c - 2 d & 2 b + 2 c\end{pmatrix}
$$
so the equations are
$$
\begin{aligned}
-2b - 2c &= 0 \\
2a + b - 2d &= 0 \\
2a - c - 2d &= 0 \\
2b + 2c &= 0
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{cccc|c}0 & -2 & -2 & 0 & 0 \\ 2 & 1 & 0 & -2 & 0 \\ 2 & 0 & -1 & -2 & 0 \\ 0 & 2 & 2 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}0 & -2 & -2 & 0 & 0 \\ 2 & 1 & 0 & -2 & 0 \\ 2 & 0 & -1 & -2 & 0 \\ 0 & 2 & 2 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to \tfrac{1}{2}R_1$,  $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{cccc|c}1 & \frac{1}{2} & 0 & -1 & 0 \\ 0 & -2 & -2 & 0 & 0 \\ 0 & -1 & -1 & 0 & 0 \\ 0 & 2 & 2 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to -R_2$,  $R_1 \to R_1 - \tfrac{1}{2}R_2$,  $R_3 \to R_3 + 2R_2$,  $R_4 \to R_4 - 2R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & - \frac{1}{2} & -1 & 0 \\ 0 & 1 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading: $a$, $b$, free: $c$, $d$. General solution $(a,b,c,d)=(\frac{1}{2}s + t, -s, s, t)$.

**(c)** Substituting the general solution, $X=\begin{pmatrix}\frac{s}{2} + t & - s \\ s & t\end{pmatrix}$. Matching entries gives $X=pI+qA$ with $p=\frac{s}{2} + t$ and $q=\frac{s}{2}$ (all four entries agree). The map $(s,t)\mapsto(p,q)$ is invertible, so $p,q$ can be any real numbers: **every** matrix commuting with $A$ is of the form $pI+qA$, and in particular $I$ and $A$ commute with $A$.

**(d)** $X=pI+qA$ has $X^T=pI+qA^T$, so $X$ symmetric iff $q(A-A^T)=0$. Here $A\ne A^T$, so $q=0$ is forced, i.e. only $X=pI$ (scalar matrices) are symmetric. Hence **not** every matrix commuting with $A$ is symmetric (e.g. $X=A$).


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & -3 \\ -1 & 1 & 1 & 0 \\ 0 & -2 & h & 2 h + 6\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & -3 \\ -1 & 1 & 1 & 0 \\ 0 & -2 & h & 2 h + 6\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & -3 \\ 0 & 1 & 0 & -3 \\ 0 & -2 & h & 2 h + 6\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & -3 \\ 0 & 1 & 0 & -3 \\ 0 & 0 & h & 2 h\end{array}\right)
$$


**(c)** The last row says $(h)\,z=2 h$.



- (i) **Unique solution** iff $h\neq 0$.
- (ii) **No solution**: never (the last row is a multiple of $(h-0)$ on both sides, so it is $0=0$ at $h=0$).
- (iii) **Infinitely many solutions** iff $h=0$ (one free variable).

**(d)** For $h\neq 0$: $(x,y,z)=(-1, -3, 2)$ (independent of $h$ here, apart from what appears above). For $h=0$ the RREF of the system is
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & -3 \\ 0 & 1 & 0 & -3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
so the solution set is $\lbrace (-3 + t, -3, t) : t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}2 & 1 & -2 \\ 0 & -1 & 3 \\ 2 & 0 & 1\end{pmatrix}
$$
**Step 1.** $R_1 \to \tfrac{1}{2}R_1$,  $R_3 \to R_3 - 2R_1$
$$
\begin{pmatrix}1 & \frac{1}{2} & -1 \\ 0 & -1 & 3 \\ 0 & -1 & 3\end{pmatrix}
$$
**Step 2.** $R_2 \to -R_2$,  $R_1 \to R_1 - \tfrac{1}{2}R_2$,  $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 0 & \frac{1}{2} \\ 0 & 1 & -3 \\ 0 & 0 & 0\end{pmatrix}
$$
The RREF has a zero row (rank $2<3$), so $\mathrm{RREF}(A)\neq I$ and $A$ is **not invertible**.

**(b)** From the RREF, $x_3$ is free. Setting it to $t$ gives $\mathbf x=t\begin{pmatrix}- \frac{1}{2} \\ 3 \\ 1\end{pmatrix}$; taking $t=2$ (to clear fractions): $\mathbf x=\begin{pmatrix}-1 \\ 6 \\ 2\end{pmatrix}\neq\mathbf0$. Check: $A\mathbf x=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}=\mathbf 0$ ✓.

**(c)** Reduce $[A\mid\mathbf b]$ with the same EROs (they depend only on $A$):
$$
\left(\begin{array}{ccc|c}1 & 0 & \frac{1}{2} & \frac{b_{1}}{2} + \frac{b_{2}}{2} \\ 0 & 1 & -3 & - b_{2} \\ 0 & 0 & 0 & - b_{1} - b_{2} + b_{3}\end{array}\right)
$$
The system is consistent iff the last row is $0=0$, i.e.
$$
- b_{1} - b_{2} + b_{3}=0.
$$
(e.g. $\mathbf b=A(1,1,1)^T=\begin{pmatrix}1 \\ 2 \\ 3\end{pmatrix}$ satisfies it.)

**(d)** **No.** Elementary matrices are invertible and a product of invertible matrices is invertible, but $A$ is not invertible.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(-2)\left|\begin{matrix}0 & 1 \\ 4 & 1\end{matrix}\right|=8 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(1)\left|\begin{matrix}-1 & 1 \\ 4 & 1\end{matrix}\right|=5 \\
a_{33}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=13.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 0 & 1 & 0 \\ 0 & 2 & 0 & 0 \\ -1 & 0 & 1 & 0 \\ 1 & 2 & 1 & 2\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 + R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & 0 & 1 & 0 \\ 0 & 2 & 0 & 0 \\ 0 & 0 & 2 & 0 \\ 0 & 2 & 0 & 2\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 0 \\ 0 & 2 & 0 & 0 \\ 0 & 0 & 2 & 0 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$
Upper triangular with diagonal $1, 2, 2, 2$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(2)\cdot(2)\cdot(2)=8.
$$


**(c)** Adding a multiple of a row to another leaves $\det$ unchanged; a swap multiplies it by $-1$; scaling a row by $\lambda$ multiplies it by $\lambda$. Hence 

$$
\det B=(-1)\cdot(3)\cdot\det A=(-1)(3)(7)=-21.
$$
$\det B\neq 0$, so $B$ is invertible.

**(d)** Expand along row 1 (the row containing $t$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(2)\left|\begin{matrix}-1 & 0 \\ -1 & -1\end{matrix}\right|=2 \\
(-1)^{1+2}\,a_{12}\,M_{12} = -(t)\left|\begin{matrix}-1 & 0 \\ -2 & -1\end{matrix}\right|=- t \\
(-1)^{1+3}\,a_{13}\,M_{13} = +(1)\left|\begin{matrix}-1 & -1 \\ -2 & -1\end{matrix}\right|=-1
\end{aligned}
$$
so $\det=1 - t$. This is zero iff $t=1$, so the matrix is not invertible exactly when $t=1$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & 2 & 1 & 3 \\ 2 & -2 & 1 & -5 \\ 1 & 2 & 3 & 1 \\ -2 & 6 & 1 & 9\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 + R_1$,  $R_4 \to R_4 - 2R_1$
$$
\begin{pmatrix}-1 & 2 & 1 & 3 \\ 0 & 2 & 3 & 1 \\ 0 & 4 & 4 & 4 \\ 0 & 2 & -1 & 3\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - 2R_2$,  $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}-1 & 2 & 1 & 3 \\ 0 & 2 & 3 & 1 \\ 0 & 0 & -2 & 2 \\ 0 & 0 & -4 & 2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - 2R_3$
$$
\begin{pmatrix}-1 & 2 & 1 & 3 \\ 0 & 2 & 3 & 1 \\ 0 & 0 & -2 & 2 \\ 0 & 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 & 0 \\ -2 & 1 & 0 & 0 \\ -1 & 2 & 1 & 0 \\ 2 & 1 & 2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & 2 & 1 & 3 \\ 0 & 2 & 3 & 1 \\ 0 & 0 & -2 & 2 \\ 0 & 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 9 = 9 \\
y_2 &= -10 - [(-2)(9)] = 8 \\
y_3 &= 11 - [(-1)(9) + (2)(8)] = 4 \\
y_4 &= 26 - [(2)(9) + (1)(8) + (2)(4)] = -8
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_4 &= \frac{1}{-2}\left(-8\right) = 4 \\
x_3 &= \frac{1}{-2}\left(4 - [(2)(4)]\right) = 2 \\
x_2 &= \frac{1}{2}\left(8 - [(3)(2) + (1)(4)]\right) = -1 \\
x_1 &= \frac{1}{-1}\left(9 - [(2)(-1) + (1)(2) + (3)(4)]\right) = 3
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}3 \\ -1 \\ 2 \\ 4\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(2)\cdot(-2)\cdot(-2)=-8$.

**(d)** $\det(A^2)=(\det A)^2=64$, $\det(A^TA)=\det A^T\det A=(\det A)^2=64$. Since $\det A=-8\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}-6 & 2 & 9 \\ -3 & 1 & 3 \\ -3 & 0 & 3\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}-6 & -2 & 9 \\ 3 & 1 & -3 \\ -3 & 0 & 3\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}-6 & 3 & -3 \\ -2 & 1 & 0 \\ 9 & -3 & 3\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(1)(-6) + (0)(-2) + (1)(9)=3$. Hence
$$
A^{-1}=\frac{1}{3}\begin{pmatrix}-6 & 3 & -3 \\ -2 & 1 & 0 \\ 9 & -3 & 3\end{pmatrix}=\begin{pmatrix}-2 & 1 & -1 \\ - \frac{2}{3} & \frac{1}{3} & 0 \\ 3 & -1 & 1\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}3 & 0 & 0 \\ 0 & 3 & 0 \\ 0 & 0 & 3\end{pmatrix}=3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=3$.

$$
A_1=\begin{pmatrix}0 & 0 & 1 \\ 3 & 3 & 2 \\ 5 & 3 & 0\end{pmatrix},\qquad \det A_1=-6,\qquad x_1=\frac{\det A_1}{\det A}=\frac{-6}{3}=-2
$$
$$
A_2=\begin{pmatrix}1 & 0 & 1 \\ 2 & 3 & 2 \\ -1 & 5 & 0\end{pmatrix},\qquad \det A_2=3,\qquad x_2=\frac{\det A_2}{\det A}=\frac{3}{3}=1
$$
$$
A_3=\begin{pmatrix}1 & 0 & 0 \\ 2 & 3 & 3 \\ -1 & 3 & 5\end{pmatrix},\qquad \det A_3=6,\qquad x_3=\frac{\det A_3}{\det A}=\frac{6}{3}=2
$$
So $\mathbf x=\begin{pmatrix}-2 \\ 1 \\ 2\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=\frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 2 & -6\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 - R_1$
$$
\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 2 & -6\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 - 2R_2$
$$
\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 1 & 4 & -9 \\ 0 & 2 & 5 & -9 \\ 0 & 0 & 2 & -6\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 - 2R_1$
$$
\begin{pmatrix}0 & 1 & 4 & -9 \\ 0 & 0 & -3 & 9 \\ 0 & 0 & 2 & -6\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to \tfrac{1}{2}R_2$,  $R_1 \to R_1 - 4R_2$,  $R_3 \to R_3 + 3R_2$
$$
\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, -3t, 3t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, -3t, 3t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ -3 \\ 3 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ -3 \\ 3 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-2 \\ 3 \\ -1 \\ 3\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ -3 \\ 3 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, 12 - 3t, -10 + 3t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A$ is $m\times n$ with $m<n$, then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b\in\mathbb R^m$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1&0\\2&2&0\end{pmatrix}$ ($2\times3$), $\mathbf b=(1,3)^T$: row $2-2\times$row $1$ gives $0=1$.

**(b)** Every SLE with more unknowns than equations has at least one solution.

**FALSE.** Counterexample: $x+y+z=1,\ x+y+z=2$ has $2$ equations and $3$ unknowns but is inconsistent.

**(c)** The product of two elementary matrices is an elementary matrix.

**FALSE.** Counterexample: $E_1=\begin{pmatrix}1&0\\1&1\end{pmatrix}$ ($R_2\to R_2+R_1$) and $E_2=\begin{pmatrix}2&0\\0&1\end{pmatrix}$ ($R_1\to2R_1$): $E_1E_2=\begin{pmatrix}2&0\\2&1\end{pmatrix}$ differs from $I$ in two positions, so it cannot be obtained from $I$ by a single ERO.

**(d)** If $A$ is an upper triangular $n\times n$ matrix, then $\det A=a_{11}a_{22}\cdots a_{nn}$.

**TRUE.** *Proof.* Expand along the first column: only $a_{11}$ can be non-zero, so $\det A=a_{11}\det A'$ where $A'$ is the upper triangular matrix with diagonal $a_{22},\dots,a_{nn}$. Repeat (induction).

**(e)** If $A,B$ are $n\times n$ matrices with $AB=BA$, then $A^2B=BA^2$.

**TRUE.** *Proof.* $A^2B=A(AB)=A(BA)=(AB)A=(BA)A=BA^2$.


*End of solutions.*
