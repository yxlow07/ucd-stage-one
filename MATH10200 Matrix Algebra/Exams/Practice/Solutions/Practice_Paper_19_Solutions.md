# MATH10200 Matrix Algebra

## Practice Paper 19: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** $A$ is $3\times3$ with $\operatorname{rank}(A)=2$. How many free variables does $A\mathbf x=\mathbf 0$ have, and is $A\mathbf x=\mathbf b$ consistent for **every** $\mathbf b\in\mathbb R^{3}$?

> **Answer.** $n-r=1$ free variables. Since $\operatorname{rank}(A)<m=3$, RREF$(A)$ has a zero row, and for some $\mathbf b$ the last row of $[A|\mathbf b]$ is $0=1$: **not** consistent for every $\mathbf b$.

**(b)** Write down $\det\begin{pmatrix}3 & -1 & 3 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 3 & -2 & -1 \\ 0 & 0 & 0 & 1\end{pmatrix}$.

> **Answer.** Swapping rows $2,3$ gives the triangular matrix $\begin{pmatrix}3 & -1 & 3 & -1 \\ 0 & 3 & -2 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}$ with $\det=-9$; one swap flips the sign: $\det=9$.

**(c)** $A$ is $5\times5$ and $B$ is $2\times3$. Is $A^TB$ defined? If so, what is its size?

> **Answer.** $A^TB$ is not defined (rows of $A^T$... : $A^T$ is $5\times5$ with $5$ columns vs rows of $B$ ($2$)).

**(d)** Write down the $(1,1)$ entry of $\begin{pmatrix}-3 & -2 \\ -2 & 2\end{pmatrix}^{-1}$.

> **Answer.** $\det=-10$ and $A^{-1}=\frac{1}{-10}\begin{pmatrix}2 & 2 \\ 2 & -3\end{pmatrix}=\begin{pmatrix}- \frac{1}{5} & - \frac{1}{5} \\ - \frac{1}{5} & \frac{3}{10}\end{pmatrix}$, so the entry is $- \frac{1}{5}$.

**(e)** Let $A=\begin{pmatrix}4 & 2 & 0 \\ -1 & -2 & -1\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}-1 \\ -1 \\ -2\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it.

> **Answer.** $A\mathbf x=(-1)\begin{pmatrix}4 \\ -1\end{pmatrix}+(-1)\begin{pmatrix}2 \\ -2\end{pmatrix}+(-2)\begin{pmatrix}0 \\ -1\end{pmatrix}=\begin{pmatrix}-6 \\ 5\end{pmatrix}$.

**(f)** Let $A=\begin{pmatrix}1 & 0 & 3 & 1 & 1 \\ 0 & 1 & 1 & 3 & 0 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(-5, -3, 2, 0, -1)$
- (B) $(-5, -2, 3, 0, -1)$
- (C) $(-5, -2, 2, 0, -1)$
- (D) $(-5, -2, 2, 2, -1)$

> **Answer.** Only (C). A vector is in $\operatorname{Null}(A)$ iff $A\mathbf x=\mathbf 0$, i.e. $x_1=-(3x_3 + x_4 + x_5)$ and $x_2=-(x_3 + 3x_4)$ for the free entries $x_3,x_4,x_5$.

**(g)** Write down the $(1,1)$ minor and the $(1,1)$ cofactor of $\begin{pmatrix}2 & 3 & 4 \\ 1 & -1 & 3 \\ 4 & -3 & -1\end{pmatrix}$.

> **Answer.** $M_{11}=\left|\begin{matrix}-1 & 3 \\ -3 & -1\end{matrix}\right|=10$ and $C_{11}=(-1)^{1+1}M_{11}=10$.

**(h)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}0 & 1 & 2 & 0 & 2 \\ 0 & 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_2$, $x_4$. Free variables: $x_1$, $x_3$.

**(i)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $2\times4$ and $\operatorname{rank}(A)=1$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=4-1=3$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(j)** Let $\mathbf u=(-1, 4, 1)$ and $\mathbf v=(-2, 0, 0)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(-1)(-2) + (4)(0) + (1)(0)=2$ and $|\mathbf u|=\sqrt{18}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=18$).

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 4 & -1 \\ 0 & 1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 2 & 1\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 4 & -1 \\ 0 & 1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 2 & 1\end{array}\right)
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 4 & -1 \\ 0 & 1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 2 & 1\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 0 & 3 & 4 & -1 \\ 0 & 1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 2 & 1\end{array}\right)
$$
**Step 3.** $R_1 \to R_1 - 3R_3$,  $R_2 \to R_2 - R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -2 & -4 \\ 0 & 1 & 0 & -3 & 0 \\ 0 & 0 & 1 & 2 & 1\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_2$, $x_3$. Free variables: $x_4$.

**(d)** Setting $x_4=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (-4 + 2t, 3t, 1 - 2t, t)
$$
So the solution set is $\lbrace (-4 + 2t, 3t, 1 - 2t, t) : t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}-4 \\ 0 \\ 1 \\ 0\end{pmatrix} + t\begin{pmatrix}2 \\ 3 \\ -2 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}-4 \\ 0 \\ 1 \\ 0\end{pmatrix}$. Check of equation 1: $(1)(-4)+(0)(0)+(3)(1)+(4)(0) = -1$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Count atoms of each element, reactants minus products $=0$:

- Al: $x - 2z = 0$
- O: $3x + 4y - 12z - w = 0$
- H: $3x + 2y - 2w = 0$
- S: $y - 3z = 0$

Augmented matrix (columns $x, y, z, w$ | RHS):
$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 3 & 4 & -12 & -1 & 0 \\ 3 & 2 & 0 & -2 & 0 \\ 0 & 1 & -3 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 3 & 4 & -12 & -1 & 0 \\ 3 & 2 & 0 & -2 & 0 \\ 0 & 1 & -3 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - 3R_1$,  $R_3 \to R_3 - 3R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 0 & 4 & -6 & -1 & 0 \\ 0 & 2 & 6 & -2 & 0 \\ 0 & 1 & -3 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_3 \to R_3 - 2R_2$,  $R_4 \to R_4 - 4R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 0 & 1 & -3 & 0 & 0 \\ 0 & 0 & 12 & -2 & 0 \\ 0 & 0 & 6 & -1 & 0\end{array}\right)
$$
**Step 3.** $R_3 \leftrightarrow R_4$,  $R_3 \to \tfrac{1}{6}R_3$,  $R_1 \to R_1 + 2R_3$,  $R_2 \to R_2 + 3R_3$,  $R_4 \to R_4 - 12R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & - \frac{1}{3} & 0 \\ 0 & 1 & 0 & - \frac{1}{2} & 0 \\ 0 & 0 & 1 & - \frac{1}{6} & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Free variable: $w$ (leading: $x$, $y$, $z$). General solution: $(\frac{1}{3}t, \frac{1}{2}t, \frac{1}{6}t, t) $ with $w=t$, i.e.
$$
t\begin{pmatrix}\frac{1}{3} \\ \frac{1}{2} \\ \frac{1}{6} \\ 1\end{pmatrix}
$$
Multiply by 6 to clear fractions (smallest positive integers): $(x, y, z, w)=(2, 3, 1, 6)$. Balanced equation:
$$
2\,\mathrm{Al(OH)_3} + 3\,\mathrm{H_2SO_4} \longrightarrow \,\mathrm{Al_2(SO_4)_3} + 6\,\mathrm{H_2O}
$$


**(d)** The system is homogeneous, so $\mathbf{0}$ is always a solution. Here there are 4 unknowns but only 3 independent equations (rank 3), so at least one variable is free. Any multiple of a balanced equation is balanced, which is exactly the free parameter.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $3\times2$ and $B$ is $2\times2$.



- (i) $|A^{T}B|$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.
- (ii) $A^{T}A$ is defined and is $2\times2$:

$$
\begin{pmatrix}4 & 2 \\ 2 & 9\end{pmatrix}
$$
- (iii) $B^{T}A^{T}$ is defined and is $2\times3$:

$$
\begin{pmatrix}-4 & 4 & -4 \\ 0 & 0 & -4\end{pmatrix}
$$
- (iv) $AB$ is defined and is $3\times2$:

$$
\begin{pmatrix}-4 & 0 \\ 4 & 0 \\ -4 & -4\end{pmatrix}
$$
- (v) $AB+BA$ is **not defined**: inner dimensions differ: $2\times2$ times $3\times2$.

**(b)** Sizes: $(AB)^T$ is $p\times m$; $B^T$ is $p\times n$ and $A^T$ is $n\times m$, so $B^TA^T$ is $p\times m$ ✓. Entries:
$$
((AB)^T)_{ij}=(AB)_{ji}=\sum_{k=1}^n A_{jk}B_{ki}=\sum_{k=1}^n (B^T)_{ik}(A^T)_{kj}=(B^TA^T)_{ij}.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-2)(2) + (-2)(3) + (-2)(-2) + (-2)(0) \\ (-2)(2) + (2)(3) + (1)(-2) + (3)(0) \\ (-1)(2) + (-2)(3) + (-2)(-2) + (0)(0)\end{pmatrix}=\begin{pmatrix}-6 \\ 0 \\ -4\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}-2 \\ -2 \\ -1\end{pmatrix} + (3)\begin{pmatrix}-2 \\ 2 \\ -2\end{pmatrix} + (-2)\begin{pmatrix}-2 \\ 1 \\ -2\end{pmatrix} + (0)\begin{pmatrix}-2 \\ 3 \\ 0\end{pmatrix}=\begin{pmatrix}-6 \\ 0 \\ -4\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 1 & 0 & 1 \\ 1 & 0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}0 & 0 & 1 & 2 & 0 \\ 0 & 0 & 2 & 2 & 1 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 1 & 0\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & 3 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}.
$$
So there are **0** walks of length 3 from $v_4$ to $v_5$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=0$, so $A$ is **not invertible**.

**(b)** If $B=[\mathbf b_1|\mathbf b_2]$ then $AB=[A\mathbf b_1|A\mathbf b_2]$, so each column must solve $A\mathbf y=\mathbf 0$. Reduce:
$$
\left(\begin{array}{cc|c}6 & -3 & 0 \\ 6 & -3 & 0\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{6}R_1$,  $R_2 \to R_2 - 6R_1$
$$
\left(\begin{array}{cc|c}1 & - \frac{1}{2} & 0 \\ 0 & 0 & 0\end{array}\right)
$$
Free variable $x_2=t$: $\mathbf y=t\begin{pmatrix}\frac{1}{2} \\ 1\end{pmatrix}$. So each column is a multiple of $\mathbf n=\begin{pmatrix}1 \\ 2\end{pmatrix}$, and
$$
B=[s\mathbf n\,|\,t\mathbf n]=\begin{pmatrix}s & t \\ 2 s & 2 t\end{pmatrix},\quad s,t\in\mathbb R.
$$


**(c)** Take $s=1,t=0$: $B=\begin{pmatrix}1 & 0 \\ 2 & 0\end{pmatrix}\neq0$ and $AB=\begin{pmatrix}0 & 0 \\ 0 & 0\end{pmatrix}=0$ ✓.

**(d)** Suppose $A$ were invertible. Then 

$$
B=IB=(A^{-1}A)B=A^{-1}(AB)=A^{-1}0=0,
$$
contradicting $B\neq 0$. Hence $A$ is not invertible. (Equivalently: if $A$ is invertible, $AB=0$ forces $B=0$.)


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}2 & 2 & h - 3 & h + 4 \\ 0 & 1 & -1 & 0 \\ 1 & 0 & -1 & 2\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}2 & 2 & h - 3 & h + 4 \\ 0 & 1 & -1 & 0 \\ 1 & 0 & -1 & 2\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 2 \\ 0 & 1 & -1 & 0 \\ 2 & 2 & h - 3 & h + 4\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 2 \\ 0 & 1 & -1 & 0 \\ 2 & 0 & h - 1 & h + 4\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 2 \\ 0 & 1 & -1 & 0 \\ 0 & 0 & h + 1 & h\end{array}\right)
$$


**(c)** The last row says $(h+1)\,z=h$.



- (i) **Unique solution** iff $h\neq -1$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=-1$: the last row becomes $0\;0\;0\;|\;-1\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=-1$ the system is inconsistent.

**(d)** For $h\neq -1$: $(x,y,z)=(\frac{3 h + 2}{h + 1}, \frac{h}{h + 1}, \frac{h}{h + 1})$. For $h=-1$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)**

- (i) is elementary: it comes from $I$ by $R_1 \leftrightarrow R_2$; its inverse comes from $R_1 \leftrightarrow R_2$.
- (ii) is **not** elementary: it is a cyclic permutation of the rows: two swaps are needed.
- (iii) is elementary: it comes from $I$ by $R_1 \to 2R_1$; its inverse comes from $R_1 \to \tfrac{1}{2}R_1$.
- (iv) is **not** elementary: it differs from $I$ in two off-diagonal places, so it needs two EROs.

**(b)** Comparing rows, the ERO is $R_1 \to R_1 - R_2$. The elementary matrix is
$$
E=\begin{pmatrix}1 & -1 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix},\qquad EA=\begin{pmatrix}1 & -1 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}\begin{pmatrix}2 & 0 & -3 \\ -2 & 3 & -3 \\ 1 & 0 & -3\end{pmatrix}=\begin{pmatrix}4 & -3 & 0 \\ -2 & 3 & -3 \\ 1 & 0 & -3\end{pmatrix}=B ✓.
$$


**(c)** Reducing $[C\mid I]$:
$$
\left(\begin{array}{cc|cc}1 & 1 & 1 & 0 \\ 1 & 2 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - R_1$
$$
\left(\begin{array}{cc|cc}1 & 1 & 1 & 0 \\ 0 & 1 & -1 & 1\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 - R_2$
$$
\left(\begin{array}{cc|cc}1 & 0 & 2 & -1 \\ 0 & 1 & -1 & 1\end{array}\right)
$$
The EROs in order give

- $E_{1}$ ($R_2 \to R_2 - R_1$): $\begin{pmatrix}1 & 0 \\ -1 & 1\end{pmatrix}$
- $E_{2}$ ($R_1 \to R_1 - R_2$): $\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$

$$
C^{-1}=\begin{pmatrix}2 & -1 \\ -1 & 1\end{pmatrix}=E_{2}\cdots E_1,\qquad C=E_1^{-1}E_2^{-1}\cdots E_{2}^{-1}.
$$
where $E_i^{-1}$ is the elementary matrix of the reverse ERO: $R_2 \to R_2 + R_1$, $R_1 \to R_1 + R_2$.

**(d)** $\det E=-1$ for a swap, $\lambda$ for scaling a row by $\lambda$, and $1$ for $R_i\to R_i+\lambda R_j$. Here $E$ is of type "add" with $\det E=1$; $\det A=-9$ and $\det B=\det(EA)=-9=1\cdot-9$ ✓.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
a_{21}=0\ \text{(term vanishes)} \\
a_{22}=0\ \text{(term vanishes)} \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(-2)\left|\begin{matrix}3 & -3 \\ -1 & -1\end{matrix}\right|=-12
\end{aligned}
$$
Adding the three terms:

$$
\det A=-12.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 0 & 0 & 1 \\ -1 & 1 & 0 & -1 \\ 0 & 0 & -1 & -1 \\ -1 & 1 & 1 & -1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + R_1$,  $R_4 \to R_4 + R_1$
$$
\begin{pmatrix}1 & 0 & 0 & 1 \\ 0 & 1 & 0 & 0 \\ 0 & 0 & -1 & -1 \\ 0 & 1 & 1 & 0\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}1 & 0 & 0 & 1 \\ 0 & 1 & 0 & 0 \\ 0 & 0 & -1 & -1 \\ 0 & 0 & 1 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}1 & 0 & 0 & 1 \\ 0 & 1 & 0 & 0 \\ 0 & 0 & -1 & -1 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Upper triangular with diagonal $1, 1, -1, -1$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(1)\cdot(-1)\cdot(-1)=1.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=3$):
$$
\det(2P^{-1})\det(3Q^{-1})=2^{3}\cdot\tfrac{1}{3}\cdot3^{3}\cdot\tfrac{1}{-3}=-24,
$$
$$
\det(P^TQ)=\det P\det Q=-9,\qquad \det(P^3)=3^3=27.
$$
$\det(PQ)=-9\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 1 (the row containing $t$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(t)\left|\begin{matrix}0 & 3 \\ 3 & 1\end{matrix}\right|=- 9 t \\
(-1)^{1+2}\,a_{12}\,M_{12} = -(-1)\left|\begin{matrix}0 & 3 \\ -2 & 1\end{matrix}\right|=6 \\
(-1)^{1+3}\,a_{13}\,M_{13} = +(-3)\left|\begin{matrix}0 & 0 \\ -2 & 3\end{matrix}\right|=0
\end{aligned}
$$
so $\det=6 - 9 t$. This is zero iff $t=\frac{2}{3}$, so the matrix is not invertible exactly when $t=\frac{2}{3}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & -2 & 1 \\ -1 & 1 & 1 \\ 2 & 1 & -4\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}-1 & -2 & 1 \\ 0 & 3 & 0 \\ 0 & -3 & -2\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}-1 & -2 & 1 \\ 0 & 3 & 0 \\ 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ -2 & -1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & -2 & 1 \\ 0 & 3 & 0 \\ 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 0 = 0 \\
y_2 &= 0 - [(1)(0)] = 0 \\
y_3 &= 4 - [(-2)(0) + (-1)(0)] = 4
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(4\right) = -2 \\
x_2 &= \frac{1}{3}\left(0 - [(0)(-2)]\right) = 0 \\
x_1 &= \frac{1}{-1}\left(0 - [(-2)(0) + (1)(-2)]\right) = -2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-2 \\ 0 \\ -2\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(3)\cdot(-2)=6$.

**(d)** Suppose $X=LU$ with $L=\begin{pmatrix}l_{11}&0\\l_{21}&l_{22}\end{pmatrix}$, $U=\begin{pmatrix}u_{11}&u_{12}\\0&u_{22}\end{pmatrix}$. Multiplying: $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. From the second, $l_{11}\neq0$, so the first gives $u_{11}=0$; then the third reads $0=1$, a contradiction. Swapping the rows gives $\begin{pmatrix}1&0\\0&1\end{pmatrix}$, which is already upper triangular, so $=I\cdot$ itself is an LU-decomposition. (A zero pivot forces a row swap, which is why not every matrix has an LU-decomposition.)


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}1 & 0 & -1 \\ -4 & -3 & -2 \\ 2 & 3 & 1\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}1 & 0 & -1 \\ 4 & -3 & 2 \\ 2 & -3 & 1\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}1 & 4 & 2 \\ 0 & -3 & -3 \\ -1 & 2 & 1\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(-1)(1) + (0)(0) + (2)(-1)=-3$. Hence
$$
A^{-1}=\frac{1}{-3}\begin{pmatrix}1 & 4 & 2 \\ 0 & -3 & -3 \\ -1 & 2 & 1\end{pmatrix}=\begin{pmatrix}- \frac{1}{3} & - \frac{4}{3} & - \frac{2}{3} \\ 0 & 1 & 1 \\ \frac{1}{3} & - \frac{2}{3} & - \frac{1}{3}\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}-3 & 0 & 0 \\ 0 & -3 & 0 \\ 0 & 0 & -3\end{pmatrix}=-3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=-3$.

$$
A_1=\begin{pmatrix}3 & 0 & 2 \\ -4 & -1 & -1 \\ 8 & 2 & 1\end{pmatrix},\qquad \det A_1=3,\qquad x_1=\frac{\det A_1}{\det A}=\frac{3}{-3}=-1
$$
$$
A_2=\begin{pmatrix}-1 & 3 & 2 \\ -1 & -4 & -1 \\ 1 & 8 & 1\end{pmatrix},\qquad \det A_2=-12,\qquad x_2=\frac{\det A_2}{\det A}=\frac{-12}{-3}=4
$$
$$
A_3=\begin{pmatrix}-1 & 0 & 3 \\ -1 & -1 & -4 \\ 1 & 2 & 8\end{pmatrix},\qquad \det A_3=-3,\qquad x_3=\frac{\det A_3}{\det A}=\frac{-3}{-3}=1
$$
So $\mathbf x=\begin{pmatrix}-1 \\ 4 \\ 1\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=- \frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}1 & -2 & -2 & 0 \\ 0 & 0 & 1 & 1 \\ 3 & -6 & 0 & 6\end{pmatrix}
$$
**Step 1.** $R_3 \to R_3 - 3R_1$
$$
\begin{pmatrix}1 & -2 & -2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 6 & 6\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 + 2R_2$,  $R_3 \to R_3 - 6R_2$
$$
\begin{pmatrix}1 & -2 & 0 & 2 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}-2 & 4 & -1 & -5 \\ 0 & 0 & 1 & 1 \\ 3 & -6 & 0 & 6\end{pmatrix}
$$
**Step 1.** $R_1 \to -\tfrac{1}{2}R_1$,  $R_3 \to R_3 - 3R_1$
$$
\begin{pmatrix}1 & -2 & \frac{1}{2} & \frac{5}{2} \\ 0 & 0 & 1 & 1 \\ 0 & 0 & - \frac{3}{2} & - \frac{3}{2}\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 - \tfrac{1}{2}R_2$,  $R_3 \to R_3 + \tfrac{3}{2}R_2$
$$
\begin{pmatrix}1 & -2 & 0 & 2 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & -2 & 0 & 2 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & -2 & 0 & 2 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (2s - 2t, s, -t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (2s - 2t, s, -t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}-2 \\ 0 \\ -1 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}-2 \\ 0 \\ -1 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-1 \\ -1 \\ 0 \\ -1\end{pmatrix}+s\begin{pmatrix}2 \\ 1 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}-2 \\ 0 \\ -1 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (-1 + 2s - 2t, s, -1 - t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=1\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A=LU$ with $L,U$ triangular matrices all of whose diagonal entries are non-zero, then $A$ is invertible.

**TRUE.** *Proof.* The determinant of a triangular matrix is the product of its diagonal entries, so $\det L\neq0$ and $\det U\neq0$. Then $\det A=\det L\det U\neq0$, so $A$ is invertible. (Alternatively $A^{-1}=U^{-1}L^{-1}$.)

**(b)** If $A$ is a $2\times2$ matrix with $A^2=I$ then $A=I$ or $A=-I$.

**FALSE.** Counterexample: $A=\begin{pmatrix}0&1\\1&0\end{pmatrix}$ has $A^2=I$ but $A\neq\pm I$.

**(c)** For $n\times n$ matrix $A$: if $A\mathbf x=\mathbf 0$ has only the trivial solution then $A$ is invertible.

**TRUE.** *Proof.* Only the trivial solution means there are no free variables, so each of the $n$ columns of RREF$(A)$ has a leading 1; with $n$ rows, RREF$(A)=I$. Hence $A$ is invertible.

**(d)** If an SLE has exactly one solution, then every column of the RREF of its coefficient matrix contains a leading 1.

**TRUE.** *Proof.* Exactly one solution means the system is consistent with no free variables. A column with no leading 1 would give a free variable, hence infinitely many solutions. So every column is a pivot column.

**(e)** If $A,B$ are $n\times n$ matrices and $\det(AB)=0$, then $A=0$ or $B=0$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\0&1\end{pmatrix}$: $AB=0$ so $\det(AB)=0$, but neither $A$ nor $B$ is zero (here $\det A=\det B=0$).


*End of solutions.*
