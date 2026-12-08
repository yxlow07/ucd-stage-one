# MATH10200 Matrix Algebra

## Practice Paper 05: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** $A$ is an $5\times5$ matrix with $A\operatorname{adj}(A)=\frac{1}{2}\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$.

> **Answer.** Since $A\operatorname{adj}(A)=(\det A)I$, $\det A=\frac{1}{2}$. Then $\det(\operatorname{adj}A)=(\det A)^{n-1}=(\frac{1}{2})^{4}=\frac{1}{16}$.

**(b)** Let $A=\begin{pmatrix}1 & 3 & -2 \\ 2 & -2 & 0\end{pmatrix}$ and $B=\begin{pmatrix}1 & 1 \\ 2 & -1 \\ 2 & -1\end{pmatrix}$. What is the $(1,1)$ entry of $AB$?

> **Answer.** Row 1 of $A$ dotted with column 1 of $B$: $(1)(1) + (3)(2) + (-2)(2)=3$.

**(c)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & 0 & 1 & 1 \\ 0 & 1 & 0 & 1 \\ 0 & 1 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_4$ to $v_2$?

> **Answer.** $(G^2)_{42}=\sum_k G_{4k}G_{k2}=1$ (compute the $(4,2)$ entry of $G^2=\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 2 & 2 & 1 \\ 1 & 1 & 2 & 1 \\ 1 & 1 & 1 & 2\end{pmatrix}$).

**(d)** Write down the augmented matrix of
$$
\begin{aligned}
2x + 3y &= -3 \\
-2x + y - 2z &= 1 \\
-3x - y - 3z &= 1
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}2 & 3 & 0 & -3 \\ -2 & 1 & -2 & 1 \\ -3 & -1 & -3 & 1\end{array}\right)$

**(e)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -1 \\ 2 & -2\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-2R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-2b_1)$. Consistent iff $b_2=2\,b_1$.

**(f)** Find the value of $t$ for which $\begin{pmatrix}4 & 2 & 3 \\ -2 & -1 & -1 \\ t & 1 & 0\end{pmatrix}$ is not invertible.

> **Answer.** $\det=t - 2$, which is $0$ iff $t=2$.

**(g)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 3 & 2 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)$ have: none, one or infinitely many?

> **Answer.** Consistent with a free variable ($x_3$): **infinitely many** solutions.

**(h)** $A$ is $5\times3$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric.

> **Answer.** $A^TA$ is $3\times3$ and $AA^T$ is $5\times5$. Both are symmetric: $(A^TA)^T=A^TA$ and $(AA^T)^T=AA^T$.

**(i)** How many $4\times4$ lower-triangular elementary matrices with all entries in $\lbrace0,1,-1\rbrace$ are there, not counting $I$?

> **Answer.** Row additions $R_i\to R_i\pm R_j$ with $i>j$: $6$ pairs $\times2$ signs $=12$. Scalings $R_i\to-R_i$: $4$. Swaps are not lower triangular. Total $16$.

**(j)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-2 & 0 \\ 1 & 3\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$.

> **Answer.** $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$, so the block is $-A^{-1}BA^{-1}=\begin{pmatrix}1 & -2 \\ -1 & -4\end{pmatrix}$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 2 \\ 1 & -1 & -3 & -1 & -2 \\ -1 & 0 & 3 & 1 & 0 \\ 0 & -1 & 0 & 0 & -2\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 2 \\ 1 & -1 & -3 & -1 & -2 \\ -1 & 0 & 3 & 1 & 0 \\ 0 & -1 & 0 & 0 & -2\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 2 \\ 0 & -1 & 0 & -1 & -4 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & -1 & 0 & 0 & -2\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_4 \to R_4 + R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 2 \\ 0 & 1 & 0 & 1 & 4 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 1 & 2\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 - R_3$,  $R_4 \to R_4 - R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & 2 \\ 0 & 1 & 0 & 0 & 2 \\ 0 & 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(d)** Setting $x_3=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (2 + 3t, 2, t, 2)
$$
So the solution set is $\lbrace (2 + 3t, 2, t, 2) : t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}2 \\ 2 \\ 0 \\ 2\end{pmatrix} + t\begin{pmatrix}3 \\ 0 \\ 1 \\ 0\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}2 \\ 2 \\ 0 \\ 2\end{pmatrix}$. Check of equation 1: $(1)(2)+(0)(2)+(-3)(0)+(0)(2) = 2$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** One equation per junction (inflow = outflow):

- Junction A: $x_1 + x_5 + 23 = 45$
- Junction B: $34 = x_1 + x_2 + 5$
- Junction C: $x_2 + 38 = x_3 + 37$
- Junction D: $x_3 + 33 = x_4 + 36$
- Junction E: $x_4 + 32 = x_5 + 37$

Rearranged (variables on the left):
$$
\begin{aligned}
x_1 + x_5 &= 22 \\
-x_1 - x_2 &= -29 \\
x_2 - x_3 &= -1 \\
x_3 - x_4 &= 3 \\
x_4 - x_5 &= 5
\end{aligned}
$$


**(b)** The augmented matrix and its reduction:
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 22 \\ -1 & -1 & 0 & 0 & 0 & -29 \\ 0 & 1 & -1 & 0 & 0 & -1 \\ 0 & 0 & 1 & -1 & 0 & 3 \\ 0 & 0 & 0 & 1 & -1 & 5\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 22 \\ 0 & -1 & 0 & 0 & 1 & -7 \\ 0 & 1 & -1 & 0 & 0 & -1 \\ 0 & 0 & 1 & -1 & 0 & 3 \\ 0 & 0 & 0 & 1 & -1 & 5\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 22 \\ 0 & 1 & 0 & 0 & -1 & 7 \\ 0 & 0 & -1 & 0 & 1 & -8 \\ 0 & 0 & 1 & -1 & 0 & 3 \\ 0 & 0 & 0 & 1 & -1 & 5\end{array}\right)
$$
**Step 3.** $R_3 \to -R_3$,  $R_4 \to R_4 - R_3$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 22 \\ 0 & 1 & 0 & 0 & -1 & 7 \\ 0 & 0 & 1 & 0 & -1 & 8 \\ 0 & 0 & 0 & -1 & 1 & -5 \\ 0 & 0 & 0 & 1 & -1 & 5\end{array}\right)
$$
**Step 4.** $R_4 \to -R_4$,  $R_5 \to R_5 - R_4$
$$
\left(\begin{array}{ccccc|c}1 & 0 & 0 & 0 & 1 & 22 \\ 0 & 1 & 0 & 0 & -1 & 7 \\ 0 & 0 & 1 & 0 & -1 & 8 \\ 0 & 0 & 0 & 1 & -1 & 5 \\ 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


The RREF has 4 non-zero rows, so 1 of the 5 variables are free.

**(c)** Leading variables: $x_1$, $x_2$, $x_3$, $x_4$; free variable(s): $x_5$. General solution:
$$
\lbrace (22 - t, 7 + t, 8 + t, 5 + t, t) : t \in \mathbb{R} \rbrace
$$


**(d)** Non-negativity of each flow gives:

- $22 - t\ge 0 \Rightarrow t \le 22$
- $7 + t\ge 0 \Rightarrow t \ge -7$
- $8 + t\ge 0 \Rightarrow t \ge -8$
- $5 + t\ge 0 \Rightarrow t \ge -5$
- $t\ge 0 \Rightarrow t \ge 0$

Hence $0 \le t \le 22$. Now $x_2 = 7 + t$, which is increasing in $t$. Least value: $7$; greatest value: $29$.

**(e)** Substituting into $x_2=7 + t$ gives $t=6$, so
$$
(x_1,\dots,x_5)=(16, 13, 14, 11, 6)
$$



---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times3$.



- (i) $|AB|$ is **not defined**: determinant needs a square matrix, but this one is $2\times3$.
- (ii) $B^{T}A^{T}$ is defined and is $3\times2$:

$$
\begin{pmatrix}1 & 2 \\ -4 & 5 \\ -4 & -4\end{pmatrix}
$$
- (iii) $AB$ is defined and is $2\times3$:

$$
\begin{pmatrix}1 & -4 & -4 \\ 2 & 5 & -4\end{pmatrix}
$$
- (iv) $A^{T}+B$ is **not defined**: sizes differ: $3\times2$ and $3\times3$.
- (v) $BA$ is **not defined**: inner dimensions differ: $3\times3$ times $2\times3$.

**(b)** 

$$
(A^TA)^T=A^T(A^T)^T=A^TA.
$$
Also $A^TA$ is $n\times n$, hence square, as symmetry requires.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(1)(2) + (3)(1) + (1)(3) + (-1)(-2) \\ (-1)(2) + (0)(1) + (-2)(3) + (-3)(-2) \\ (-2)(2) + (-1)(1) + (-2)(3) + (-3)(-2)\end{pmatrix}=\begin{pmatrix}10 \\ -2 \\ -5\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (2)\begin{pmatrix}1 \\ -1 \\ -2\end{pmatrix} + (1)\begin{pmatrix}3 \\ 0 \\ -1\end{pmatrix} + (3)\begin{pmatrix}1 \\ -2 \\ -2\end{pmatrix} + (-2)\begin{pmatrix}-1 \\ -3 \\ -3\end{pmatrix}=\begin{pmatrix}10 \\ -2 \\ -5\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 0 \\ 1 & 1 & 0 & 1 \\ 1 & 0 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & 1 & 0 & 1 \\ 1 & 1 & 1 & 0 \\ 0 & 1 & 0 & 0\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 1 & 0 & 1 \\ 1 & 1 & 1 & 0 \\ 1 & 2 & 1 & 1 \\ 0 & 0 & 1 & 0\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_1$ to $v_4$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=2\neq 0$, so $A$ is invertible, and
$$
A^{-1}=\frac{1}{2}\begin{pmatrix}-1 & 0 \\ -1 & -2\end{pmatrix}=\begin{pmatrix}- \frac{1}{2} & 0 \\ - \frac{1}{2} & -1\end{pmatrix}.
$$


$\det B=2\neq0$ so $B^{-1}=\frac{1}{2}\begin{pmatrix}-1 & -2 \\ 2 & 2\end{pmatrix}=\begin{pmatrix}- \frac{1}{2} & -1 \\ 1 & 1\end{pmatrix}$.

**(b)** Multiply on the left by $A^{-1}$ and on the right by $B^{-1}$ (both exist): $A^{-1}(AXB)B^{-1}=A^{-1}CB^{-1}$, so $X=A^{-1}CB^{-1}$.
$$
X=\begin{pmatrix}- \frac{1}{2} & 0 \\ - \frac{1}{2} & -1\end{pmatrix}\begin{pmatrix}12 & 10 \\ -2 & -3\end{pmatrix}\begin{pmatrix}- \frac{1}{2} & -1 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}-2 & 1 \\ 0 & 2\end{pmatrix}.
$$


**(c)** $AXB=\begin{pmatrix}-2 & 0 \\ 1 & -1\end{pmatrix}\begin{pmatrix}-2 & 1 \\ 0 & 2\end{pmatrix}\begin{pmatrix}2 & 2 \\ -2 & -1\end{pmatrix}=\begin{pmatrix}12 & 10 \\ -2 & -3\end{pmatrix}=C$ ✓.

**(d)** Yes: any solution must equal $A^{-1}CB^{-1}$, because $A$ and $B$ are invertible and the derivation above was forced at each step.


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 2 \\ 0 & 1 & 2 & 2 \\ 1 & -2 & h + 1 & h - 2\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 2 \\ 0 & 1 & 2 & 2 \\ 1 & -2 & h + 1 & h - 2\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 + 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 2 \\ 0 & 1 & 2 & 2 \\ 1 & 0 & h + 5 & h + 2\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & 2 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & h + 2 & h\end{array}\right)
$$


**(c)** The last row says $(h+2)\,z=h$.



- (i) **Unique solution** iff $h\neq -2$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=-2$: the last row becomes $0\;0\;0\;|\;-2\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=-2$ the system is inconsistent.

**(d)** For $h\neq -2$: $(x,y,z)=(- \frac{h - 4}{h + 2}, \frac{4}{h + 2}, \frac{h}{h + 2})$. For $h=-2$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Form $[A\mid I]$ and reduce:
$$
\left(\begin{array}{ccc|ccc}-1 & -2 & 1 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 1 & 1 & 0 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_1 \to -R_1$
$$
\left(\begin{array}{ccc|ccc}1 & 2 & -1 & -1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 1 & 1 & 0 & 0 & 1\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 - 2R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & -1 & -1 & -2 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & -1 & 1\end{array}\right)
$$
**Step 3.** $R_1 \to R_1 + R_3$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & -1 & -3 & 1 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & -1 & 1\end{array}\right)
$$
The left block is $I$, so $A$ is invertible and
$$
A^{-1}=\begin{pmatrix}-1 & -3 & 1 \\ 0 & 1 & 0 \\ 0 & -1 & 1\end{pmatrix}.
$$


**(b)** Each ERO corresponds to an elementary matrix; if the EROs are applied in the order $E_1,\dots,E_k$ then $E_k\cdots E_1A=I$, so $A^{-1}=E_k\cdots E_1$.

- $E_{1}$ ($R_1 \to -R_1$): $\begin{pmatrix}-1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{2}$ ($R_1 \to R_1 - 2R_2$): $\begin{pmatrix}1 & -2 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{3}$ ($R_3 \to R_3 - R_2$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & -1 & 1\end{pmatrix}$
- $E_{4}$ ($R_1 \to R_1 + R_3$): $\begin{pmatrix}1 & 0 & 1 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$

$$
A^{-1}=E_{4}\cdots E_{2}E_{1}.
$$


**(c)** $\mathbf x=A^{-1}\mathbf b=\begin{pmatrix}-1 & -3 & 1 \\ 0 & 1 & 0 \\ 0 & -1 & 1\end{pmatrix}\begin{pmatrix}2 \\ 2 \\ 4\end{pmatrix}=\begin{pmatrix}-4 \\ 2 \\ 2\end{pmatrix}$.

**(d)** Taking inverses, $A=E_1^{-1}E_2^{-1}\cdots E_{4}^{-1}$, where $E_i^{-1}$ is the elementary matrix of the **reverse** ERO:

- $E_{1}^{-1}$ ($R_1 \to -R_1$)
- $E_{2}^{-1}$ ($R_1 \to R_1 + 2R_2$)
- $E_{3}^{-1}$ ($R_3 \to R_3 + R_2$)
- $E_{4}^{-1}$ ($R_1 \to R_1 - R_3$)

Since $\det E=-1,\lambda,1$ for a swap, a scaling by $\lambda$, an addition respectively, and $\det(AB)=\det A\det B$: $\det A^{-1}=\prod\det E_i=-1$, hence $\det A=-1$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{1+2}\,a_{12}\,M_{12} = -(2)\left|\begin{matrix}-3 & 0 \\ 2 & -3\end{matrix}\right|=-18 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(-3)\left|\begin{matrix}3 & -1 \\ 2 & -3\end{matrix}\right|=21 \\
a_{32}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=3.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}3 & 3 & 0 & 0 \\ 3 & 4 & 0 & 0 \\ 0 & 1 & 1 & 1 \\ 0 & 1 & 0 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$
$$
\begin{pmatrix}3 & 3 & 0 & 0 \\ 0 & 1 & 0 & 0 \\ 0 & 1 & 1 & 1 \\ 0 & 1 & 0 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - R_2$,  $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}3 & 3 & 0 & 0 \\ 0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $3, 1, 1, 1$, so 

$$
\det B=(-1)^{0}\cdot(3)\cdot(1)\cdot(1)\cdot(1)=3.
$$


**(c)** Row 4 equals $2R_1 + R_2$, i.e. the rows are linearly dependent; subtracting these multiples of rows 1 and 2 from row 4 produces a zero row, so $\det C=0$. Hence $C$ is **not invertible**, $\det(C^TC)=(\det C)^2=0$ and $\det(3C)=3^4\cdot 0=0$.

**(d)** Expand along row 1 (the row containing $t$):
$$
\begin{aligned}
(-1)^{1+1}\,a_{11}\,M_{11} = +(t)\left|\begin{matrix}3 & 0 \\ 3 & -3\end{matrix}\right|=- 9 t \\
a_{12}=0\ \text{(term vanishes)} \\
(-1)^{1+3}\,a_{13}\,M_{13} = +(-3)\left|\begin{matrix}2 & 3 \\ 3 & 3\end{matrix}\right|=9
\end{aligned}
$$
so $\det=9 - 9 t$. This is zero iff $t=1$, so the matrix is not invertible exactly when $t=1$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}1 & 1 & 1 \\ 2 & 5 & 1 \\ 3 & 6 & 0\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - 3R_1$
$$
\begin{pmatrix}1 & 1 & 1 \\ 0 & 3 & -1 \\ 0 & 3 & -3\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}1 & 1 & 1 \\ 0 & 3 & -1 \\ 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 3 & 1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}1 & 1 & 1 \\ 0 & 3 & -1 \\ 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 4 = 4 \\
y_2 &= 18 - [(2)(4)] = 10 \\
y_3 &= 18 - [(3)(4) + (1)(10)] = -4
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(-4\right) = 2 \\
x_2 &= \frac{1}{3}\left(10 - [(-1)(2)]\right) = 4 \\
x_1 &= \frac{1}{1}\left(4 - [(1)(4) + (1)(2)]\right) = -2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-2 \\ 4 \\ 2\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(1)\cdot(3)\cdot(-2)=-6$.

**(d)** Reuse $L,U$: $L\mathbf y=\mathbf b_2$ gives
$$
\begin{aligned}
y_1 &= 1 = 1 \\
y_2 &= -1 - [(2)(1)] = -3 \\
y_3 &= -6 - [(3)(1) + (1)(-3)] = -6
\end{aligned}
$$
then $U\mathbf x=\mathbf y$ gives
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(-6\right) = 3 \\
x_2 &= \frac{1}{3}\left(-3 - [(-1)(3)]\right) = 0 \\
x_1 &= \frac{1}{1}\left(1 - [(1)(0) + (1)(3)]\right) = -2
\end{aligned}
$$
$\mathbf x=\begin{pmatrix}-2 \\ 0 \\ 3\end{pmatrix}$. The expensive step (elimination) is done once; each new $\mathbf b$ costs only two cheap triangular solves.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}-1 & -1 & 0 & 0 \\ -1 & -2 & 1 & -1 \\ -1 & -1 & 3 & 0 \\ 0 & 0 & -3 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}-1 & -1 & 0 & 0 \\ 0 & -1 & 1 & -1 \\ 0 & 0 & 3 & 0 \\ 0 & 0 & -3 & 1\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + R_3$
$$
\begin{pmatrix}-1 & -1 & 0 & 0 \\ 0 & -1 & 1 & -1 \\ 0 & 0 & 3 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Diagonal entries: $-1, -1, 3, 1$ with 0 swaps, so $\det B=(-1)^{0}\cdot(-1)\cdot(-1)\cdot(3)\cdot(1)=3$.

**(b)** Replace column 2 of $B$ by $\mathbf c$:
$$
B_2=\begin{pmatrix}-1 & -4 & 0 & 0 \\ -1 & -7 & 1 & -1 \\ -1 & 5 & 3 & 0 \\ 0 & -5 & -3 & 1\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}-1 & -4 & 0 & 0 \\ 0 & -3 & 1 & -1 \\ 0 & 9 & 3 & 0 \\ 0 & -5 & -3 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + 3R_2$,  $R_4 \to R_4 - \tfrac{5}{3}R_2$
$$
\begin{pmatrix}-1 & -4 & 0 & 0 \\ 0 & -3 & 1 & -1 \\ 0 & 0 & 6 & -3 \\ 0 & 0 & - \frac{14}{3} & \frac{8}{3}\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 + \tfrac{7}{9}R_3$
$$
\begin{pmatrix}-1 & -4 & 0 & 0 \\ 0 & -3 & 1 & -1 \\ 0 & 0 & 6 & -3 \\ 0 & 0 & 0 & \frac{1}{3}\end{pmatrix}
$$
$\det B_2=(-1)^{0}\cdot(-1)\cdot(-3)\cdot(6)\cdot(\frac{1}{3})=6$. Cramer: $x_2=\dfrac{\det B_2}{\det B}=\dfrac{6}{3}=2$.

**(c)** 

$$
M=\begin{pmatrix}-1 & 3 & 1 \\ -3 & 3 & 0 \\ -1 & 0 & 1\end{pmatrix},\quad C=\begin{pmatrix}-1 & -3 & 1 \\ 3 & 3 & 0 \\ -1 & 0 & 1\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}-1 & 3 & -1 \\ -3 & 3 & 0 \\ 1 & 0 & 1\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(3, 0, 0)$ and $\det G=3$ ✓.

**(d)** $G^{-1}=\frac{1}{3}\operatorname{adj}(G)=\begin{pmatrix}- \frac{1}{3} & 1 & - \frac{1}{3} \\ -1 & 1 & 0 \\ \frac{1}{3} & 0 & \frac{1}{3}\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1 \\ 0 & 1 & 0 & -2\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 0 & -1 & 1 \\ 0 & 0 & 2 & -2 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, 2t, t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, t, u, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_2$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ 2 \\ 1 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}0 \\ 1 \\ 0 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ 2 \\ 1 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-1 \\ 1 \\ 1 \\ 3\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ 2 \\ 1 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, -5 + 2t, -2 + t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=2\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** Performing an elementary row operation on the augmented matrix of an SLE does not change the solution set.

**TRUE.** *Proof.* Swapping rows only reorders the equations. Multiplying equation $i$ by $\lambda\neq0$ gives an equivalent equation. Replacing equation $i$ by (equation $i$)$+\lambda$(equation $j$) keeps every solution of the old system (a sum of true equations is true). Conversely each ERO is undone by an ERO of the same kind (swap again; scale by $1/\lambda$; add $-\lambda$ times equation $j$), so every solution of the new system is a solution of the old one.

**(b)** If $AB=AC$ then $B=C$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=0$, $C=\begin{pmatrix}0&0\\1&1\end{pmatrix}$: $AB=AC=0$ but $B\neq C$.

**(c)** If $\det A=0$ then $A$ has a row of zeros.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\1&1\end{pmatrix}$ has $\det A=0$ and no zero row.

**(d)** A square matrix is invertible if and only if it is a product of elementary matrices.

**TRUE.** *Proof.* ($\Rightarrow$) If $A$ is invertible, Gauss–Jordan reduces it to $I$: $E_k\cdots E_1A=I$, so $A=E_1^{-1}\cdots E_k^{-1}$, a product of elementary matrices. ($\Leftarrow$) Elementary matrices are invertible and a product of invertible matrices is invertible.

**(e)** Row-equivalence of $m\times n$ matrices is an equivalence relation.

**TRUE.** *Proof.* Reflexive: zero EROs. Symmetric: every ERO has an inverse ERO, so reverse the sequence. Transitive: concatenate the two sequences of EROs.


*End of solutions.*
