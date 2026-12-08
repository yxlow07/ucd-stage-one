# MATH10200 Matrix Algebra

## Practice Paper 09: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & 1 & 2 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & 1 & 0 & 3 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 2 & 3\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 1 & -2 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}$

> **Answer.** (i) RREF (and so REF); (ii) not REF (the zero row is above a non-zero row); (iii) REF but not RREF (an entry above a leading 1 is non-zero).

**(b)** $A,B$ are $3\times3$ with $\det A=3$ and $\det B=5$. Compute $\det(2A^{-1})\det(3B^{-1})$.

> **Answer.** $\det(kM)=k^n\det M$ and $\det M^{-1}=1/\det M$: $\dfrac{2^{3}}{3}\cdot\dfrac{3^{3}}{5}=\frac{72}{5}$.

**(c)** True or False: If $A$ is $m\times n$ with $m<n$ then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b$.

> **Answer.** **False.** Counterexample: $\begin{pmatrix}1&1&0\\2&2&0\end{pmatrix}\mathbf x=(1,3)^T$ is inconsistent ($R_2-2R_1$ gives $0=1$).

**(d)** Use Cramer's rule to find $x_1$ in $\begin{pmatrix}1 & 3 \\ -1 & -2\end{pmatrix}\mathbf x=\begin{pmatrix}12 \\ -8\end{pmatrix}$.

> **Answer.** $x_1=\dfrac{\det A_1}{\det A}=\dfrac{0}{1}=0$.

**(e)** $A$ is an $2\times2$ matrix with $\det A=-2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$.

> **Answer.** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^{n}\cdot\frac{1}{\det A}=(-2)^{1}=-2$; and $\det(A^{-1})=\frac{1}{-2}$.

**(f)** Let $A$ be an $7\times7$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)?

> **Answer.** $7$ rows $+$ $7$ columns $=14$ expansions, all giving the same value.

**(g)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \leftrightarrow R_3$ when multiplied on the left of a $3\times3$ matrix.

> **Answer.** $E$ is obtained by applying the same ERO to $I_3$: $E=\begin{pmatrix}0 & 0 & 1 \\ 0 & 1 & 0 \\ 1 & 0 & 0\end{pmatrix}$.

**(h)** $E$ is the elementary matrix of $R_1 \leftrightarrow R_2$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$.

> **Answer.** $E^{-1}$ is the elementary matrix of the reverse ERO $R_1 \leftrightarrow R_2$. $\det E=-1$.

**(i)** The general solution of $A\mathbf x=\mathbf b$ is $(3 + s, -2 + t, 1 + s + t, 3 + s - t)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$.

> **Answer.** Solutions of $A\mathbf x=\mathbf0$ are the differences: the coefficient vectors of $s$ and $t$. E.g. $(1, 0, 1, 1)$ (put $s=1,t=0$ minus the particular solution) and $(0, 1, 1, -1)$ (put $s=0,t=1$).

**(j)** $A$ is $4\times4$ with $\operatorname{rank}(A)=3$. How many free variables does $A\mathbf x=\mathbf 0$ have, and is $A\mathbf x=\mathbf b$ consistent for **every** $\mathbf b\in\mathbb R^{4}$?

> **Answer.** $n-r=1$ free variables. Since $\operatorname{rank}(A)<m=4$, RREF$(A)$ has a zero row, and for some $\mathbf b$ the last row of $[A|\mathbf b]$ is $0=1$: **not** consistent for every $\mathbf b$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 2 & 2 \\ -1 & 1 & 2 & 1 & 5 \\ 0 & 0 & 1 & 0 & 4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 2 & 2 \\ -1 & 1 & 2 & 1 & 5 \\ 0 & 0 & 1 & 0 & 4\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 2 & 2 \\ 0 & 1 & 2 & 3 & 7 \\ 0 & 0 & 1 & 0 & 4\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 2 & 2 \\ 0 & 1 & 2 & 3 & 7 \\ 0 & 0 & 1 & 0 & 4\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 - 2R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & 2 & 2 \\ 0 & 1 & 0 & 3 & -1 \\ 0 & 0 & 1 & 0 & 4\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_2$, $x_3$. Free variables: $x_4$.

**(d)** Setting $x_4=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (2 - 2t, -1 - 3t, 4, t)
$$
So the solution set is $\lbrace (2 - 2t, -1 - 3t, 4, t) : t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}2 \\ -1 \\ 4 \\ 0\end{pmatrix} + t\begin{pmatrix}-2 \\ -3 \\ 0 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}2 \\ -1 \\ 4 \\ 0\end{pmatrix}$. Check of equation 1: $(1)(2)+(0)(-1)+(0)(4)+(2)(0) = 2$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** One equation per junction (inflow = outflow):

- Junction A: $x_1 + 27 = x_4 + 32$
- Junction B: $x_2 + 39 = x_1 + x_5 + 25$
- Junction C: $44 = x_2 + x_3 + 15$
- Junction D: $x_3 + x_4 + x_5 + 39 = 77$

Rearranged (variables on the left):
$$
\begin{aligned}
x_1 - x_4 &= 5 \\
-x_1 + x_2 - x_5 &= -14 \\
-x_2 - x_3 &= -29 \\
x_3 + x_4 + x_5 &= 38
\end{aligned}
$$


**(b)** The augmented matrix and its reduction:
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & -1 & 0 & 5 \\ -1 & 1 & 0 & 0 & -1 & -14 \\ 0 & -1 & -1 & 0 & 0 & -29 \\ 0 & 0 & 1 & 1 & 1 & 38\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & -1 & 0 & 5 \\ 0 & 1 & 0 & -1 & -1 & -9 \\ 0 & -1 & -1 & 0 & 0 & -29 \\ 0 & 0 & 1 & 1 & 1 & 38\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & -1 & 0 & 5 \\ 0 & 1 & 0 & -1 & -1 & -9 \\ 0 & 0 & -1 & -1 & -1 & -38 \\ 0 & 0 & 1 & 1 & 1 & 38\end{array}\right)
$$
**Step 3.** $R_3 \to -R_3$,  $R_4 \to R_4 - R_3$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & -1 & 0 & 5 \\ 0 & 1 & 0 & -1 & -1 & -9 \\ 0 & 0 & 1 & 1 & 1 & 38 \\ 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


The RREF has 3 non-zero rows, so 2 of the 5 variables are free.

**(c)** Leading variables: $x_1$, $x_2$, $x_3$; free variable(s): $x_4$, $x_5$. General solution:
$$
\lbrace (5 + s, -9 + s + t, 38 - s - t, s, t) : s, t \in \mathbb{R} \rbrace
$$


**(d)** The inequalities (one per flow) are:

- $5 + s \ge 0$
- $-9 + s + t \ge 0$
- $38 - s - t \ge 0$
- $s \ge 0$
- $t \ge 0$

Choosing $s=14,\ t=6$ gives the feasible solution
$$
(19, 11, 18, 14, 6)
$$
in which every flow is a positive integer.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $2\times3$.



- (i) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}5 & -4 \\ -4 & 5\end{pmatrix}
$$
- (ii) $BAB$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (iii) $|A^{T}B|$ is defined: it is the scalar $0$.
- (iv) $A+B^{T}$ is **not defined**: sizes differ: $2\times3$ and $3\times2$.
- (v) $BA$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.

**(b)** Multiply on the left by $A^{-1}$: $A^{-1}AB=A^{-1}AC$, so $IB=IC$, i.e. $B=C$. Counterexample without invertibility: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\0&0\end{pmatrix}$, $C=\begin{pmatrix}0&0\\1&1\end{pmatrix}$ give $AB=AC=0$ but $B\neq C$.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(0)(0) + (-1)(-2) + (1)(3) + (3)(1) \\ (-2)(0) + (-3)(-2) + (2)(3) + (-3)(1) \\ (-2)(0) + (-2)(-2) + (-3)(3) + (2)(1)\end{pmatrix}=\begin{pmatrix}8 \\ 9 \\ -3\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (0)\begin{pmatrix}0 \\ -2 \\ -2\end{pmatrix} + (-2)\begin{pmatrix}-1 \\ -3 \\ -2\end{pmatrix} + (3)\begin{pmatrix}1 \\ 2 \\ -3\end{pmatrix} + (1)\begin{pmatrix}3 \\ -3 \\ 2\end{pmatrix}=\begin{pmatrix}8 \\ 9 \\ -3\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 0 & 1 \\ 0 & 0 & 0 & 1 \\ 1 & 1 & 0 & 0 \\ 0 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}0 & 1 & 1 & 0 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 2 \\ 1 & 1 & 0 & 1\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 1 & 0 & 1 \\ 1 & 1 & 0 & 1 \\ 0 & 2 & 2 & 0 \\ 0 & 1 & 1 & 2\end{pmatrix}.
$$
So there are **2** walks of length 3 from $v_3$ to $v_2$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=-2\neq 0$, so $A$ is invertible, and
$$
A^{-1}=\frac{1}{-2}\begin{pmatrix}0 & 1 \\ 2 & 3\end{pmatrix}=\begin{pmatrix}0 & - \frac{1}{2} \\ -1 & - \frac{3}{2}\end{pmatrix}.
$$


**(b)** Subtract $B$: $XA=C-B$. Multiply on the **right** by $A^{-1}$: $X=(C-B)A^{-1}$.
$$
C-B=\begin{pmatrix}5 & -1 \\ -2 & 0\end{pmatrix},\qquad X=\begin{pmatrix}5 & -1 \\ -2 & 0\end{pmatrix}\begin{pmatrix}0 & - \frac{1}{2} \\ -1 & - \frac{3}{2}\end{pmatrix}=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}.
$$


**(c)** $XA+B=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}\begin{pmatrix}3 & -1 \\ -2 & 0\end{pmatrix}+\begin{pmatrix}1 & -1 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}6 & -2 \\ -1 & 1\end{pmatrix}=C$ ✓.

**(d)** Yes: any solution must equal $(C-B)A^{-1}$, because $A$ is invertible and the derivation above was forced at each step.


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & -3 & -2 \\ -1 & 2 & h - 6 & h - 5\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & -3 & -2 \\ -1 & 2 & h - 6 & h - 5\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & -3 & -2 \\ 0 & 2 & h - 6 & h - 7\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & -3 & -2 \\ 0 & 0 & h & h - 3\end{array}\right)
$$


**(c)** The last row says $(h)\,z=h - 3$.



- (i) **Unique solution** iff $h\neq 0$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=0$: the last row becomes $0\;0\;0\;|\;-3\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=0$ the system is inconsistent.

**(d)** For $h\neq 0$: $(x,y,z)=(-2, \frac{h - 9}{h}, \frac{h - 3}{h})$. For $h=0$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Form $[A\mid I]$ and reduce:
$$
\left(\begin{array}{ccc|ccc}2 & 0 & 0 & 1 & 0 & 0 \\ 4 & 1 & 0 & 0 & 1 & 0 \\ 0 & 1 & -1 & 0 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{2}R_1$,  $R_2 \to R_2 - 4R_1$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & \frac{1}{2} & 0 & 0 \\ 0 & 1 & 0 & -2 & 1 & 0 \\ 0 & 1 & -1 & 0 & 0 & 1\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & \frac{1}{2} & 0 & 0 \\ 0 & 1 & 0 & -2 & 1 & 0 \\ 0 & 0 & -1 & 2 & -1 & 1\end{array}\right)
$$
**Step 3.** $R_3 \to -R_3$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & \frac{1}{2} & 0 & 0 \\ 0 & 1 & 0 & -2 & 1 & 0 \\ 0 & 0 & 1 & -2 & 1 & -1\end{array}\right)
$$
The left block is $I$, so $A$ is invertible and
$$
A^{-1}=\begin{pmatrix}\frac{1}{2} & 0 & 0 \\ -2 & 1 & 0 \\ -2 & 1 & -1\end{pmatrix}.
$$


**(b)** Each ERO corresponds to an elementary matrix; if the EROs are applied in the order $E_1,\dots,E_k$ then $E_k\cdots E_1A=I$, so $A^{-1}=E_k\cdots E_1$.

- $E_{1}$ ($R_1 \to \tfrac{1}{2}R_1$): $\begin{pmatrix}\frac{1}{2} & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{2}$ ($R_2 \to R_2 - 4R_1$): $\begin{pmatrix}1 & 0 & 0 \\ -4 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{3}$ ($R_3 \to R_3 - R_2$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & -1 & 1\end{pmatrix}$
- $E_{4}$ ($R_3 \to -R_3$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & -1\end{pmatrix}$

$$
A^{-1}=E_{4}\cdots E_{2}E_{1}.
$$


**(c)** $\mathbf x=A^{-1}\mathbf b=\begin{pmatrix}\frac{1}{2} & 0 & 0 \\ -2 & 1 & 0 \\ -2 & 1 & -1\end{pmatrix}\begin{pmatrix}-3 \\ -3 \\ 3\end{pmatrix}=\begin{pmatrix}- \frac{3}{2} \\ 3 \\ 0\end{pmatrix}$.

**(d)** Taking inverses, $A=E_1^{-1}E_2^{-1}\cdots E_{4}^{-1}$, where $E_i^{-1}$ is the elementary matrix of the **reverse** ERO:

- $E_{1}^{-1}$ ($R_1 \to 2R_1$)
- $E_{2}^{-1}$ ($R_2 \to R_2 + 4R_1$)
- $E_{3}^{-1}$ ($R_3 \to R_3 + R_2$)
- $E_{4}^{-1}$ ($R_3 \to -R_3$)

Since $\det E=-1,\lambda,1$ for a swap, a scaling by $\lambda$, an addition respectively, and $\det(AB)=\det A\det B$: $\det A^{-1}=\prod\det E_i=- \frac{1}{2}$, hence $\det A=-2$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{1+3}\,a_{13}\,M_{13} = +(3)\left|\begin{matrix}3 & 1 \\ 3 & 2\end{matrix}\right|=9 \\
a_{23}=0\ \text{(term vanishes)} \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(-3)\left|\begin{matrix}1 & -2 \\ 3 & 1\end{matrix}\right|=-21
\end{aligned}
$$
Adding the three terms:

$$
\det A=-12.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 1 & 1 & 0 & 1 \\ 1 & 0 & -1 & -1 & 0 \\ -1 & 0 & 0 & 1 & 0 \\ -1 & -1 & -2 & 2 & -1 \\ -1 & -1 & -2 & -2 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$,  $R_4 \to R_4 + R_1$,  $R_5 \to R_5 + R_1$
$$
\begin{pmatrix}1 & 1 & 1 & 0 & 1 \\ 0 & -1 & -2 & -1 & -1 \\ 0 & 1 & 1 & 1 & 1 \\ 0 & 0 & -1 & 2 & 0 \\ 0 & 0 & -1 & -2 & 2\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 1 & 1 & 0 & 1 \\ 0 & -1 & -2 & -1 & -1 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & 0 & -1 & 2 & 0 \\ 0 & 0 & -1 & -2 & 2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$,  $R_5 \to R_5 - R_3$
$$
\begin{pmatrix}1 & 1 & 1 & 0 & 1 \\ 0 & -1 & -2 & -1 & -1 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & 0 & 0 & 2 & 0 \\ 0 & 0 & 0 & -2 & 2\end{pmatrix}
$$
**Column 4.** $R_5 \to R_5 + R_4$
$$
\begin{pmatrix}1 & 1 & 1 & 0 & 1 \\ 0 & -1 & -2 & -1 & -1 \\ 0 & 0 & -1 & 0 & 0 \\ 0 & 0 & 0 & 2 & 0 \\ 0 & 0 & 0 & 0 & 2\end{pmatrix}
$$
Upper triangular with diagonal $1, -1, -1, 2, 2$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(-1)\cdot(-1)\cdot(2)\cdot(2)=4.
$$


**(c)** Adding a multiple of a row to another leaves $\det$ unchanged; a swap multiplies it by $-1$; scaling a row by $\lambda$ multiplies it by $\lambda$. Hence 

$$
\det B=(-1)\cdot(-2)\cdot\det A=(-1)(-2)(7)=14.
$$
$\det B\neq 0$, so $B$ is invertible.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(2)\left|\begin{matrix}2 & 0 \\ 1 & 1\end{matrix}\right|=-4 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(1)\left|\begin{matrix}2 & 0 \\ -1 & 1\end{matrix}\right|=2 \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(t)\left|\begin{matrix}2 & 2 \\ -1 & 1\end{matrix}\right|=- 4 t
\end{aligned}
$$
so $\det=- 4 t - 2$. This is zero iff $t=- \frac{1}{2}$, so the matrix is not invertible exactly when $t=- \frac{1}{2}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & -2 & 2 \\ 2 & -1 & 4 \\ 2 & -7 & 2\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - 2R_1$
$$
\begin{pmatrix}1 & -2 & 2 \\ 0 & 3 & 0 \\ 0 & -3 & -2\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & -2 & 2 \\ 0 & 3 & 0 \\ 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 2 & -1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & -2 & 2 \\ 0 & 3 & 0 \\ 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 6 = 6 \\
y_2 &= 21 - [(2)(6)] = 9 \\
y_3 &= -5 - [(2)(6) + (-1)(9)] = -8
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(-8\right) = 4 \\
x_2 &= \frac{1}{3}\left(9 - [(0)(4)]\right) = 3 \\
x_1 &= \frac{1}{1}\left(6 - [(-2)(3) + (2)(4)]\right) = 4
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}4 \\ 3 \\ 4\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(3)\cdot(-2)=-6$.

**(d)** Reuse $L,U$: $L\mathbf y=\mathbf b_2$ gives
$$
\begin{aligned}
y_1 &= 5 = 5 \\
y_2 &= 19 - [(2)(5)] = 9 \\
y_3 &= -7 - [(2)(5) + (-1)(9)] = -8
\end{aligned}
$$
then $U\mathbf x=\mathbf y$ gives
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(-8\right) = 4 \\
x_2 &= \frac{1}{3}\left(9 - [(0)(4)]\right) = 3 \\
x_1 &= \frac{1}{1}\left(5 - [(-2)(3) + (2)(4)]\right) = 3
\end{aligned}
$$
$\mathbf x=\begin{pmatrix}3 \\ 3 \\ 4\end{pmatrix}$. The expensive step (elimination) is done once; each new $\mathbf b$ costs only two cheap triangular solves.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** The cofactors of $P$ are $C_{11}=d,\ C_{12}=-c,\ C_{21}=-b,\ C_{22}=a$, so $\operatorname{adj}(P)=C^T=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$. Then 

$$
P\operatorname{adj}(P)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I,\quad \operatorname{adj}(P)P=\begin{pmatrix}da-bc&db-bd\\-ca+ac&-cb+ad\end{pmatrix}=(ad-bc)I.
$$
So if $\det P=ad-bc\neq 0$: $P^{-1}=\dfrac{1}{ad-bc}\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$.

**(b)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(4)(-4) + (-3)(-4) + (4)(2)=4$. The adjoint is the transpose of $C$:
$$
\operatorname{adj}(A)=C^T=\begin{pmatrix}-4 & -8 & 2 \\ -4 & -8 & 0 \\ 2 & 2 & -2\end{pmatrix},\qquad A^{-1}=\frac{1}{4}\operatorname{adj}(A)=\begin{pmatrix}-1 & -2 & \frac{1}{2} \\ -1 & -2 & 0 \\ \frac{1}{2} & \frac{1}{2} & - \frac{1}{2}\end{pmatrix}.
$$


**(c)** Using $\det(\operatorname{adj}A)=(\det A)^{n-1}$ with $n=3$: $\det(\operatorname{adj}A)=(4)^2=16$. Also $\det(2A)=2^3\det A=32$ and $\det(A^{-1}A^T)=\frac{1}{\det A}\det A=1$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}3 & 0 & -3 & -3 \\ -1 & 0 & 1 & 1 \\ 0 & 1 & 0 & -3\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 3R_1$
$$
\begin{pmatrix}1 & 0 & -1 & -1 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 0 & -3\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$
$$
\begin{pmatrix}1 & 0 & -1 & -1 \\ 0 & 1 & 0 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}1 & -1 & 1 & -4 \\ -1 & 2 & -1 & 5 \\ 1 & -2 & 1 & -5\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 + R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & -1 & 1 & -4 \\ 0 & 1 & 0 & 1 \\ 0 & -1 & 0 & -1\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 + R_2$,  $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 0 & 1 & -3 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 0 & -1 & -1 \\ 0 & 1 & 0 & -3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 0 & 1 & -3 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s + t, 3t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (-s + 3t, -t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$).

Containment fails: $\mathbf u=\begin{pmatrix}1 \\ 0 \\ 1 \\ 0\end{pmatrix}$ solves $A\mathbf x=\mathbf 0$ but $B\mathbf u=\begin{pmatrix}2 \\ -2 \\ 2\end{pmatrix}\neq\mathbf 0$. So $\operatorname{Null}(A)\not\subseteq\operatorname{Null}(B)$. Hence the solution sets are not equal.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 1 \\ 0\end{pmatrix}+ t\begin{pmatrix}1 \\ 3 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}3 \\ 0 \\ 1 \\ 3\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}1 \\ 3 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (-1 + s + t, -9 + 3t, s, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=-2\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A$ and $B$ are symmetric $n\times n$ matrices, then $AB$ is symmetric.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&2\end{pmatrix}$, $B=\begin{pmatrix}0&1\\1&0\end{pmatrix}$ are symmetric but $AB=\begin{pmatrix}0&1\\2&0\end{pmatrix}$ is not.

**(b)** If $A$ is invertible, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

**TRUE.** *Proof.* $A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I$ and $(A^{-1})^TA^T=(AA^{-1})^T=I$.

**(c)** If $A\mathbf x=\mathbf b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid\mathbf b])$.

**TRUE.** *Proof.* Reduce $[A\mid\mathbf b]$ to RREF. If there were a leading 1 in the last column, that row would read $0=1$, so the system would be inconsistent. Consistency means all leading 1s lie in the first $n$ columns, which are exactly the leading 1s of $\mathrm{RREF}(A)$.

**(d)** Adding $\lambda$ times one row to another row multiplies the determinant by $\lambda$.

**FALSE.** The determinant is unchanged. Counterexample to the claim: $I_2\to\begin{pmatrix}1&0\\3&1\end{pmatrix}$ by $R_2\to R_2+3R_1$: $\det=1\neq3\cdot1$.

**(e)** If some sequence of EROs turns the augmented matrix of an SLE into one containing a row $(0\;0\;\cdots\;0\mid c)$ with $c\neq0$, then the original SLE has no solution.

**TRUE.** *Proof.* EROs do not change the solution set, and the row $(0\cdots0\mid c)$ says $0=c$, which is false. So the new system, and hence the original, has no solutions.


*End of solutions.*
