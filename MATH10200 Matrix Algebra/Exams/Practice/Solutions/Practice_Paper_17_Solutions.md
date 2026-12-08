# MATH10200 Matrix Algebra

## Practice Paper 17: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** $B$ is obtained from the $4\times4$ matrix $A$ by the EROs (in order) $R_2 \to R_2 + 5R_1$, $R_3 \to 2R_3$, $R_3 \to R_3 + 7R_2$, $R_1 \leftrightarrow R_3$. If $\det A=5$, what is $\det B$?

> **Answer.** Additions do not change $\det$; the swap gives $\times(-1)$; the scaling gives $\times2$. So $\det B=-10$.

**(b)** $A^{-1}=\begin{pmatrix}1 & 0 \\ 2 & -1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}0 & -1 \\ -1 & 2\end{pmatrix}$. Compute $(AB)^{-1}$.

> **Answer.** $(AB)^{-1}=B^{-1}A^{-1}=\begin{pmatrix}0 & -1 \\ -1 & 2\end{pmatrix}\begin{pmatrix}1 & 0 \\ 2 & -1\end{pmatrix}=\begin{pmatrix}-2 & 1 \\ 3 & -2\end{pmatrix}$ (note the reversed order).

**(c)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 3 & 1 \\ 1 & c + 1 & 1\end{array}\right)$ have a unique solution?

> **Answer.** Unique iff the coefficient determinant is non-zero: $c(c+1)-3=c^{2} + c - 3\neq0$, i.e. $c\notin\lbrace - \frac{1}{2} + \frac{\sqrt{13}}{2}, - \frac{\sqrt{13}}{2} - \frac{1}{2}\rbrace$.

**(d)** An undirected simple graph has $10$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric?

> **Answer.** Each edge $\lbrace v_i,v_j\rbrace$ contributes a 1 at $(i,j)$ and at $(j,i)$: total $2\cdot10=20$. Yes, it is symmetric.

**(e)** $A$ is an $4\times4$ matrix with $A\operatorname{adj}(A)=3\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$.

> **Answer.** Since $A\operatorname{adj}(A)=(\det A)I$, $\det A=3$. Then $\det(\operatorname{adj}A)=(\det A)^{n-1}=(3)^{3}=27$.

**(f)** Let $A=\begin{pmatrix}0 & 0 & 0 \\ 1 & -1 & 0\end{pmatrix}$ and $B=\begin{pmatrix}-2 & -2 \\ 1 & 3 \\ -2 & 3\end{pmatrix}$. What is the $(1,2)$ entry of $AB$?

> **Answer.** Row 1 of $A$ dotted with column 2 of $B$: $(0)(-2) + (0)(3) + (0)(3)=0$.

**(g)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 1 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_3$ to $v_4$?

> **Answer.** $(G^2)_{34}=\sum_k G_{3k}G_{k4}=0$ (compute the $(3,4)$ entry of $G^2=\begin{pmatrix}0 & 1 & 1 & 1 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$).

**(h)** Write down the augmented matrix of
$$
\begin{aligned}
2x + 2y + 3z &= -2 \\
x - 3y + 4z &= 4 \\
-2x + y + 2z &= 5
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}2 & 2 & 3 & -2 \\ 1 & -3 & 4 & 4 \\ -2 & 1 & 2 & 5\end{array}\right)$

**(i)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & 4 \\ 2 & 8\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-2R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-2b_1)$. Consistent iff $b_2=2\,b_1$.

**(j)** Find the value of $t$ for which $\begin{pmatrix}0 & 3 & 1 \\ t & -2 & -3 \\ 1 & 0 & 3\end{pmatrix}$ is not invertible.

> **Answer.** $\det=- 9 t - 7$, which is $0$ iff $t=- \frac{7}{9}$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & -2 \\ 2 & 0 & 1 & -1 \\ 0 & -1 & 0 & 2\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & -2 \\ 2 & 0 & 1 & -1 \\ 0 & -1 & 0 & 2\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & -2 \\ 0 & 0 & 1 & 1 \\ 0 & -1 & 0 & 2\end{array}\right)
$$
**Step 2.** $R_4 \to R_4 + R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & -2 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**Step 3.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -1 \\ 0 & 1 & 0 & -2 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x$, $y$, $z$. Free variables: none.

**(d)** Setting and reading off the leading variables:
$$
(x, y, z) = (-1, -2, 1)
$$
So the solution set is $\lbrace (-1, -2, 1) \rbrace$: exactly one solution.

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}-1 \\ -2 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}-1 \\ -2 \\ 1\end{pmatrix}$. Check of equation 1: $(1)(-1)+(0)(-2)+(0)(1) = -1$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** One equation per junction (inflow = outflow):

- Junction A: $x_1 + 34 = x_4 + 13$
- Junction B: $38 = x_1 + x_2 + 13$
- Junction C: $x_2 + x_3 + 14 = 36$
- Junction D: $x_4 + 14 = x_3 + 38$

Rearranged (variables on the left):
$$
\begin{aligned}
x_1 - x_4 &= -21 \\
-x_1 - x_2 &= -25 \\
x_2 + x_3 &= 22 \\
-x_3 + x_4 &= 24
\end{aligned}
$$


**(b)** The augmented matrix and its reduction:
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -21 \\ -1 & -1 & 0 & 0 & -25 \\ 0 & 1 & 1 & 0 & 22 \\ 0 & 0 & -1 & 1 & 24\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -21 \\ 0 & -1 & 0 & -1 & -46 \\ 0 & 1 & 1 & 0 & 22 \\ 0 & 0 & -1 & 1 & 24\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -21 \\ 0 & 1 & 0 & 1 & 46 \\ 0 & 0 & 1 & -1 & -24 \\ 0 & 0 & -1 & 1 & 24\end{array}\right)
$$
**Step 3.** $R_4 \to R_4 + R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -21 \\ 0 & 1 & 0 & 1 & 46 \\ 0 & 0 & 1 & -1 & -24 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


The RREF has 3 non-zero rows, so 1 of the 4 variables are free.

**(c)** Leading variables: $x_1$, $x_2$, $x_3$; free variable(s): $x_4$. General solution:
$$
\lbrace (-21 + t, 46 - t, -24 + t, t) : t \in \mathbb{R} \rbrace
$$


**(d)** Non-negativity of each flow gives:

- $-21 + t\ge 0 \Rightarrow t \ge 21$
- $46 - t\ge 0 \Rightarrow t \le 46$
- $-24 + t\ge 0 \Rightarrow t \ge 24$
- $t\ge 0 \Rightarrow t \ge 0$

Hence $24 \le t \le 46$. Now $x_1 = -21 + t$, which is increasing in $t$. Least value: $3$; greatest value: $25$.

**(e)** Substituting into $x_1=-21 + t$ gives $t=30$, so
$$
(x_1,\dots,x_4)=(9, 16, 6, 30)
$$



---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $3\times2$ and $B$ is $2\times2$.



- (i) $|AB|$ is **not defined**: determinant needs a square matrix, but this one is $3\times2$.
- (ii) $A^{T}A$ is defined and is $2\times2$:

$$
\begin{pmatrix}5 & -6 \\ -6 & 12\end{pmatrix}
$$
- (iii) $AA^{T}$ is defined and is $3\times3$:

$$
\begin{pmatrix}8 & -4 & 6 \\ -4 & 4 & -4 \\ 6 & -4 & 5\end{pmatrix}
$$
- (iv) $A^{T}B$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times2$.
- (v) $B^{T}A$ is **not defined**: inner dimensions differ: $2\times2$ times $3\times2$.

**(b)** 

$$
A^2B=A(AB)=A(BA)=(AB)A=(BA)A=BA^2.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-2)(2) + (0)(2) + (-2)(3) + (-2)(-2) \\ (1)(2) + (-2)(2) + (0)(3) + (0)(-2) \\ (-1)(2) + (0)(2) + (-3)(3) + (-3)(-2)\end{pmatrix}=\begin{pmatrix}-6 \\ -2 \\ -5\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}-2 \\ 1 \\ -1\end{pmatrix} + (2)\begin{pmatrix}0 \\ -2 \\ 0\end{pmatrix} + (3)\begin{pmatrix}-2 \\ 0 \\ -3\end{pmatrix} + (-2)\begin{pmatrix}-2 \\ 0 \\ -3\end{pmatrix}=\begin{pmatrix}-6 \\ -2 \\ -5\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 0 & 1 \\ 1 & 0 & 1 & 0 \\ 1 & 0 & 0 & 1 \\ 1 & 0 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 0 & 0 & 0 \\ 1 & 0 & 0 & 2 \\ 1 & 0 & 0 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix},\qquad G^3=\begin{pmatrix}0 & 0 & 0 & 1 \\ 2 & 0 & 0 & 1 \\ 1 & 0 & 0 & 1 \\ 1 & 0 & 0 & 0\end{pmatrix}.
$$
So there are **2** walks of length 3 from $v_2$ to $v_1$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=2\neq 0$, so $A$ is invertible, and
$$
A^{-1}=\frac{1}{2}\begin{pmatrix}-1 & -3 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}- \frac{1}{2} & - \frac{3}{2} \\ \frac{1}{2} & \frac{1}{2}\end{pmatrix}.
$$


**(b)** Subtract $B$: $XA=C-B$. Multiply on the **right** by $A^{-1}$: $X=(C-B)A^{-1}$.
$$
C-B=\begin{pmatrix}0 & -2 \\ 2 & 4\end{pmatrix},\qquad X=\begin{pmatrix}0 & -2 \\ 2 & 4\end{pmatrix}\begin{pmatrix}- \frac{1}{2} & - \frac{3}{2} \\ \frac{1}{2} & \frac{1}{2}\end{pmatrix}=\begin{pmatrix}-1 & -1 \\ 1 & -1\end{pmatrix}.
$$


**(c)** $XA+B=\begin{pmatrix}-1 & -1 \\ 1 & -1\end{pmatrix}\begin{pmatrix}1 & 3 \\ -1 & -1\end{pmatrix}+\begin{pmatrix}0 & 3 \\ -1 & -2\end{pmatrix}=\begin{pmatrix}0 & 1 \\ 1 & 2\end{pmatrix}=C$ ✓.

**(d)** Yes: any solution must equal $(C-B)A^{-1}$, because $A$ is invertible and the derivation above was forced at each step.


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}-2 & 1 & 5 & 0 \\ 1 & 0 & -2 & -1 \\ -1 & -1 & h + 1 & h\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}-2 & 1 & 5 & 0 \\ 1 & 0 & -2 & -1 \\ -1 & -1 & h + 1 & h\end{array}\right)
$$
**Step 1.** $R_2 \leftrightarrow R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & -1 \\ -2 & 1 & 5 & 0 \\ -1 & -1 & h + 1 & h\end{array}\right)
$$
**Step 2.** $R_2 \to R_2 + 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & -1 \\ 0 & 1 & 1 & -2 \\ -1 & -1 & h + 1 & h\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & -1 \\ 0 & 1 & 1 & -2 \\ 0 & -1 & h - 1 & h - 1\end{array}\right)
$$
**Step 4.** $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & -1 \\ 0 & 1 & 1 & -2 \\ 0 & 0 & h & h - 3\end{array}\right)
$$


**(c)** The last row says $(h)\,z=h - 3$.



- (i) **Unique solution** iff $h\neq 0$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=0$: the last row becomes $0\;0\;0\;|\;-3\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=0$ the system is inconsistent.

**(d)** For $h\neq 0$: $(x,y,z)=(\frac{h - 6}{h}, - \frac{3 \left(h - 1\right)}{h}, \frac{h - 3}{h})$. For $h=0$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Form $[A\mid I]$ and reduce:
$$
\left(\begin{array}{ccc|ccc}0 & -1 & -1 & 1 & 0 & 0 \\ 1 & 0 & 0 & 0 & 1 & 0 \\ -1 & 1 & 2 & 0 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 0 & 1 & 0 \\ 0 & -1 & -1 & 1 & 0 & 0 \\ 0 & 1 & 2 & 0 & 1 & 1\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 0 & 1 & 0 \\ 0 & 1 & 1 & -1 & 0 & 0 \\ 0 & 0 & 1 & 1 & 1 & 1\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 - R_3$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 0 & 1 & 0 \\ 0 & 1 & 0 & -2 & -1 & -1 \\ 0 & 0 & 1 & 1 & 1 & 1\end{array}\right)
$$
The left block is $I$, so $A$ is invertible and
$$
A^{-1}=\begin{pmatrix}0 & 1 & 0 \\ -2 & -1 & -1 \\ 1 & 1 & 1\end{pmatrix}.
$$


**(b)** Each ERO corresponds to an elementary matrix; if the EROs are applied in the order $E_1,\dots,E_k$ then $E_k\cdots E_1A=I$, so $A^{-1}=E_k\cdots E_1$.

- $E_{1}$ ($R_1 \leftrightarrow R_2$): $\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{2}$ ($R_3 \to R_3 + R_1$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 1 & 0 & 1\end{pmatrix}$
- $E_{3}$ ($R_2 \to -R_2$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & -1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{4}$ ($R_3 \to R_3 - R_2$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & -1 & 1\end{pmatrix}$
- $E_{5}$ ($R_2 \to R_2 - R_3$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & -1 \\ 0 & 0 & 1\end{pmatrix}$

$$
A^{-1}=E_{5}\cdots E_{2}E_{1}.
$$


**(c)** $\mathbf x=A^{-1}\mathbf b=\begin{pmatrix}0 & 1 & 0 \\ -2 & -1 & -1 \\ 1 & 1 & 1\end{pmatrix}\begin{pmatrix}4 \\ -3 \\ 2\end{pmatrix}=\begin{pmatrix}-3 \\ -7 \\ 3\end{pmatrix}$.

**(d)** Taking inverses, $A=E_1^{-1}E_2^{-1}\cdots E_{5}^{-1}$, where $E_i^{-1}$ is the elementary matrix of the **reverse** ERO:

- $E_{1}^{-1}$ ($R_1 \leftrightarrow R_2$)
- $E_{2}^{-1}$ ($R_3 \to R_3 - R_1$)
- $E_{3}^{-1}$ ($R_2 \to -R_2$)
- $E_{4}^{-1}$ ($R_3 \to R_3 + R_2$)
- $E_{5}^{-1}$ ($R_2 \to R_2 + R_3$)

Since $\det E=-1,\lambda,1$ for a swap, a scaling by $\lambda$, an addition respectively, and $\det(AB)=\det A\det B$: $\det A^{-1}=\prod\det E_i=1$, hence $\det A=1$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
a_{13}=0\ \text{(term vanishes)} \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(-1)\left|\begin{matrix}-2 & 3 \\ -2 & -3\end{matrix}\right|=12 \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(2)\left|\begin{matrix}-2 & 3 \\ -1 & -3\end{matrix}\right|=18
\end{aligned}
$$
Adding the three terms:

$$
\det A=30.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}-1 & -1 & -1 & 0 \\ -1 & -2 & 0 & 0 \\ -1 & 0 & -3 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}-1 & -1 & -1 & 0 \\ 0 & -1 & 1 & 0 \\ 0 & 1 & -2 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}-1 & -1 & -1 & 0 \\ 0 & -1 & 1 & 0 \\ 0 & 0 & -1 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $-1, -1, -1, 1$, so 

$$
\det B=(-1)^{0}\cdot(-1)\cdot(-1)\cdot(-1)\cdot(1)=-1.
$$


**(c)** Row 4 equals $R_1 + R_2$, i.e. the rows are linearly dependent; subtracting these multiples of rows 1 and 2 from row 4 produces a zero row, so $\det C=0$. Hence $C$ is **not invertible**, $\det(C^TC)=(\det C)^2=0$ and $\det(3C)=3^4\cdot 0=0$.

**(d)** Expand along row 2 (the row containing $t$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(-3)\left|\begin{matrix}-3 & -1 \\ 3 & 1\end{matrix}\right|=0 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(3)\left|\begin{matrix}2 & -1 \\ -3 & 1\end{matrix}\right|=-3 \\
(-1)^{2+3}\,a_{23}\,M_{23} = -(t)\left|\begin{matrix}2 & -3 \\ -3 & 3\end{matrix}\right|=3 t
\end{aligned}
$$
so $\det=3 t - 3$. This is zero iff $t=1$, so the matrix is not invertible exactly when $t=1$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & -2 & 1 \\ 1 & -4 & 3 \\ -1 & 6 & -2\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}1 & -2 & 1 \\ 0 & -2 & 2 \\ 0 & 4 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + 2R_2$
$$
\begin{pmatrix}1 & -2 & 1 \\ 0 & -2 & 2 \\ 0 & 0 & 3\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ -1 & -2 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & -2 & 1 \\ 0 & -2 & 2 \\ 0 & 0 & 3\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 10 = 10 \\
y_2 &= 16 - [(1)(10)] = 6 \\
y_3 &= -22 - [(-1)(10) + (-2)(6)] = 0
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{3}\left(0\right) = 0 \\
x_2 &= \frac{1}{-2}\left(6 - [(2)(0)]\right) = -3 \\
x_1 &= \frac{1}{1}\left(10 - [(-2)(-3) + (1)(0)]\right) = 4
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}4 \\ -3 \\ 0\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(-2)\cdot(3)=-6$.

**(d)** Reuse $L,U$: $L\mathbf y=\mathbf b_2$ gives
$$
\begin{aligned}
y_1 &= -3 = -3 \\
y_2 &= -3 - [(1)(-3)] = 0 \\
y_3 &= 6 - [(-1)(-3) + (-2)(0)] = 3
\end{aligned}
$$
then $U\mathbf x=\mathbf y$ gives
$$
\begin{aligned}
x_3 &= \frac{1}{3}\left(3\right) = 1 \\
x_2 &= \frac{1}{-2}\left(0 - [(2)(1)]\right) = 1 \\
x_1 &= \frac{1}{1}\left(-3 - [(-2)(1) + (1)(1)]\right) = -2
\end{aligned}
$$
$\mathbf x=\begin{pmatrix}-2 \\ 1 \\ 1\end{pmatrix}$. The expensive step (elimination) is done once; each new $\mathbf b$ costs only two cheap triangular solves.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}0 & 0 & 0 & 3 \\ 0 & 2 & 2 & 2 \\ 0 & -2 & -1 & -3 \\ 1 & 1 & 0 & 1\end{pmatrix}
$$
**Column 1.** $R_1 \leftrightarrow R_4$
$$
\begin{pmatrix}1 & 1 & 0 & 1 \\ 0 & 2 & 2 & 2 \\ 0 & -2 & -1 & -3 \\ 0 & 0 & 0 & 3\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 1 & 0 & 1 \\ 0 & 2 & 2 & 2 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 3\end{pmatrix}
$$
Diagonal entries: $1, 2, 1, 3$ with 1 swap, so $\det B=(-1)^{1}\cdot(1)\cdot(2)\cdot(1)\cdot(3)=-6$.

**(b)** Replace column 4 of $B$ by $\mathbf c$:
$$
B_4=\begin{pmatrix}0 & 0 & 0 & -9 \\ 0 & 2 & 2 & -4 \\ 0 & -2 & -1 & 8 \\ 1 & 1 & 0 & 0\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_1 \leftrightarrow R_4$
$$
\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 2 & 2 & -4 \\ 0 & -2 & -1 & 8 \\ 0 & 0 & 0 & -9\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 2 & 2 & -4 \\ 0 & 0 & 1 & 4 \\ 0 & 0 & 0 & -9\end{pmatrix}
$$
$\det B_4=(-1)^{1}\cdot(1)\cdot(2)\cdot(1)\cdot(-9)=18$. Cramer: $x_4=\dfrac{\det B_4}{\det B}=\dfrac{18}{-6}=-3$.

**(c)** 

$$
M=\begin{pmatrix}-2 & -2 & -1 \\ 0 & -2 & -2 \\ 0 & -2 & -1\end{pmatrix},\quad C=\begin{pmatrix}-2 & 2 & -1 \\ 0 & -2 & 2 \\ 0 & 2 & -1\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}-2 & 0 & 0 \\ 2 & -2 & 2 \\ -1 & 2 & -1\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(-2, 0, 0)$ and $\det G=-2$ ✓.

**(d)** $G^{-1}=\frac{1}{-2}\operatorname{adj}(G)=\begin{pmatrix}1 & 0 & 0 \\ -1 & 1 & -1 \\ \frac{1}{2} & -1 & \frac{1}{2}\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & -2 & 0 & 4 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 + 2R_1$
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & -2 & 0 & 4 \\ 0 & -1 & 0 & 2\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, 2t, t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, 2u, t, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ 2 \\ 1 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}0 \\ 0 \\ 1 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ 2 \\ 1 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}0 \\ -2 \\ 2 \\ 2\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ 2 \\ 1 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, -6 + 2t, t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=1\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $\det A=1$ then $A=I$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$ has $\det A=1$ and $A\neq I$.

**(b)** In a balanced traffic network (inflow $=$ outflow at every junction), the total traffic entering the network from outside equals the total traffic leaving it.

**TRUE.** *Proof.* Add the balance equations of all junctions. Every internal road $x$ appears once as an outflow of one junction and once as an inflow of another, so it cancels. What remains is: (sum of all external inflows) $=$ (sum of all external outflows).

**(c)** If $A$ is invertible, then $A^k$ is invertible for every integer $k\ge1$, with $(A^k)^{-1}=(A^{-1})^k$.

**TRUE.** *Proof.* Induction on $k$. For $k=1$ it is the definition. If $(A^k)^{-1}=(A^{-1})^k$, then by $(XY)^{-1}=Y^{-1}X^{-1}$: $(A^{k+1})^{-1}=(A^kA)^{-1}=A^{-1}(A^k)^{-1}=A^{-1}(A^{-1})^k=(A^{-1})^{k+1}$.

**(d)** The adjacency matrix of a directed graph is always symmetric.

**FALSE.** Counterexample: the graph with vertices $v_1,v_2$ and the single edge $v_1\to v_2$ has adjacency matrix $\begin{pmatrix}0&1\\0&0\end{pmatrix}$, which is not symmetric. (Undirected graphs do give symmetric matrices.)

**(e)** If $A$ is $m\times n$ with $\operatorname{rank}(A)=m$, then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b\in\mathbb R^m$.

**TRUE.** *Proof.* Rank $m$ means RREF$(A)$ has $m$ leading 1s, one in every row; there is no zero row. For any $\mathbf b$, the RREF of $[A\mid\mathbf b]$ has the same leading 1s, and no row of the form $(0\cdots0\mid c)$ can occur. So the system is consistent.


*End of solutions.*
