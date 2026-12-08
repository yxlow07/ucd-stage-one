# MATH10200 Matrix Algebra

## Practice Paper 07: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Let $A=\begin{pmatrix}1 & 0 & -1 \\ -1 & 1 & 0\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}1 \\ 2 \\ -1\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it.

> **Answer.** $A\mathbf x=(1)\begin{pmatrix}1 \\ -1\end{pmatrix}+(2)\begin{pmatrix}0 \\ 1\end{pmatrix}+(-1)\begin{pmatrix}-1 \\ 0\end{pmatrix}=\begin{pmatrix}2 \\ 1\end{pmatrix}$.

**(b)** Let $A=\begin{pmatrix}1 & 0 & -1 & -2 & 2 \\ 0 & 1 & -2 & -2 & 0 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(6, 4, 2, 1, -2)$
- (B) $(7, 4, 2, 0, -2)$
- (C) $(6, 4, 2, 1, -2)$
- (D) $(6, 4, 2, 0, -2)$

> **Answer.** Only (D). A vector is in $\operatorname{Null}(A)$ iff $A\mathbf x=\mathbf 0$, i.e. $x_1=-(-x_3 - 2x_4 + 2x_5)$ and $x_2=-(-2x_3 - 2x_4)$ for the free entries $x_3,x_4,x_5$.

**(c)** Write down the $(2,3)$ minor and the $(2,3)$ cofactor of $\begin{pmatrix}3 & 2 & 3 \\ 4 & 0 & 3 \\ 4 & -3 & 2\end{pmatrix}$.

> **Answer.** $M_{23}=\left|\begin{matrix}3 & 2 \\ 4 & -3\end{matrix}\right|=-17$ and $C_{23}=(-1)^{2+3}M_{23}=17$.

**(d)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}0 & 1 & 0 & -1 & 2 \\ 0 & 0 & 1 & 0 & -3 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_2$, $x_3$. Free variables: $x_1$, $x_4$.

**(e)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $2\times4$ and $\operatorname{rank}(A)=1$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=4-1=3$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(f)** Let $\mathbf u=(3, 0, 3)$ and $\mathbf v=(-2, -1, 0)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(3)(-2) + (0)(-1) + (3)(0)=-6$ and $|\mathbf u|=\sqrt{18}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=18$).

**(g)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 3 & 1 & 1\end{pmatrix}$ and $U=\begin{pmatrix}-1 & -1 & -1 \\ 0 & 2 & -2 \\ 0 & 0 & 4\end{pmatrix}$. Find $\det A$.

> **Answer.** $\det A=\det L\det U=1\cdot(-1)(2)(4)=-8$.

**(h)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 1 \\ 0 & 1 & 0 \\ 0 & 0 & 0\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have?

> **Answer.** RREF $\neq I$ (a zero row, free variable $x_3$), so $A$ is not invertible and $A\mathbf x=\mathbf 0$ has infinitely many solutions.

**(i)** Let $A=\begin{pmatrix}4 & -1 & -2 & 2 & 3 \\ -3 & -1 & -2 & 0 & 4 \\ 3 & 4 & -1 & -1 & -3\end{pmatrix}$. Write down row 2 of the matrix obtained by $R_2 \to R_2 + 2R_3$.

> **Answer.** Row 2 $=(-3, -1, -2, 0, 4)+2\,$(row 3) $=(3, 7, -4, -2, -2)$.

**(j)** $B$ is obtained from the $4\times4$ matrix $A$ by the EROs (in order) $R_3 \to 2R_3$, $R_1 \leftrightarrow R_3$, $R_3 \to R_3 - 3R_2$, $R_2 \to R_2 - R_1$. If $\det A=-3$, what is $\det B$?

> **Answer.** Additions do not change $\det$; the swap gives $\times(-1)$; the scaling gives $\times2$. So $\det B=6$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccc|c}0 & -1 & 0 & 2 \\ 0 & 1 & 0 & -2 \\ 0 & -1 & 1 & -1 \\ 1 & 2 & 0 & -1\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccc|c}0 & -1 & 0 & 2 \\ 0 & 1 & 0 & -2 \\ 0 & -1 & 1 & -1 \\ 1 & 2 & 0 & -1\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_4$
$$
\left(\begin{array}{ccc|c}1 & 2 & 0 & -1 \\ 0 & 1 & 0 & -2 \\ 0 & -1 & 1 & -1 \\ 0 & -1 & 0 & 2\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 - 2R_2$,  $R_3 \to R_3 + R_2$,  $R_4 \to R_4 + R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**Step 3.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & 3 \\ 0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x$, $y$, $z$. Free variables: none.

**(d)** Setting and reading off the leading variables:
$$
(x, y, z) = (3, -2, -3)
$$
So the solution set is $\lbrace (3, -2, -3) \rbrace$: exactly one solution.

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}3 \\ -2 \\ -3\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}3 \\ -2 \\ -3\end{pmatrix}$. Check of equation 1: $(0)(3)+(-1)(-2)+(0)(-3) = 2$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Count atoms of each element, reactants minus products $=0$:

- Ca: $x - 3z = 0$
- O: $2x + 4y - 8z - w = 0$
- H: $2x + 3y - 2w = 0$
- P: $y - 2z = 0$

Augmented matrix (columns $x, y, z, w$ | RHS):
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 2 & 4 & -8 & -1 & 0 \\ 2 & 3 & 0 & -2 & 0 \\ 0 & 1 & -2 & 0 & 0\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 2 & 4 & -8 & -1 & 0 \\ 2 & 3 & 0 & -2 & 0 \\ 0 & 1 & -2 & 0 & 0\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 0 & 4 & -2 & -1 & 0 \\ 0 & 3 & 6 & -2 & 0 \\ 0 & 1 & -2 & 0 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_4$,  $R_3 \to R_3 - 3R_2$,  $R_4 \to R_4 - 4R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 0 \\ 0 & 1 & -2 & 0 & 0 \\ 0 & 0 & 12 & -2 & 0 \\ 0 & 0 & 6 & -1 & 0\end{array}\right)
$$
**Step 3.** $R_3 \leftrightarrow R_4$,  $R_3 \to \tfrac{1}{6}R_3$,  $R_1 \to R_1 + 3R_3$,  $R_2 \to R_2 + 2R_3$,  $R_4 \to R_4 - 12R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & - \frac{1}{2} & 0 \\ 0 & 1 & 0 & - \frac{1}{3} & 0 \\ 0 & 0 & 1 & - \frac{1}{6} & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Free variable: $w$ (leading: $x$, $y$, $z$). General solution: $(\frac{1}{2}t, \frac{1}{3}t, \frac{1}{6}t, t) $ with $w=t$, i.e.
$$
t\begin{pmatrix}\frac{1}{2} \\ \frac{1}{3} \\ \frac{1}{6} \\ 1\end{pmatrix}
$$
Multiply by 6 to clear fractions (smallest positive integers): $(x, y, z, w)=(3, 2, 1, 6)$. Balanced equation:
$$
3\,\mathrm{Ca(OH)_2} + 2\,\mathrm{H_3PO_4} \longrightarrow \,\mathrm{Ca_3(PO_4)_2} + 6\,\mathrm{H_2O}
$$


**(d)** The system is homogeneous, so $\mathbf{0}$ is always a solution. Here there are 4 unknowns but only 3 independent equations (rank 3), so at least one variable is free. Any multiple of a balanced equation is balanced, which is exactly the free parameter.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $3\times2$ and $B$ is $3\times2$.



- (i) $AA^{T}$ is defined and is $3\times3$:

$$
\begin{pmatrix}2 & 0 & -1 \\ 0 & 0 & 0 \\ -1 & 0 & 1\end{pmatrix}
$$
- (ii) $A^{T}AB^{T}$ is defined and is $2\times3$:

$$
\begin{pmatrix}2 & 0 & -2 \\ 1 & -1 & 0\end{pmatrix}
$$
- (iii) $AB+BA$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.
- (iv) $|AB|$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times2$.
- (v) $A^{T}+B$ is **not defined**: sizes differ: $2\times3$ and $3\times2$.

**(b)** 

$$
(A^2)^T=(AA)^T=A^TA^T=AA=A^2,\qquad (AA^T)^T=(A^T)^TA^T=AA^T.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(2)(0) + (1)(2) + (3)(-1) + (1)(1) \\ (-2)(0) + (-2)(2) + (1)(-1) + (-1)(1) \\ (-3)(0) + (-2)(2) + (3)(-1) + (-2)(1)\end{pmatrix}=\begin{pmatrix}0 \\ -6 \\ -9\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (0)\begin{pmatrix}2 \\ -2 \\ -3\end{pmatrix} + (2)\begin{pmatrix}1 \\ -2 \\ -2\end{pmatrix} + (-1)\begin{pmatrix}3 \\ 1 \\ 3\end{pmatrix} + (1)\begin{pmatrix}1 \\ -1 \\ -2\end{pmatrix}=\begin{pmatrix}0 \\ -6 \\ -9\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 0 & 0 & 0 \\ 0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 & 1 \\ 0 & 1 & 1 & 0 & 1 \\ 1 & 0 & 1 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}0 & 0 & 1 & 0 & 0 \\ 0 & 0 & 0 & 0 & 1 \\ 1 & 0 & 1 & 0 & 0 \\ 1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 0 & 1\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 0 & 0 & 0 & 1 \\ 1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 \\ 1 & 1 & 1 & 0 & 2 \\ 1 & 0 & 2 & 0 & 0\end{pmatrix}.
$$
So there are **0** walks of length 3 from $v_1$ to $v_3$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=0$, so $A$ is **not invertible**.

**(b)** If $B=[\mathbf b_1|\mathbf b_2]$ then $AB=[A\mathbf b_1|A\mathbf b_2]$, so each column must solve $A\mathbf y=\mathbf 0$. Reduce:
$$
\left(\begin{array}{cc|c}3 & -3 & 0 \\ -6 & 6 & 0\end{array}\right)
$$
**Step 1.** $R_1 \to \tfrac{1}{3}R_1$,  $R_2 \to R_2 + 6R_1$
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
\left(\begin{array}{ccc|c}1 & 0 & -3 & -1 \\ -1 & 1 & h + 2 & h - 4 \\ 1 & 1 & -1 & -4\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -1 \\ -1 & 1 & h + 2 & h - 4 \\ 1 & 1 & -1 & -4\end{array}\right)
$$
**Step 1.** $R_3 \leftrightarrow R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -1 \\ 1 & 1 & -1 & -4 \\ -1 & 1 & h + 2 & h - 4\end{array}\right)
$$
**Step 2.** $R_2 \to R_2 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -1 \\ 0 & 1 & 2 & -3 \\ -1 & 1 & h + 2 & h - 4\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -1 \\ 0 & 1 & 2 & -3 \\ 0 & 1 & h - 1 & h - 5\end{array}\right)
$$
**Step 4.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -1 \\ 0 & 1 & 2 & -3 \\ 0 & 0 & h - 3 & h - 2\end{array}\right)
$$


**(c)** The last row says $(h-3)\,z=h - 2$.



- (i) **Unique solution** iff $h\neq 3$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=3$: the last row becomes $0\;0\;0\;|\;1\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=3$ the system is inconsistent.

**(d)** For $h\neq 3$: $(x,y,z)=(\frac{2 h - 3}{h - 3}, - \frac{5 h - 13}{h - 3}, \frac{h - 2}{h - 3})$. For $h=3$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)**

- (i) is **not** elementary: scaling a row by $0$ is not an ERO (and the matrix is not invertible).
- (ii) is **not** elementary: it needs a swap *and* a scaling.
- (iii) is elementary: it comes from $I$ by $R_3 \to 2R_3$; its inverse comes from $R_3 \to \tfrac{1}{2}R_3$.
- (iv) is elementary: it comes from $I$ by $R_1 \to R_1 + R_2$; its inverse comes from $R_1 \to R_1 - R_2$.

**(b)** Comparing rows, the ERO is $R_1 \to R_1 + 3R_3$. The elementary matrix is
$$
E=\begin{pmatrix}1 & 0 & 3 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix},\qquad EA=\begin{pmatrix}1 & 0 & 3 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}\begin{pmatrix}-1 & 2 & 0 \\ -3 & -3 & -3 \\ 0 & -1 & -1\end{pmatrix}=\begin{pmatrix}-1 & -1 & -3 \\ -3 & -3 & -3 \\ 0 & -1 & -1\end{pmatrix}=B ✓.
$$


**(c)** Reducing $[C\mid I]$:
$$
\left(\begin{array}{cc|cc}1 & 1 & 1 & 0 \\ -1 & -2 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{cc|cc}1 & 1 & 1 & 0 \\ 0 & -1 & 1 & 1\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_1 \to R_1 - R_2$
$$
\left(\begin{array}{cc|cc}1 & 0 & 2 & 1 \\ 0 & 1 & -1 & -1\end{array}\right)
$$
The EROs in order give

- $E_{1}$ ($R_2 \to R_2 + R_1$): $\begin{pmatrix}1 & 0 \\ 1 & 1\end{pmatrix}$
- $E_{2}$ ($R_2 \to -R_2$): $\begin{pmatrix}1 & 0 \\ 0 & -1\end{pmatrix}$
- $E_{3}$ ($R_1 \to R_1 - R_2$): $\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$

$$
C^{-1}=\begin{pmatrix}2 & 1 \\ -1 & -1\end{pmatrix}=E_{3}\cdots E_1,\qquad C=E_1^{-1}E_2^{-1}\cdots E_{3}^{-1}.
$$
where $E_i^{-1}$ is the elementary matrix of the reverse ERO: $R_2 \to R_2 - R_1$, $R_2 \to -R_2$, $R_1 \to R_1 + R_2$.

**(d)** $\det E=-1$ for a swap, $\lambda$ for scaling a row by $\lambda$, and $1$ for $R_i\to R_i+\lambda R_j$. Here $E$ is of type "add" with $\det E=1$; $\det A=-6$ and $\det B=\det(EA)=-6=1\cdot-6$ ✓.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(1)\left|\begin{matrix}-3 & 1 \\ 4 & -1\end{matrix}\right|=1 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(2)\left|\begin{matrix}-2 & 1 \\ 0 & -1\end{matrix}\right|=4 \\
a_{23}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=5.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}-1 & 1 & -1 & 0 \\ -1 & 0 & -2 & -1 \\ 0 & 0 & 1 & -1 \\ 1 & -2 & 1 & 0\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_4 \to R_4 + R_1$
$$
\begin{pmatrix}-1 & 1 & -1 & 0 \\ 0 & -1 & -1 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & -1 & 0 & 0\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}-1 & 1 & -1 & 0 \\ 0 & -1 & -1 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 1 & 1\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}-1 & 1 & -1 & 0 \\ 0 & -1 & -1 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$
Upper triangular with diagonal $-1, -1, 1, 2$, so 

$$
\det B=(-1)^{0}\cdot(-1)\cdot(-1)\cdot(1)\cdot(2)=2.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=3$):
$$
\det(3P^{-1})\det(3Q^{-1})=3^{3}\cdot\tfrac{1}{3}\cdot3^{3}\cdot\tfrac{1}{6}=\frac{81}{2},
$$
$$
\det(P^TQ)=\det P\det Q=18,\qquad \det(P^3)=3^3=27.
$$
$\det(PQ)=18\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(2)\left|\begin{matrix}-1 & -3 \\ 3 & 3\end{matrix}\right|=-12 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(t)\left|\begin{matrix}1 & -3 \\ 2 & 3\end{matrix}\right|=9 t \\
a_{23}=0\ \text{(term vanishes)}
\end{aligned}
$$
so $\det=9 t - 12$. This is zero iff $t=\frac{4}{3}$, so the matrix is not invertible exactly when $t=\frac{4}{3}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & 1 & 1 \\ -2 & -1 & 0 \\ 2 & 4 & 7\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 - 2R_1$
$$
\begin{pmatrix}1 & 1 & 1 \\ 0 & 1 & 2 \\ 0 & 2 & 5\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - 2R_2$
$$
\begin{pmatrix}1 & 1 & 1 \\ 0 & 1 & 2 \\ 0 & 0 & 1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ -2 & 1 & 0 \\ 2 & 2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & 1 & 1 \\ 0 & 1 & 2 \\ 0 & 0 & 1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 2 = 2 \\
y_2 &= 5 - [(-2)(2)] = 9 \\
y_3 &= 26 - [(2)(2) + (2)(9)] = 4
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(4\right) = 4 \\
x_2 &= \frac{1}{1}\left(9 - [(2)(4)]\right) = 1 \\
x_1 &= \frac{1}{1}\left(2 - [(1)(1) + (1)(4)]\right) = -3
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-3 \\ 1 \\ 4\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(1)\cdot(1)=1$.

**(d)** Suppose $X=LU$ with $L=\begin{pmatrix}l_{11}&0\\l_{21}&l_{22}\end{pmatrix}$, $U=\begin{pmatrix}u_{11}&u_{12}\\0&u_{22}\end{pmatrix}$. Multiplying: $l_{11}u_{11}=0$, $l_{11}u_{12}=1$, $l_{21}u_{11}=1$. From the second, $l_{11}\neq0$, so the first gives $u_{11}=0$; then the third reads $0=1$, a contradiction. Swapping the rows gives $\begin{pmatrix}1&-1\\0&1\end{pmatrix}$, which is already upper triangular, so $=I\cdot$ itself is an LU-decomposition. (A zero pivot forces a row swap, which is why not every matrix has an LU-decomposition.)


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}4 & -3 & -6 \\ 3 & 0 & -3 \\ 0 & 3 & 3\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}4 & 3 & -6 \\ -3 & 0 & 3 \\ 0 & -3 & 3\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}4 & -3 & 0 \\ 3 & 0 & -3 \\ -6 & 3 & 3\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(3)(4) + (3)(3) + (3)(-6)=3$. Hence
$$
A^{-1}=\frac{1}{3}\begin{pmatrix}4 & -3 & 0 \\ 3 & 0 & -3 \\ -6 & 3 & 3\end{pmatrix}=\begin{pmatrix}\frac{4}{3} & -1 & 0 \\ 1 & 0 & -1 \\ -2 & 1 & 1\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}3 & 0 & 0 \\ 0 & 3 & 0 \\ 0 & 0 & 3\end{pmatrix}=3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=3$.

$$
A_1=\begin{pmatrix}-6 & 3 & 3 \\ -7 & 4 & 4 \\ -3 & 2 & 3\end{pmatrix},\qquad \det A_1=-3,\qquad x_1=\frac{\det A_1}{\det A}=\frac{-3}{3}=-1
$$
$$
A_2=\begin{pmatrix}3 & -6 & 3 \\ 3 & -7 & 4 \\ 3 & -3 & 3\end{pmatrix},\qquad \det A_2=-9,\qquad x_2=\frac{\det A_2}{\det A}=\frac{-9}{3}=-3
$$
$$
A_3=\begin{pmatrix}3 & 3 & -6 \\ 3 & 4 & -7 \\ 3 & 2 & -3\end{pmatrix},\qquad \det A_3=6,\qquad x_3=\frac{\det A_3}{\det A}=\frac{6}{3}=2
$$
So $\mathbf x=\begin{pmatrix}-1 \\ -3 \\ 2\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=\frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 0 & -1 & 0 \\ 0 & 0 & 1 & 0 \\ 1 & -1 & 0 & -2\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & -1 & 0\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & -1 & 0 & -2 \\ -1 & 1 & -1 & 2\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & -1 & 0\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & -1 & 0 & -2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s + 2t, s, 0, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s + 2t, s, 0, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 1 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}2 \\ 0 \\ 0 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 1 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}2 \\ 0 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-2 \\ 3 \\ 0 \\ 2\end{pmatrix}+s\begin{pmatrix}1 \\ 1 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}2 \\ 0 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (-9 + s + 2t, s, 0, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=1\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A$ is a square matrix with $\mathrm{RREF}(A)=I$, then $A\mathbf x=\mathbf 0$ has only the trivial solution.

**TRUE.** *Proof.* EROs do not change the solution set, so $A\mathbf x=\mathbf0$ has the same solutions as $I\mathbf x=\mathbf 0$, i.e. $\mathbf x=\mathbf0$ only.

**(b)** For all $n\times n$ matrices $A,B$: $(A+B)^2=A^2+2AB+B^2$.

**FALSE.** Counterexample: $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\1&0\end{pmatrix}$: $(A+B)^2=I$, while $A^2+2AB+B^2=\begin{pmatrix}2&0\\0&0\end{pmatrix}$. In general $(A+B)^2=A^2+AB+BA+B^2$.

**(c)** If every entry of a square matrix $A$ is non-zero, then $\det A\neq0$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\1&1\end{pmatrix}$ has all entries non-zero and $\det A=0$.

**(d)** A square matrix has at most one inverse.

**TRUE.** *Proof.* If $B$ and $C$ are inverses of $A$, then $B=BI=B(AC)=(BA)C=IC=C$.

**(e)** If a consistent SLE in $n$ unknowns has an echelon form with $r$ non-zero rows, then it has exactly $n-r$ free variables.

**TRUE.** *Proof.* Each non-zero row has a leading 1 in its own column, so there are exactly $r$ leading variables (distinct pivot columns). The remaining $n-r$ columns of the coefficient matrix give the free variables.


*End of solutions.*
