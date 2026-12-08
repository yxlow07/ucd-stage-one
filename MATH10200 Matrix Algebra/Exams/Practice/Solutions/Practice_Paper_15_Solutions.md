# MATH10200 Matrix Algebra

## Practice Paper 15: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-2 & 2 \\ 0 & 0\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$.

> **Answer.** $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$, so the block is $-A^{-1}BA^{-1}=\begin{pmatrix}2 & 0 \\ 0 & 0\end{pmatrix}$.

**(b)** Describe the solution set of $-x_1 + x_2 + 3x_3 = 0$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$?

> **Answer.** A **plane**. It passes through the origin, since $(0,0,0)$ gives $0=0$.

**(c)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 3 & -1 & -2 \\ 0 & 1 & 3 & 2 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & -2 & 0 & 2 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 2 & 1\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & 0 & 2 & 0 \\ 0 & 1 & -3 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$

> **Answer.** (i) REF but not RREF (an entry above a leading 1 is non-zero); (ii) not REF (the zero row is above a non-zero row); (iii) RREF (and so REF).

**(d)** $A,B$ are $4\times4$ with $\det A=-2$ and $\det B=3$. Compute $\det(3A^{-1})\det(2B^{-1})$.

> **Answer.** $\det(kM)=k^n\det M$ and $\det M^{-1}=1/\det M$: $\dfrac{3^{4}}{-2}\cdot\dfrac{2^{4}}{3}=-216$.

**(e)** True or False: $\det(A^T)=\det(A)$.

> **Answer.** **True.** Rows and columns play the same role in cofactor expansion.

**(f)** Use Cramer's rule to find $x_2$ in $\begin{pmatrix}1 & -1 \\ -1 & 0\end{pmatrix}\mathbf x=\begin{pmatrix}0 \\ -4\end{pmatrix}$.

> **Answer.** $x_2=\dfrac{\det A_2}{\det A}=\dfrac{-4}{-1}=4$.

**(g)** $A$ is an $3\times3$ matrix with $\det A=-2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$.

> **Answer.** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^{n}\cdot\frac{1}{\det A}=(-2)^{2}=4$; and $\det(A^{-1})=\frac{1}{-2}$.

**(h)** Let $A$ be an $6\times6$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)?

> **Answer.** $6$ rows $+$ $6$ columns $=12$ expansions, all giving the same value.

**(i)** Write down the $3\times3$ elementary matrix $E$ that performs $R_3 \to 5R_3$ when multiplied on the left of a $3\times3$ matrix.

> **Answer.** $E$ is obtained by applying the same ERO to $I_3$: $E=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 5\end{pmatrix}$.

**(j)** $E$ is the elementary matrix of $R_3 \to R_3 + 3R_2$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$.

> **Answer.** $E^{-1}$ is the elementary matrix of the reverse ERO $R_3 \to R_3 - 3R_2$. $\det E=1$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}0 & 0 & 0 & 1 & 2 \\ 0 & 1 & 2 & 2 & 8 \\ 1 & 0 & -1 & 2 & 4 \\ -1 & 0 & 1 & -2 & -4\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}0 & 0 & 0 & 1 & 2 \\ 0 & 1 & 2 & 2 & 8 \\ 1 & 0 & -1 & 2 & 4 \\ -1 & 0 & 1 & -2 & -4\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_4 \to R_4 + R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 2 & 4 \\ 0 & 1 & 2 & 2 & 8 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 2 & 4 \\ 0 & 1 & 2 & 2 & 8 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
**Step 3.** $R_1 \to R_1 - 2R_3$,  $R_2 \to R_2 - 2R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & -1 & 0 & 0 \\ 0 & 1 & 2 & 0 & 4 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(d)** Setting $x_3=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (t, 4 - 2t, t, 2)
$$
So the solution set is $\lbrace (t, 4 - 2t, t, 2) : t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}0 \\ 4 \\ 0 \\ 2\end{pmatrix} + t\begin{pmatrix}1 \\ -2 \\ 1 \\ 0\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}0 \\ 4 \\ 0 \\ 2\end{pmatrix}$. Check of equation 1: $(0)(0)+(0)(4)+(0)(0)+(1)(2) = 2$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Count atoms of each element, reactants minus products $=0$:

- Na: $x - 2z = 0$
- O: $x + 4y - 4z - w = 0$
- H: $x + 2y - 2w = 0$
- S: $y - z = 0$

Augmented matrix (columns $x, y, z, w$ | RHS):
$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 1 & 4 & -4 & -1 & 0 \\ 1 & 2 & 0 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 1 & 4 & -4 & -1 & 0 \\ 1 & 2 & 0 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 0 & 4 & -2 & -1 & 0 \\ 0 & 2 & 2 & -2 & 0 \\ 0 & 1 & -1 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_3 \to R_3 - 2R_2$,  $R_4 \to R_4 - 4R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 0 \\ 0 & 1 & -1 & 0 & 0 \\ 0 & 0 & 4 & -2 & 0 \\ 0 & 0 & 2 & -1 & 0\end{array}\right)
$$
**Step 3.** $R_3 \leftrightarrow R_4$,  $R_3 \to \tfrac{1}{2}R_3$,  $R_1 \to R_1 + 2R_3$,  $R_2 \to R_2 + R_3$,  $R_4 \to R_4 - 4R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & 0 \\ 0 & 1 & 0 & - \frac{1}{2} & 0 \\ 0 & 0 & 1 & - \frac{1}{2} & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Free variable: $w$ (leading: $x$, $y$, $z$). General solution: $(t, \frac{1}{2}t, \frac{1}{2}t, t) $ with $w=t$, i.e.
$$
t\begin{pmatrix}1 \\ \frac{1}{2} \\ \frac{1}{2} \\ 1\end{pmatrix}
$$
Multiply by 2 to clear fractions (smallest positive integers): $(x, y, z, w)=(2, 1, 1, 2)$. Balanced equation:
$$
2\,\mathrm{NaOH} + \,\mathrm{H_2SO_4} \longrightarrow \,\mathrm{Na_2SO_4} + 2\,\mathrm{H_2O}
$$


**(d)** The system is homogeneous, so $\mathbf{0}$ is always a solution. Here there are 4 unknowns but only 3 independent equations (rank 3), so at least one variable is free. Any multiple of a balanced equation is balanced, which is exactly the free parameter.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $3\times2$ and $B$ is $3\times2$.



- (i) $|A^{T}B|$ is defined: it is the scalar $20$.
- (ii) $A+B$ is defined and is $3\times2$:

$$
\begin{pmatrix}2 & 1 \\ -1 & -3 \\ 1 & -1\end{pmatrix}
$$
- (iii) $|AB|$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.
- (iv) $(AB)^{-1}$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.
- (v) $(AB)^{T}$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.

**(b)** If $B$ and $C$ are both inverses of $A$ then 

$$
B=BI=B(AC)=(BA)C=IC=C.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(3)(-2) + (2)(1) + (-3)(3) + (-3)(2) \\ (-3)(-2) + (3)(1) + (-2)(3) + (3)(2) \\ (-1)(-2) + (-3)(1) + (-1)(3) + (-2)(2)\end{pmatrix}=\begin{pmatrix}-19 \\ 9 \\ -8\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (-2)\begin{pmatrix}3 \\ -3 \\ -1\end{pmatrix} + (1)\begin{pmatrix}2 \\ 3 \\ -3\end{pmatrix} + (3)\begin{pmatrix}-3 \\ -2 \\ -1\end{pmatrix} + (2)\begin{pmatrix}-3 \\ 3 \\ -2\end{pmatrix}=\begin{pmatrix}-19 \\ 9 \\ -8\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 0 & 1 \\ 1 & 0 & 1 & 0 \\ 0 & 1 & 0 & 1 \\ 1 & 1 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 1 & 0 & 2 \\ 2 & 1 & 1 & 0 \\ 1 & 0 & 1 & 1\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 0 & 1 & 1 \\ 3 & 2 & 1 & 0 \\ 1 & 1 & 1 & 3 \\ 1 & 2 & 0 & 2\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_4$ to $v_1$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=0$, so $A$ is **not invertible**.

**(b)** If $B=[\mathbf b_1|\mathbf b_2]$ then $AB=[A\mathbf b_1|A\mathbf b_2]$, so each column must solve $A\mathbf y=\mathbf 0$. Reduce:
$$
\left(\begin{array}{cc|c}6 & -4 & 0 \\ -3 & 2 & 0\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to -\tfrac{1}{3}R_1$,  $R_2 \to R_2 - 6R_1$
$$
\left(\begin{array}{cc|c}1 & - \frac{2}{3} & 0 \\ 0 & 0 & 0\end{array}\right)
$$
Free variable $x_2=t$: $\mathbf y=t\begin{pmatrix}\frac{2}{3} \\ 1\end{pmatrix}$. So each column is a multiple of $\mathbf n=\begin{pmatrix}2 \\ 3\end{pmatrix}$, and
$$
B=[s\mathbf n\,|\,t\mathbf n]=\begin{pmatrix}2 s & 2 t \\ 3 s & 3 t\end{pmatrix},\quad s,t\in\mathbb R.
$$


**(c)** Take $s=1,t=0$: $B=\begin{pmatrix}2 & 0 \\ 3 & 0\end{pmatrix}\neq0$ and $AB=\begin{pmatrix}0 & 0 \\ 0 & 0\end{pmatrix}=0$ ✓.

**(d)** Suppose $A$ were invertible. Then 

$$
B=IB=(A^{-1}A)B=A^{-1}(AB)=A^{-1}0=0,
$$
contradicting $B\neq 0$. Hence $A$ is not invertible. (Equivalently: if $A$ is invertible, $AB=0$ forces $B=0$.)


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & 1 \\ -2 & 1 & 7 & -3 \\ -1 & 1 & h + 4 & h - 4\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & 1 \\ -2 & 1 & 7 & -3 \\ -1 & 1 & h + 4 & h - 4\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & 1 \\ -2 & 1 & 7 & -3 \\ -2 & 1 & h + 7 & h - 5\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & 1 \\ -2 & 1 & 7 & -3 \\ 0 & 0 & h & h - 2\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & 1 \\ 0 & 1 & 1 & -1 \\ 0 & 0 & h & h - 2\end{array}\right)
$$


**(c)** The last row says $(h)\,z=h - 2$.



- (i) **Unique solution** iff $h\neq 0$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=0$: the last row becomes $0\;0\;0\;|\;-2\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=0$ the system is inconsistent.

**(d)** For $h\neq 0$: $(x,y,z)=(\frac{2 \left(2 h - 3\right)}{h}, - \frac{2 \left(h - 1\right)}{h}, \frac{h - 2}{h})$. For $h=0$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)**

- (i) is elementary: it comes from $I$ by $R_3 \to R_3 - 2R_1$; its inverse comes from $R_3 \to R_3 + 2R_1$.
- (ii) is elementary: it comes from $I$ by $R_3 \to R_3 + 2R_1$; its inverse comes from $R_3 \to R_3 - 2R_1$.
- (iii) is **not** elementary: it needs a swap *and* a scaling.
- (iv) is **not** elementary: it differs from $I$ in two off-diagonal places, so it needs two EROs.

**(b)** Comparing rows, the ERO is $R_2 \leftrightarrow R_3$. The elementary matrix is
$$
E=\begin{pmatrix}1 & 0 & 0 \\ 0 & 0 & 1 \\ 0 & 1 & 0\end{pmatrix},\qquad EA=\begin{pmatrix}1 & 0 & 0 \\ 0 & 0 & 1 \\ 0 & 1 & 0\end{pmatrix}\begin{pmatrix}1 & 2 & -1 \\ 2 & -1 & -1 \\ -1 & 3 & 2\end{pmatrix}=\begin{pmatrix}1 & 2 & -1 \\ -1 & 3 & 2 \\ 2 & -1 & -1\end{pmatrix}=B ✓.
$$


**(c)** Reducing $[C\mid I]$:
$$
\left(\begin{array}{cc|cc}1 & 2 & 1 & 0 \\ 0 & 2 & 0 & 1\end{array}\right)
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cc|cc}1 & 2 & 1 & 0 \\ 0 & 2 & 0 & 1\end{array}\right)
$$
**Step 2.** $R_2 \to \tfrac{1}{2}R_2$,  $R_1 \to R_1 - 2R_2$
$$
\left(\begin{array}{cc|cc}1 & 0 & 1 & -1 \\ 0 & 1 & 0 & \frac{1}{2}\end{array}\right)
$$
The EROs in order give

- $E_{1}$ ($R_2 \to \tfrac{1}{2}R_2$): $\begin{pmatrix}1 & 0 \\ 0 & \frac{1}{2}\end{pmatrix}$
- $E_{2}$ ($R_1 \to R_1 - 2R_2$): $\begin{pmatrix}1 & -2 \\ 0 & 1\end{pmatrix}$

$$
C^{-1}=\begin{pmatrix}1 & -1 \\ 0 & \frac{1}{2}\end{pmatrix}=E_{2}\cdots E_1,\qquad C=E_1^{-1}E_2^{-1}\cdots E_{2}^{-1}.
$$
where $E_i^{-1}$ is the elementary matrix of the reverse ERO: $R_2 \to 2R_2$, $R_1 \to R_1 + 2R_2$.

**(d)** $\det E=-1$ for a swap, $\lambda$ for scaling a row by $\lambda$, and $1$ for $R_i\to R_i+\lambda R_j$. Here $E$ is of type "swap" with $\det E=-1$; $\det A=-10$ and $\det B=\det(EA)=10=-1\cdot-10$ ✓.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{1+3}\,a_{13}\,M_{13} = +(3)\left|\begin{matrix}3 & -3 \\ 4 & 2\end{matrix}\right|=54 \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(4)\left|\begin{matrix}1 & -2 \\ 4 & 2\end{matrix}\right|=-40 \\
a_{33}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=14.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 0 & 1 & 0 & 0 \\ 1 & 1 & 2 & 1 & 0 \\ 1 & 0 & 2 & 0 & 0 \\ 1 & 1 & 2 & 2 & 1 \\ 0 & 1 & 2 & 2 & 2\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 1 & 1 & 2 & 1 \\ 0 & 1 & 2 & 2 & 2\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$,  $R_5 \to R_5 - R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 1 & 2\end{pmatrix}
$$
**Column 3.** $R_5 \to R_5 - R_3$
$$
\begin{pmatrix}1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 1 & 2\end{pmatrix}
$$
**Column 4.** $R_5 \to R_5 - R_4$
$$
\begin{pmatrix}1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $1, 1, 1, 1, 1$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(1)\cdot(1)\cdot(1)\cdot(1)=1.
$$


**(c)** Adding a multiple of a row to another leaves $\det$ unchanged; a swap multiplies it by $-1$; scaling a row by $\lambda$ multiplies it by $\lambda$. Hence 

$$
\det B=(-1)\cdot(2)\cdot\det A=(-1)(2)(10)=-20.
$$
$\det B\neq 0$, so $B$ is invertible.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(1)\left|\begin{matrix}0 & -1 \\ 1 & 0\end{matrix}\right|=-1 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(t)\left|\begin{matrix}0 & -1 \\ 2 & 0\end{matrix}\right|=2 t \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(-1)\left|\begin{matrix}0 & 0 \\ 2 & 1\end{matrix}\right|=0
\end{aligned}
$$
so $\det=2 t - 1$. This is zero iff $t=\frac{1}{2}$, so the matrix is not invertible exactly when $t=\frac{1}{2}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}3 & 2 & 1 \\ 3 & 4 & 2 \\ 6 & 2 & 2\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - 2R_1$
$$
\begin{pmatrix}3 & 2 & 1 \\ 0 & 2 & 1 \\ 0 & -2 & 0\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}3 & 2 & 1 \\ 0 & 2 & 1 \\ 0 & 0 & 1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ 2 & -1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}3 & 2 & 1 \\ 0 & 2 & 1 \\ 0 & 0 & 1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= -13 = -13 \\
y_2 &= -20 - [(1)(-13)] = -7 \\
y_3 &= -20 - [(2)(-13) + (-1)(-7)] = -1
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(-1\right) = -1 \\
x_2 &= \frac{1}{2}\left(-7 - [(1)(-1)]\right) = -3 \\
x_1 &= \frac{1}{3}\left(-13 - [(2)(-3) + (1)(-1)]\right) = -2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-2 \\ -3 \\ -1\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(3)\cdot(2)\cdot(1)=6$.

**(d)** Suppose $X=LU$ with $L=\begin{pmatrix}l_{11}&0\\l_{21}&l_{22}\end{pmatrix}$, $U=\begin{pmatrix}u_{11}&u_{12}\\0&u_{22}\end{pmatrix}$. Multiplying: $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. From the second, $l_{11}\neq0$, so the first gives $u_{11}=0$; then the third reads $0=1$, a contradiction. Swapping the rows gives $\begin{pmatrix}1&0\\0&1\end{pmatrix}$, which is already upper triangular, so $=I\cdot$ itself is an LU-decomposition. (A zero pivot forces a row swap, which is why not every matrix has an LU-decomposition.)


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** The cofactors of $P$ are $C_{11}=d,\ C_{12}=-c,\ C_{21}=-b,\ C_{22}=a$, so $\operatorname{adj}(P)=C^T=\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$. Then 

$$
P\operatorname{adj}(P)=\begin{pmatrix}ad-bc&-ab+ba\\cd-dc&-cb+da\end{pmatrix}=(ad-bc)I,\quad \operatorname{adj}(P)P=\begin{pmatrix}da-bc&db-bd\\-ca+ac&-cb+ad\end{pmatrix}=(ad-bc)I.
$$
So if $\det P=ad-bc\neq 0$: $P^{-1}=\dfrac{1}{ad-bc}\begin{pmatrix}d&-b\\-c&a\end{pmatrix}$.

**(b)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(2)(4) + (2)(2) + (4)(-4)=-4$. The adjoint is the transpose of $C$:
$$
\operatorname{adj}(A)=C^T=\begin{pmatrix}4 & -2 & 4 \\ 2 & 2 & 4 \\ -4 & 0 & -4\end{pmatrix},\qquad A^{-1}=\frac{1}{-4}\operatorname{adj}(A)=\begin{pmatrix}-1 & \frac{1}{2} & -1 \\ - \frac{1}{2} & - \frac{1}{2} & -1 \\ 1 & 0 & 1\end{pmatrix}.
$$


**(c)** Using $\det(\operatorname{adj}A)=(\det A)^{n-1}$ with $n=3$: $\det(\operatorname{adj}A)=(-4)^2=16$. Also $\det(2A)=2^3\det A=-32$ and $\det(A^{-1}A^T)=\frac{1}{\det A}\det A=1$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}-2 & 0 & -2 & -6 \\ 0 & 1 & -3 & 0 \\ -1 & 0 & -1 & -3\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_1 \to -R_1$,  $R_3 \to R_3 + 2R_1$
$$
\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & -3 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & -3 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 0 & 1 & -1 \\ 1 & 2 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$
$$
\begin{pmatrix}1 & 2 & 0 & 0 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}1 & 2 & 0 & 0 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & -3 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 2 & 0 & 0 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (-s - 3t, 3s, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (-2s, s, t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$).

Containment fails: $\mathbf u=\begin{pmatrix}-1 \\ 3 \\ 1 \\ 0\end{pmatrix}$ solves $A\mathbf x=\mathbf 0$ but $B\mathbf u=\begin{pmatrix}1 \\ 5 \\ 1\end{pmatrix}\neq\mathbf 0$. So $\operatorname{Null}(A)\not\subseteq\operatorname{Null}(B)$. Hence the solution sets are not equal.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}-1 \\ 3 \\ 1 \\ 0\end{pmatrix}+ t\begin{pmatrix}-3 \\ 0 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}1 \\ 1 \\ 3 \\ 1\end{pmatrix}+s\begin{pmatrix}-1 \\ 3 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}-3 \\ 0 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (7 - s - 3t, -8 + 3s, s, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=2\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** For every matrix $A$, the matrices $A^TA$ and $AA^T$ have the same size.

**FALSE.** For $A$ of size $2\times3$: $A^TA$ is $3\times3$ but $AA^T$ is $2\times2$. They have the same size only when $A$ is square.

**(b)** For any matrices $A$ ($m\times n$) and $X$ ($p\times m$), every solution of $A\mathbf x=\mathbf0$ is also a solution of $(XA)\mathbf x=\mathbf0$.

**TRUE.** *Proof.* If $A\mathbf x=\mathbf 0$ then $(XA)\mathbf x=X(A\mathbf x)=X\mathbf0=\mathbf0$.

**(c)** For every square matrix, the cofactor $C_{ij}$ equals the minor $M_{ij}$.

**FALSE.** $C_{ij}=(-1)^{i+j}M_{ij}$. Counterexample: $A=\begin{pmatrix}1&2\\3&4\end{pmatrix}$: $M_{12}=3$ but $C_{12}=-3$.

**(d)** If $A$ is invertible and $AB=0$ for some matrix $B$, then $B=0$.

**TRUE.** *Proof.* $B=IB=(A^{-1}A)B=A^{-1}(AB)=A^{-1}0=0$.

**(e)** If $\mathbf x$ and $\mathbf y$ both solve $A\mathbf x=\mathbf 0$ and $c\in\mathbb R$, then $\mathbf x+\mathbf y$ and $c\mathbf x$ also solve $A\mathbf x=\mathbf 0$.

**TRUE.** *Proof.* $A(\mathbf x+\mathbf y)=A\mathbf x+A\mathbf y=\mathbf 0+\mathbf 0=\mathbf 0$ and $A(c\mathbf x)=cA\mathbf x=\mathbf 0$ (distributivity and compatibility of matrix multiplication with scalars).


*End of solutions.*
