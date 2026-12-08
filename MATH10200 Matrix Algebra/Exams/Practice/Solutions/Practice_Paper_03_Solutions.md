# MATH10200 Matrix Algebra

## Practice Paper 03: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** True or False: $\det(AB)=\det(BA)$ for $n\times n$ matrices.

> **Answer.** **True.** Both equal $\det A\det B$.

**(b)** Use Cramer's rule to find $x_2$ in $\begin{pmatrix}-1 & 4 \\ 1 & 0\end{pmatrix}\mathbf x=\begin{pmatrix}-6 \\ -2\end{pmatrix}$.

> **Answer.** $x_2=\dfrac{\det A_2}{\det A}=\dfrac{8}{-4}=-2$.

**(c)** $A$ is an $3\times3$ matrix with $\det A=5$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$.

> **Answer.** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^{n}\cdot\frac{1}{\det A}=(5)^{2}=25$; and $\det(A^{-1})=\frac{1}{5}$.

**(d)** Let $A$ be an $8\times8$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)?

> **Answer.** $8$ rows $+$ $8$ columns $=16$ expansions, all giving the same value.

**(e)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \to 2R_1$ when multiplied on the left of a $3\times3$ matrix.

> **Answer.** $E$ is obtained by applying the same ERO to $I_3$: $E=\begin{pmatrix}2 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$.

**(f)** $E$ is the elementary matrix of $R_1 \to 5R_1$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$.

> **Answer.** $E^{-1}$ is the elementary matrix of the reverse ERO $R_1 \to \tfrac{1}{5}R_1$. $\det E=5$.

**(g)** The general solution of $A\mathbf x=\mathbf b$ is $(-2 + s, 1 + t, 2 + s + 2t, -2)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$.

> **Answer.** Solutions of $A\mathbf x=\mathbf0$ are the differences: the coefficient vectors of $s$ and $t$. E.g. $(1, 0, 1, 0)$ (put $s=1,t=0$ minus the particular solution) and $(0, 1, 2, 0)$ (put $s=0,t=1$).

**(h)** $A$ is $3\times3$ with $\operatorname{rank}(A)=2$. How many free variables does $A\mathbf x=\mathbf 0$ have, and is $A\mathbf x=\mathbf b$ consistent for **every** $\mathbf b\in\mathbb R^{3}$?

> **Answer.** $n-r=1$ free variables. Since $\operatorname{rank}(A)<m=3$, RREF$(A)$ has a zero row, and for some $\mathbf b$ the last row of $[A|\mathbf b]$ is $0=1$: **not** consistent for every $\mathbf b$.

**(i)** Write down $\det\begin{pmatrix}0 & 0 & 1 & 4 \\ 0 & -1 & -2 & -3 \\ -1 & 4 & 3 & 3 \\ 0 & 0 & 0 & 3\end{pmatrix}$.

> **Answer.** Swapping rows $1,3$ gives the triangular matrix $\begin{pmatrix}-1 & 4 & 3 & 3 \\ 0 & -1 & -2 & -3 \\ 0 & 0 & 1 & 4 \\ 0 & 0 & 0 & 3\end{pmatrix}$ with $\det=3$; one swap flips the sign: $\det=-3$.

**(j)** $A$ is $5\times3$ and $B$ is $2\times3$. Is $BA$ defined? If so, what is its size?

> **Answer.** $BA$ is not defined (columns of $B$ ($3$) vs rows of $A$ ($5$)).

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & 2 & 1 & -1 & -3 \\ 2 & 4 & 3 & -3 & -5 \\ -2 & -4 & -4 & 4 & 4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & 2 & 1 & -1 & -3 \\ 2 & 4 & 3 & -3 & -5 \\ -2 & -4 & -4 & 4 & 4\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 + 2R_1$
$$
\left(\begin{array}{cccc|c}1 & 2 & 1 & -1 & -3 \\ 0 & 0 & 1 & -1 & 1 \\ 0 & 0 & -2 & 2 & -2\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 - R_2$,  $R_3 \to R_3 + 2R_2$
$$
\left(\begin{array}{cccc|c}1 & 2 & 0 & 0 & -4 \\ 0 & 0 & 1 & -1 & 1 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_3$. Free variables: $x_2$, $x_4$.

**(d)** Setting $x_2=s$, $x_4=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (-4 - 2s, s, 1 + t, t)
$$
So the solution set is $\lbrace (-4 - 2s, s, 1 + t, t) : s, t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $s$, $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}-4 \\ 0 \\ 1 \\ 0\end{pmatrix} + s\begin{pmatrix}-2 \\ 1 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}0 \\ 0 \\ 1 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}-4 \\ 0 \\ 1 \\ 0\end{pmatrix}$. Check of equation 1: $(1)(-4)+(2)(0)+(1)(1)+(-1)(0) = -3$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Count atoms of each element, reactants minus products $=0$:

- K: $x - 3z = 0$
- O: $x + 4y - 4z - w = 0$
- H: $x + 3y - 2w = 0$
- P: $y - z = 0$

Augmented matrix (columns $x, y, z, w$ | RHS):
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 1 & 4 & -4 & -1 & 0 \\ 1 & 3 & 0 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 1 & 4 & -4 & -1 & 0 \\ 1 & 3 & 0 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 0 & 4 & -1 & -1 & 0 \\ 0 & 3 & 3 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_3 \to R_3 - 3R_2$,  $R_4 \to R_4 - 4R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 0 & 1 & -1 & 0 & 0 \\ 0 & 0 & 6 & -2 & 0 \\ 0 & 0 & 3 & -1 & 0\end{array}\right)
$$
**Step 3.** $R_3 \leftrightarrow R_4$,  $R_3 \to \tfrac{1}{3}R_3$,  $R_1 \to R_1 + 3R_3$,  $R_2 \to R_2 + R_3$,  $R_4 \to R_4 - 6R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 0 \\ 0 & 1 & 0 & - \frac{1}{3} & 0 \\ 0 & 0 & 1 & - \frac{1}{3} & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Free variable: $w$ (leading: $x$, $y$, $z$). General solution: $(t, \frac{1}{3}t, \frac{1}{3}t, t) $ with $w=t$, i.e.
$$
t\begin{pmatrix}1 \\ \frac{1}{3} \\ \frac{1}{3} \\ 1\end{pmatrix}
$$
Multiply by 3 to clear fractions (smallest positive integers): $(x, y, z, w)=(3, 1, 1, 3)$. Balanced equation:
$$
3\,\mathrm{KOH} + \,\mathrm{H_3PO_4} \longrightarrow \,\mathrm{K_3PO_4} + 3\,\mathrm{H_2O}
$$


**(d)** The system is homogeneous, so $\mathbf{0}$ is always a solution. Here there are 4 unknowns but only 3 independent equations (rank 3), so at least one variable is free. Any multiple of a balanced equation is balanced, which is exactly the free parameter.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times2$ and $B$ is $2\times3$.



- (i) $A^{T}A$ is defined and is $2\times2$:

$$
\begin{pmatrix}4 & -4 \\ -4 & 8\end{pmatrix}
$$
- (ii) $A+B$ is **not defined**: sizes differ: $2\times2$ and $2\times3$.
- (iii) $BAB$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.
- (iv) $A^{2}$ is defined and is $2\times2$:

$$
\begin{pmatrix}-4 & 4 \\ -4 & 0\end{pmatrix}
$$
- (v) $AB$ is defined and is $2\times3$:

$$
\begin{pmatrix}4 & -2 & -2 \\ 2 & 0 & 2\end{pmatrix}
$$

**(b)** 

$$
(A+B)^2=A^2+AB+BA+B^2=A^2+2AB+B^2 \text{ when } BA=AB.
$$
It fails for $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\1&0\end{pmatrix}$: $AB=\begin{pmatrix}1&0\\0&0\end{pmatrix}\neq BA=\begin{pmatrix}0&0\\0&1\end{pmatrix}$, and $(A+B)^2=I\neq A^2+2AB+B^2=\begin{pmatrix}2&0\\0&0\end{pmatrix}$.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-2)(-1) + (2)(-1) + (-3)(3) + (0)(0) \\ (-2)(-1) + (-3)(-1) + (0)(3) + (1)(0) \\ (0)(-1) + (0)(-1) + (0)(3) + (2)(0)\end{pmatrix}=\begin{pmatrix}-9 \\ 5 \\ 0\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (-1)\begin{pmatrix}-2 \\ -2 \\ 0\end{pmatrix} + (-1)\begin{pmatrix}2 \\ -3 \\ 0\end{pmatrix} + (3)\begin{pmatrix}-3 \\ 0 \\ 0\end{pmatrix} + (0)\begin{pmatrix}0 \\ 1 \\ 2\end{pmatrix}=\begin{pmatrix}-9 \\ 5 \\ 0\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 0 & 1 \\ 1 & 0 & 1 & 1 \\ 0 & 0 & 0 & 1 \\ 0 & 1 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}0 & 1 & 0 & 0 \\ 0 & 1 & 0 & 2 \\ 0 & 1 & 0 & 0 \\ 1 & 0 & 1 & 1\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 0 & 1 & 1 \\ 1 & 2 & 1 & 1 \\ 1 & 0 & 1 & 1 \\ 0 & 1 & 0 & 2\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_2$ to $v_4$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=0$, so $A$ is **not invertible**.

**(b)** If $B=[\mathbf b_1|\mathbf b_2]$ then $AB=[A\mathbf b_1|A\mathbf b_2]$, so each column must solve $A\mathbf y=\mathbf 0$. Reduce:
$$
\left(\begin{array}{cc|c}2 & 3 & 0 \\ -2 & -3 & 0\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{2}R_1$,  $R_2 \to R_2 + 2R_1$
$$
\left(\begin{array}{cc|c}1 & \frac{3}{2} & 0 \\ 0 & 0 & 0\end{array}\right)
$$
Free variable $x_2=t$: $\mathbf y=t\begin{pmatrix}- \frac{3}{2} \\ 1\end{pmatrix}$. So each column is a multiple of $\mathbf n=\begin{pmatrix}-3 \\ 2\end{pmatrix}$, and
$$
B=[s\mathbf n\,|\,t\mathbf n]=\begin{pmatrix}- 3 s & - 3 t \\ 2 s & 2 t\end{pmatrix},\quad s,t\in\mathbb R.
$$


**(c)** Take $s=1,t=0$: $B=\begin{pmatrix}-3 & 0 \\ 2 & 0\end{pmatrix}\neq0$ and $AB=\begin{pmatrix}0 & 0 \\ 0 & 0\end{pmatrix}=0$ ✓.

**(d)** Suppose $A$ were invertible. Then 

$$
B=IB=(A^{-1}A)B=A^{-1}(AB)=A^{-1}0=0,
$$
contradicting $B\neq 0$. Hence $A$ is not invertible. (Equivalently: if $A$ is invertible, $AB=0$ forces $B=0$.)


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ -2 & 1 & -4 & 3 \\ 0 & -1 & h + 2 & h + 1\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ -2 & 1 & -4 & 3 \\ 0 & -1 & h + 2 & h + 1\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ 0 & 1 & 0 & -1 \\ 0 & -1 & h + 2 & h + 1\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & -2 \\ 0 & 1 & 0 & -1 \\ 0 & 0 & h + 2 & h\end{array}\right)
$$


**(c)** The last row says $(h+2)\,z=h$.



- (i) **Unique solution** iff $h\neq -2$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=-2$: the last row becomes $0\;0\;0\;|\;-2\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=-2$ the system is inconsistent.

**(d)** For $h\neq -2$: $(x,y,z)=(- \frac{4 \left(h + 1\right)}{h + 2}, -1, \frac{h}{h + 2})$. For $h=-2$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)**

- (i) is elementary: it comes from $I$ by $R_2 \to R_2 + 2R_3$; its inverse comes from $R_2 \to R_2 - 2R_3$.
- (ii) is **not** elementary: two diagonal entries are changed, so it needs two scalings.
- (iii) is **not** elementary: it differs from $I$ in two off-diagonal places, so it needs two EROs.
- (iv) is elementary: it comes from $I$ by $R_1 \to \tfrac{1}{2}R_1$; its inverse comes from $R_1 \to 2R_1$.

**(b)** Comparing rows, the ERO is $R_1 \leftrightarrow R_2$. The elementary matrix is
$$
E=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix},\qquad EA=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}\begin{pmatrix}1 & 3 & -2 \\ 3 & -3 & 0 \\ 3 & 3 & 2\end{pmatrix}=\begin{pmatrix}3 & -3 & 0 \\ 1 & 3 & -2 \\ 3 & 3 & 2\end{pmatrix}=B ✓.
$$


**(c)** Reducing $[C\mid I]$:
$$
\left(\begin{array}{cc|cc}3 & -3 & 1 & 0 \\ 3 & -4 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{3}R_1$,  $R_2 \to R_2 - 3R_1$
$$
\left(\begin{array}{cc|cc}1 & -1 & \frac{1}{3} & 0 \\ 0 & -1 & -1 & 1\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_1 \to R_1 + R_2$
$$
\left(\begin{array}{cc|cc}1 & 0 & \frac{4}{3} & -1 \\ 0 & 1 & 1 & -1\end{array}\right)
$$
The EROs in order give

- $E_{1}$ ($R_1 \to \tfrac{1}{3}R_1$): $\begin{pmatrix}\frac{1}{3} & 0 \\ 0 & 1\end{pmatrix}$
- $E_{2}$ ($R_2 \to R_2 - 3R_1$): $\begin{pmatrix}1 & 0 \\ -3 & 1\end{pmatrix}$
- $E_{3}$ ($R_2 \to -R_2$): $\begin{pmatrix}1 & 0 \\ 0 & -1\end{pmatrix}$
- $E_{4}$ ($R_1 \to R_1 + R_2$): $\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix}$

$$
C^{-1}=\begin{pmatrix}\frac{4}{3} & -1 \\ 1 & -1\end{pmatrix}=E_{4}\cdots E_1,\qquad C=E_1^{-1}E_2^{-1}\cdots E_{4}^{-1}.
$$
where $E_i^{-1}$ is the elementary matrix of the reverse ERO: $R_1 \to 3R_1$, $R_2 \to R_2 + 3R_1$, $R_2 \to -R_2$, $R_1 \to R_1 - R_2$.

**(d)** $\det E=-1$ for a swap, $\lambda$ for scaling a row by $\lambda$, and $1$ for $R_i\to R_i+\lambda R_j$. Here $E$ is of type "swap" with $\det E=-1$; $\det A=-60$ and $\det B=\det(EA)=60=-1\cdot-60$ ✓.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(2)\left|\begin{matrix}-3 & -3 \\ -2 & 3\end{matrix}\right|=-30 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(-3)\left|\begin{matrix}0 & -3 \\ 0 & 3\end{matrix}\right|=0 \\
a_{33}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=-30.
$$


**(b)** Only row additions (which do not change $\det$) and 2 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}0 & -1 & 0 & 1 & 1 \\ 0 & 1 & 0 & 0 & 0 \\ 1 & 1 & -2 & -1 & 1 \\ 1 & 0 & -1 & 0 & 1 \\ 0 & 1 & -1 & -1 & 1\end{pmatrix}
$$
**Column 1.** $R_1 \leftrightarrow R_3$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & 1 & -2 & -1 & 1 \\ 0 & 1 & 0 & 0 & 0 \\ 0 & -1 & 0 & 1 & 1 \\ 0 & -1 & 1 & 1 & 0 \\ 0 & 1 & -1 & -1 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$,  $R_4 \to R_4 + R_2$,  $R_5 \to R_5 - R_2$
$$
\begin{pmatrix}1 & 1 & -2 & -1 & 1 \\ 0 & 1 & 0 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 1 & 0 \\ 0 & 0 & -1 & -1 & 1\end{pmatrix}
$$
**Column 3.** $R_3 \leftrightarrow R_4$,  $R_5 \to R_5 + R_3$
$$
\begin{pmatrix}1 & 1 & -2 & -1 & 1 \\ 0 & 1 & 0 & 0 & 0 \\ 0 & 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $1, 1, 1, 1, 1$, so 

$$
\det B=(-1)^{2}\cdot(1)\cdot(1)\cdot(1)\cdot(1)\cdot(1)=1.
$$


**(c)** Adding a multiple of a row to another leaves $\det$ unchanged; a swap multiplies it by $-1$; scaling a row by $\lambda$ multiplies it by $\lambda$. Hence 

$$
\det B=(-1)\cdot(3)\cdot\det A=(-1)(3)(5)=-15.
$$
$\det B\neq 0$, so $B$ is invertible.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(2)\left|\begin{matrix}2 & 3 \\ 0 & 2\end{matrix}\right|=-8 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(1)\left|\begin{matrix}1 & 3 \\ -2 & 2\end{matrix}\right|=8 \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(t)\left|\begin{matrix}1 & 2 \\ -2 & 0\end{matrix}\right|=- 4 t
\end{aligned}
$$
so $\det=- 4 t$. This is zero iff $t=0$, so the matrix is not invertible exactly when $t=0$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}3 & 1 & 1 \\ 6 & 0 & 0 \\ 3 & -5 & -4\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}3 & 1 & 1 \\ 0 & -2 & -2 \\ 0 & -6 & -5\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - 3R_2$
$$
\begin{pmatrix}3 & 1 & 1 \\ 0 & -2 & -2 \\ 0 & 0 & 1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 1 & 3 & 1\end{pmatrix},\qquad U=\begin{pmatrix}3 & 1 & 1 \\ 0 & -2 & -2 \\ 0 & 0 & 1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 4 = 4 \\
y_2 &= 12 - [(2)(4)] = 4 \\
y_3 &= 13 - [(1)(4) + (3)(4)] = -3
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(-3\right) = -3 \\
x_2 &= \frac{1}{-2}\left(4 - [(-2)(-3)]\right) = 1 \\
x_1 &= \frac{1}{3}\left(4 - [(1)(1) + (1)(-3)]\right) = 2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}2 \\ 1 \\ -3\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(3)\cdot(-2)\cdot(1)=-6$.

**(d)** Suppose $X=LU$ with $L=\begin{pmatrix}l_{11}&0\\l_{21}&l_{22}\end{pmatrix}$, $U=\begin{pmatrix}u_{11}&u_{12}\\0&u_{22}\end{pmatrix}$. Multiplying: $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. From the second, $l_{11}\neq0$, so the first gives $u_{11}=0$; then the third reads $0=1$, a contradiction. Swapping the rows gives $\begin{pmatrix}1&-1\\0&1\end{pmatrix}$, which is already upper triangular, so $=I\cdot$ itself is an LU-decomposition. (A zero pivot forces a row swap, which is why not every matrix has an LU-decomposition.)


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** The cofactors of $P$ are $C_{11}=d,\ C_{12}=-c,\ C_{21}=-b,\ C_{22}=a$, so $\operatorname{adj}(P)=C^T=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$. Then 

$$
P\operatorname{adj}(P)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I,\quad \operatorname{adj}(P)P=\begin{pmatrix}da-bc&db-bd\\-ca+ac&-cb+ad\end{pmatrix}=(ad-bc)I.
$$
So if $\det P=ad-bc\neq 0$: $P^{-1}=\dfrac{1}{ad-bc}\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$.

**(b)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(0)(1) + (2)(-1) + (4)(0)=-2$. The adjoint is the transpose of $C$:
$$
\operatorname{adj}(A)=C^T=\begin{pmatrix}1 & -2 & 0 \\ -1 & 4 & 4 \\ 0 & -2 & -2\end{pmatrix},\qquad A^{-1}=\frac{1}{-2}\operatorname{adj}(A)=\begin{pmatrix}- \frac{1}{2} & 1 & 0 \\ \frac{1}{2} & -2 & -2 \\ 0 & 1 & 1\end{pmatrix}.
$$


**(c)** Using $\det(\operatorname{adj}A)=(\det A)^{n-1}$ with $n=3$: $\det(\operatorname{adj}A)=(-2)^2=4$. Also $\det(2A)=2^3\det A=-16$ and $\det(A^{-1}A^T)=\frac{1}{\det A}\det A=1$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 2 & -4 & 6 \\ 0 & -1 & 3 & -5 \\ 0 & 1 & -2 & 3\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}0 & 1 & -3 & 5 \\ 0 & 0 & 2 & -4 \\ 0 & 0 & 1 & -2\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_1 \to R_1 + 3R_2$,  $R_3 \to R_3 - 2R_2$
$$
\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & -2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}1 & -2 & 0 & -1 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}1 & -2 & 0 & -1 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}1 & -2 & 0 & -1 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & -2 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & -2 & 0 & -1 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, t, 2t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (2s + t, s, -2t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$).

Containment fails: $\mathbf u=\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}$ solves $A\mathbf x=\mathbf 0$ but $B\mathbf u=\begin{pmatrix}1 \\ 0 \\ 0\end{pmatrix}\neq\mathbf 0$. So $\operatorname{Null}(A)\not\subseteq\operatorname{Null}(B)$. Hence the solution sets are not equal.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ 1 \\ 2 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-1 \\ 2 \\ 2 \\ -1\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ 1 \\ 2 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, 3 + t, 4 + 2t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=-3\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A$ and $B$ are row-equivalent matrices, then $\operatorname{rank}(A)=\operatorname{rank}(B)$.

**TRUE.** *Proof.* Row-equivalent matrices have the same RREF (the RREF is unique, and applying EROs does not change it). The rank is the number of leading 1s in the RREF, so it is the same.

**(b)** Every homogeneous system of linear equations is consistent.

**TRUE.** *Proof.* The zero vector satisfies $A\mathbf 0=\mathbf 0$ (every equation reads $0=0$), so the trivial solution always exists.

**(c)** If $AB=0$ for matrices $A,B$ then $A=0$ or $B=0$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\0&1\end{pmatrix}$: $AB=0$ but neither is zero.

**(d)** For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k\det A$.

**FALSE.** Counterexample: $A=I_2$, $k=2$: $\det(2I)=4\neq2=2\det I$. The correct rule is $k^n\det A$.

**(e)** Every elementary matrix is invertible, and its inverse is again an elementary matrix.

**TRUE.** *Proof.* Each ERO is undone by an ERO: a swap by the same swap, $R_i\to\lambda R_i$ by $R_i\to\lambda^{-1}R_i$ ($\lambda\neq0$), $R_i\to R_i+\lambda R_j$ by $R_i\to R_i-\lambda R_j$. If $E$ performs an ERO and $E'$ performs the reverse ERO, then $E'E=EE'=I$, so $E^{-1}=E'$ is elementary.


*End of solutions.*
