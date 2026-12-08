# MATH10200 Matrix Algebra

## Practice Paper 11: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 3 & 1 \\ 1 & c - 2 & 1\end{array}\right)$ have a unique solution?

> **Answer.** Unique iff the coefficient determinant is non-zero: $c(c-2)-3=c^{2} - 2 c - 3\neq0$, i.e. $c\notin\lbrace -1, 3\rbrace$.

**(b)** An undirected simple graph has $8$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric?

> **Answer.** Each edge $\lbrace v_i,v_j\rbrace$ contributes a 1 at $(i,j)$ and at $(j,i)$: total $2\cdot8=16$. Yes, it is symmetric.

**(c)** $A$ is an $3\times3$ matrix with $A\operatorname{adj}(A)=4\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$.

> **Answer.** Since $A\operatorname{adj}(A)=(\det A)I$, $\det A=4$. Then $\det(\operatorname{adj}A)=(\det A)^{n-1}=(4)^{2}=16$.

**(d)** Let $A=\begin{pmatrix}-2 & 1 & 2 \\ 2 & 2 & 0\end{pmatrix}$ and $B=\begin{pmatrix}-1 & -2 \\ 2 & 0 \\ 1 & 1\end{pmatrix}$. What is the $(2,2)$ entry of $AB$?

> **Answer.** Row 2 of $A$ dotted with column 2 of $B$: $(2)(-2) + (2)(0) + (0)(1)=-4$.

**(e)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 0 & 0\end{pmatrix}$. How many walks of length 2 go from $v_2$ to $v_4$?

> **Answer.** $(G^2)_{24}=\sum_k G_{2k}G_{k4}=0$ (compute the $(2,4)$ entry of $G^2=\begin{pmatrix}0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}$).

**(f)** Write down the augmented matrix of
$$
\begin{aligned}
x - 2y - z &= 0 \\
2x + 4y + 4z &= -1 \\
3x + 3z &= 5
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}1 & -2 & -1 & 0 \\ 2 & 4 & 4 & -1 \\ 3 & 0 & 3 & 5\end{array}\right)$

**(g)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -2 \\ 2 & -4\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-2R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-2b_1)$. Consistent iff $b_2=2\,b_1$.

**(h)** Find the value of $t$ for which $\begin{pmatrix}-1 & -2 & 0 \\ 4 & 1 & 4 \\ t & 4 & 3\end{pmatrix}$ is not invertible.

> **Answer.** $\det=37 - 8 t$, which is $0$ iff $t=\frac{37}{8}$.

**(i)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 2 & -3 \\ 0 & 1 & 3 & 3 \\ 0 & 0 & 0 & 0\end{array}\right)$ have: none, one or infinitely many?

> **Answer.** Consistent with a free variable ($x_3$): **infinitely many** solutions.

**(j)** $A$ is $5\times3$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric.

> **Answer.** $A^TA$ is $3\times3$ and $AA^T$ is $5\times5$. Both are symmetric: $(A^TA)^T=A^TA$ and $(AA^T)^T=AA^T$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -3 \\ -1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -3 \\ -1 & 1 & -1 & 1 \\ 0 & 0 & 1 & 4\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -3 \\ 0 & 1 & -1 & -2 \\ 0 & 0 & 1 & 4\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -3 \\ 0 & 1 & -1 & -2 \\ 0 & 0 & 1 & 4\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 + R_3$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -3 \\ 0 & 1 & 0 & 2 \\ 0 & 0 & 1 & 4\end{array}\right)
$$


**(c)** Leading variables: $x$, $y$, $z$. Free variables: none.

**(d)** Setting and reading off the leading variables:
$$
(x, y, z) = (-3, 2, 4)
$$
So the solution set is $\lbrace (-3, 2, 4) \rbrace$: exactly one solution.

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}-3 \\ 2 \\ 4\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}-3 \\ 2 \\ 4\end{pmatrix}$. Check of equation 1: $(1)(-3)+(0)(2)+(0)(4) = -3$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Count atoms of each element, reactants minus products $=0$:

- Na: $x - z = 0$
- H: $2y - z - 2w = 0$
- O: $y - z = 0$

Augmented matrix (columns $x, y, z, w$ | RHS):
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 0 & 0 \\ 0 & 2 & -1 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 0 & 0 \\ 0 & 2 & -1 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 0 & 0 \\ 0 & 2 & -1 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_3 \to R_3 - 2R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 0 & 0 \\ 0 & 1 & -1 & 0 & 0 \\ 0 & 0 & 1 & -2 & 0\end{array}\right)
$$
**Step 3.** $R_1 \to R_1 + R_3$,  $R_2 \to R_2 + R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -2 & 0 \\ 0 & 1 & 0 & -2 & 0 \\ 0 & 0 & 1 & -2 & 0\end{array}\right)
$$


**(c)** Free variable: $w$ (leading: $x$, $y$, $z$). General solution: $(2t, 2t, 2t, t) $ with $w=t$, i.e.
$$
t\begin{pmatrix}2 \\ 2 \\ 2 \\ 1\end{pmatrix}
$$
Multiply by 1 to clear fractions (smallest positive integers): $(x, y, z, w)=(2, 2, 2, 1)$. Balanced equation:
$$
2\,\mathrm{Na} + 2\,\mathrm{H_2O} \longrightarrow 2\,\mathrm{NaOH} + \,\mathrm{H_2}
$$


**(d)** The system is homogeneous, so $\mathbf{0}$ is always a solution. Here there are 4 unknowns but only 3 independent equations (rank 3), so at least one variable is free. Any multiple of a balanced equation is balanced, which is exactly the free parameter.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times2$ and $B$ is $2\times3$.



- (i) $B^{T}A^{T}$ is defined and is $3\times2$:

$$
\begin{pmatrix}1 & -1 \\ -2 & -2 \\ 4 & 0\end{pmatrix}
$$
- (ii) $BAB$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.
- (iii) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}5 & 3 \\ 3 & 5\end{pmatrix}
$$
- (iv) $(BA)^{-1}$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.
- (v) $A^{T}AB^{T}$ is **not defined**: inner dimensions differ: $2\times2$ times $3\times2$.

**(b)** 

$$
(A^2)^T=(AA)^T=A^TA^T=AA=A^2,\qquad (AA^T)^T=(A^T)^TA^T=AA^T.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-2)(2) + (2)(1) + (2)(1) + (2)(-1) \\ (2)(2) + (-3)(1) + (-3)(1) + (-3)(-1) \\ (-1)(2) + (-1)(1) + (1)(1) + (-3)(-1)\end{pmatrix}=\begin{pmatrix}-2 \\ 1 \\ 1\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}-2 \\ 2 \\ -1\end{pmatrix} + (1)\begin{pmatrix}2 \\ -3 \\ -1\end{pmatrix} + (1)\begin{pmatrix}2 \\ -3 \\ 1\end{pmatrix} + (-1)\begin{pmatrix}2 \\ -3 \\ -3\end{pmatrix}=\begin{pmatrix}-2 \\ 1 \\ 1\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 1 & 0 \\ 0 & 0 & 1 & 0 \\ 1 & 0 & 0 & 1 \\ 0 & 1 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 0 & 1 & 1 \\ 1 & 0 & 0 & 1 \\ 0 & 2 & 1 & 0 \\ 0 & 0 & 1 & 0\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 2 & 1 & 1 \\ 0 & 2 & 1 & 0 \\ 1 & 0 & 2 & 1 \\ 1 & 0 & 0 & 1\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_2$ to $v_3$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=0$, so $A$ is **not invertible**.

**(b)** If $B=[\mathbf b_1|\mathbf b_2]$ then $AB=[A\mathbf b_1|A\mathbf b_2]$, so each column must solve $A\mathbf y=\mathbf 0$. Reduce:
$$
\left(\begin{array}{cc|c}2 & -2 & 0 \\ -6 & 6 & 0\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{2}R_1$,  $R_2 \to R_2 + 6R_1$
$$
\left(\begin{array}{cc|c}1 & -1 & 0 \\ 0 & 0 & 0\end{array}\right)
$$
Free variable $x_2=t$: $\mathbf y=t\begin{pmatrix}1 \\ 1\end{pmatrix}$. So each column is a multiple of $\mathbf n=\begin{pmatrix}1 \\ 1\end{pmatrix}$, and
$$
B=[s\mathbf n\,|\,t\mathbf n]=\begin{pmatrix}s & t \\ s & t\end{pmatrix},\quad s,t\in\mathbb R.
$$


**(c)** Take $s=1,t=0$: $B=\begin{pmatrix}1 & 0 \\ 1 & 0\end{pmatrix}\neq0$ and $AB=\begin{pmatrix}0 & 0 \\ 0 & 0\end{pmatrix}=0$ ✓.

**(d)** Suppose $A$ were invertible. Then 

$$
B=IB=(A^{-1}A)B=A^{-1}(AB)=A^{-1}0=0,
$$
contradicting $B\neq 0$. Hence $A$ is not invertible. (Equivalently: if $A$ is invertible, $AB=0$ forces $B=0$.)


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}2 & -1 & h & h + 6 \\ -1 & 1 & -1 & -4 \\ 1 & 0 & 2 & 1\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}2 & -1 & h & h + 6 \\ -1 & 1 & -1 & -4 \\ 1 & 0 & 2 & 1\end{array}\right)
$$
**Step 1.** $R_3 \leftrightarrow R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 1 \\ -1 & 1 & -1 & -4 \\ 2 & -1 & h & h + 6\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 1 \\ -1 & 1 & -1 & -4 \\ 1 & 0 & h - 1 & h + 2\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 1 \\ -1 & 1 & -1 & -4 \\ 0 & 0 & h - 3 & h + 1\end{array}\right)
$$
**Step 4.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 1 \\ 0 & 1 & 1 & -3 \\ 0 & 0 & h - 3 & h + 1\end{array}\right)
$$


**(c)** The last row says $(h-3)\,z=h + 1$.



- (i) **Unique solution** iff $h\neq 3$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=3$: the last row becomes $0\;0\;0\;|\;4\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=3$ the system is inconsistent.

**(d)** For $h\neq 3$: $(x,y,z)=(- \frac{h + 5}{h - 3}, - \frac{4 \left(h - 2\right)}{h - 3}, \frac{h + 1}{h - 3})$. For $h=3$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)**

- (i) is elementary: it comes from $I$ by $R_1 \to R_1 + 2R_2$; its inverse comes from $R_1 \to R_1 - 2R_2$.
- (ii) is **not** elementary: it needs a swap *and* a scaling.
- (iii) is **not** elementary: it differs from $I$ in two off-diagonal places, so it needs two EROs.
- (iv) is elementary: it comes from $I$ by $R_1 \to R_1 + 2R_3$; its inverse comes from $R_1 \to R_1 - 2R_3$.

**(b)** Comparing rows, the ERO is $R_2 \to R_2 + 2R_1$. The elementary matrix is
$$
E=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix},\qquad EA=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}\begin{pmatrix}2 & -3 & -1 \\ -2 & 0 & -1 \\ -1 & -3 & 2\end{pmatrix}=\begin{pmatrix}2 & -3 & -1 \\ 2 & -6 & -3 \\ -1 & -3 & 2\end{pmatrix}=B ✓.
$$


**(c)** Reducing $[C\mid I]$:
$$
\left(\begin{array}{cc|cc}1 & 1 & 1 & 0 \\ -1 & 2 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{cc|cc}1 & 1 & 1 & 0 \\ 0 & 3 & 1 & 1\end{array}\right)
$$
**Step 2.** $R_2 \to \tfrac{1}{3}R_2$,  $R_1 \to R_1 - R_2$
$$
\left(\begin{array}{cc|cc}1 & 0 & \frac{2}{3} & - \frac{1}{3} \\ 0 & 1 & \frac{1}{3} & \frac{1}{3}\end{array}\right)
$$
The EROs in order give

- $E_{1}$ ($R_2 \to R_2 + R_1$): $\begin{pmatrix}1 & 0 \\ 1 & 1\end{pmatrix}$
- $E_{2}$ ($R_2 \to \tfrac{1}{3}R_2$): $\begin{pmatrix}1 & 0 \\ 0 & \frac{1}{3}\end{pmatrix}$
- $E_{3}$ ($R_1 \to R_1 - R_2$): $\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$

$$
C^{-1}=\begin{pmatrix}\frac{2}{3} & - \frac{1}{3} \\ \frac{1}{3} & \frac{1}{3}\end{pmatrix}=E_{3}\cdots E_1,\qquad C=E_1^{-1}E_2^{-1}\cdots E_{3}^{-1}.
$$
where $E_i^{-1}$ is the elementary matrix of the reverse ERO: $R_2 \to R_2 - R_1$, $R_2 \to 3R_2$, $R_1 \to R_1 + R_2$.

**(d)** $\det E=-1$ for a swap, $\lambda$ for scaling a row by $\lambda$, and $1$ for $R_i\to R_i+\lambda R_j$. Here $E$ is of type "add" with $\det E=1$; $\det A=-27$ and $\det B=\det(EA)=-27=1\cdot-27$ ✓.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 1 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(-1)\left|\begin{matrix}-2 & 3 \\ 0 & 1\end{matrix}\right|=2 \\
(-1)^{1+2}\,a_{12}\,M_{12} = -(-3)\left|\begin{matrix}-3 & 3 \\ 3 & 1\end{matrix}\right|=-36 \\
a_{13}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=-34.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 1 & -1 & -1 \\ 1 & -1 & -1 & 1 \\ 1 & 0 & 0 & -1\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 - R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 1 & -1 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 1 & 0 & -1\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 1 & -1 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 1 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 1 & -1 & -1 \\ 0 & 0 & -1 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $1, 1, -1, 1$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(1)\cdot(-1)\cdot(1)=-1.
$$


**(c)** Row 4 equals $R_1 + R_2$, i.e. the rows are linearly dependent; subtracting these multiples of rows 1 and 2 from row 4 produces a zero row, so $\det C=0$. Hence $C$ is **not invertible**, $\det(C^TC)=(\det C)^2=0$ and $\det(3C)=3^4\cdot 0=0$.

**(d)** Expand along row 1 (the row containing $t$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(-3)\left|\begin{matrix}-2 & -3 \\ -3 & 0\end{matrix}\right|=27 \\
a_{12}=0\ \text{(term vanishes)} \\
(-1)^{1+3}\,a_{13}\,M_{13} = +(t)\left|\begin{matrix}3 & -2 \\ -1 & -3\end{matrix}\right|=- 11 t
\end{aligned}
$$
so $\det=27 - 11 t$. This is zero iff $t=\frac{27}{11}$, so the matrix is not invertible exactly when $t=\frac{27}{11}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & 3 & 0 \\ -2 & 7 & 1 \\ 2 & -4 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}-1 & 3 & 0 \\ 0 & 1 & 1 \\ 0 & 2 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - 2R_2$
$$
\begin{pmatrix}-1 & 3 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & -1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -2 & 2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & 3 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & -1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 4 = 4 \\
y_2 &= 8 - [(2)(4)] = 0 \\
y_3 &= -7 - [(-2)(4) + (2)(0)] = 1
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-1}\left(1\right) = -1 \\
x_2 &= \frac{1}{1}\left(0 - [(1)(-1)]\right) = 1 \\
x_1 &= \frac{1}{-1}\left(4 - [(3)(1) + (0)(-1)]\right) = -1
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-1 \\ 1 \\ -1\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(1)\cdot(-1)=1$.

**(d)** Suppose $X=LU$ with $L=\begin{pmatrix}l_{11}&0\\l_{21}&l_{22}\end{pmatrix}$, $U=\begin{pmatrix}u_{11}&u_{12}\\0&u_{22}\end{pmatrix}$. Multiplying: $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. From the second, $l_{11}\neq0$, so the first gives $u_{11}=0$; then the third reads $0=1$, a contradiction. Swapping the rows gives $\begin{pmatrix}1&3\\0&1\end{pmatrix}$, which is already upper triangular, so $=I\cdot$ itself is an LU-decomposition. (A zero pivot forces a row swap, which is why not every matrix has an LU-decomposition.)


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}1 & 1 & 0 & -1 \\ 0 & 1 & 0 & 1 \\ 1 & 1 & 1 & 0 \\ 1 & 0 & 1 & -2\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 - R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & 1 & 0 & -1 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 1 & 1 \\ 0 & -1 & 1 & -1\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}1 & 1 & 0 & -1 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}1 & 1 & 0 & -1 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Diagonal entries: $1, 1, 1, -1$ with 0 swaps, so $\det B=(-1)^{0}\cdot(1)\cdot(1)\cdot(1)\cdot(-1)=-1$.

**(b)** Replace column 3 of $B$ by $\mathbf c$:
$$
B_3=\begin{pmatrix}1 & 1 & 8 & -1 \\ 0 & 1 & 4 & 1 \\ 1 & 1 & 10 & 0 \\ 1 & 0 & 6 & -2\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_3 \to R_3 - R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & 1 & 8 & -1 \\ 0 & 1 & 4 & 1 \\ 0 & 0 & 2 & 1 \\ 0 & -1 & -2 & -1\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 + R_2$
$$
\begin{pmatrix}1 & 1 & 8 & -1 \\ 0 & 1 & 4 & 1 \\ 0 & 0 & 2 & 1 \\ 0 & 0 & 2 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}1 & 1 & 8 & -1 \\ 0 & 1 & 4 & 1 \\ 0 & 0 & 2 & 1 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
$\det B_3=(-1)^{0}\cdot(1)\cdot(1)\cdot(2)\cdot(-1)=-2$. Cramer: $x_3=\dfrac{\det B_3}{\det B}=\dfrac{-2}{-1}=2$.

**(c)** 

$$
M=\begin{pmatrix}3 & 4 & 2 \\ 0 & 2 & 0 \\ 2 & 2 & 2\end{pmatrix},\quad C=\begin{pmatrix}3 & -4 & 2 \\ 0 & 2 & 0 \\ 2 & -2 & 2\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}3 & 0 & 2 \\ -4 & 2 & -2 \\ 2 & 0 & 2\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(2, 0, 0)$ and $\det G=2$ ✓.

**(d)** $G^{-1}=\frac{1}{2}\operatorname{adj}(G)=\begin{pmatrix}\frac{3}{2} & 0 & 1 \\ -2 & 1 & -1 \\ 1 & 0 & 1\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}1 & -1 & -1 & -4 \\ 0 & 0 & 1 & 2 \\ 1 & -1 & 0 & -2\end{pmatrix}
$$
**Step 1.** $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & -1 & -1 & -4 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 + R_2$,  $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}-1 & 1 & 0 & 2 \\ 2 & -2 & 0 & -4 \\ 1 & -1 & 0 & -2\end{pmatrix}
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s + 2t, s, -2t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s + 2u, s, t, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 1 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}2 \\ 0 \\ -2 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}0 \\ 0 \\ 1 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 1 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}2 \\ 0 \\ -2 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-1 \\ 0 \\ -2 \\ -2\end{pmatrix}+s\begin{pmatrix}1 \\ 1 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}2 \\ 0 \\ -2 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (3 + s + 2t, s, -6 - 2t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=2\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** For all matrices $A,B$ with $AB$ defined, $(AB)^T=A^TB^T$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$, $B=\begin{pmatrix}1&0\\1&1\end{pmatrix}$: $(AB)^T=\begin{pmatrix}2&1\\1&1\end{pmatrix}$ but $A^TB^T=\begin{pmatrix}1&1\\1&2\end{pmatrix}$. (The correct rule is $(AB)^T=B^TA^T$.)

**(b)** A consistent SLE with fewer equations than unknowns has infinitely many solutions.

**TRUE.** *Proof.* With $m<n$ the RREF has at most $m$ leading 1s (one per row), so at least $n-m\ge1$ columns are free. Being consistent, each choice of the free variables gives a solution, hence infinitely many.

**(c)** If $A$ is an invertible $n\times n$ matrix then $A\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b\in\mathbb R^n$.

**TRUE.** *Proof.* Existence: $\mathbf x=A^{-1}\mathbf b$ satisfies $A\mathbf x=\mathbf b$. Uniqueness: if $A\mathbf x=\mathbf b$ then $\mathbf x=A^{-1}A\mathbf x=A^{-1}\mathbf b$.

**(d)** For every invertible matrix $A$, $\det(A^{-1})=\det A$.

**FALSE.** Counterexample: $A=2I_2$: $\det A=4$ but $\det(A^{-1})=\det(\tfrac12I_2)=\tfrac14$. In fact $\det(A^{-1})=1/\det A$.

**(e)** If $A\mathbf x=\mathbf b$ is inconsistent, then $\operatorname{rank}(A)<\operatorname{rank}([A\mid\mathbf b])$.

**TRUE.** *Proof.* Inconsistent means the RREF of $[A\mid\mathbf b]$ has a row $(0\cdots0\mid1)$, a leading 1 in the last column. The RREF of $[A\mid\mathbf b]$ restricted to the first $n$ columns is $\mathrm{RREF}(A)$, which lacks this leading 1. So $[A\mid\mathbf b]$ has exactly one more leading 1.


*End of solutions.*
