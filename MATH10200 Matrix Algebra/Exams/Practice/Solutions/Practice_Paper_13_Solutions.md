# MATH10200 Matrix Algebra

## Practice Paper 13: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times2$. Is $AB$ defined? If so, what is its size?

> **Answer.** $AB$ is defined and is $2\times2$ (columns of $A$ ($3$) vs rows of $B$ ($3$)).

**(b)** Write down the $(2,2)$ entry of $\begin{pmatrix}3 & 2 \\ -2 & 3\end{pmatrix}^{-1}$.

> **Answer.** $\det=13$ and $A^{-1}=\frac{1}{13}\begin{pmatrix}3 & -2 \\ 2 & 3\end{pmatrix}=\begin{pmatrix}\frac{3}{13} & - \frac{2}{13} \\ \frac{2}{13} & \frac{3}{13}\end{pmatrix}$, so the entry is $\frac{3}{13}$.

**(c)** Let $A=\begin{pmatrix}-1 & -1 & 4 \\ 4 & 4 & 4\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}1 \\ -2 \\ 3\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it.

> **Answer.** $A\mathbf x=(1)\begin{pmatrix}-1 \\ 4\end{pmatrix}+(-2)\begin{pmatrix}-1 \\ 4\end{pmatrix}+(3)\begin{pmatrix}4 \\ 4\end{pmatrix}=\begin{pmatrix}13 \\ 8\end{pmatrix}$.

**(d)** Let $A=\begin{pmatrix}1 & 0 & -1 & -1 & -1 \\ 0 & 1 & 1 & -2 & -2 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(-2, -7, 1, -2, -1)$
- (B) $(-2, -6, 1, -2, -1)$
- (C) $(-2, -7, 1, -2, 1)$
- (D) $(-2, -7, 3, -2, -1)$

> **Answer.** Only (A). A vector is in $\operatorname{Null}(A)$ iff $A\mathbf x=\mathbf 0$, i.e. $x_1=-(-x_3 - x_4 - x_5)$ and $x_2=-(x_3 - 2x_4 - 2x_5)$ for the free entries $x_3,x_4,x_5$.

**(e)** Write down the $(2,1)$ minor and the $(2,1)$ cofactor of $\begin{pmatrix}0 & 0 & 1 \\ 3 & 0 & 4 \\ 2 & 0 & -1\end{pmatrix}$.

> **Answer.** $M_{21}=\left|\begin{matrix}0 & 1 \\ 0 & -1\end{matrix}\right|=0$ and $C_{21}=(-1)^{2+1}M_{21}=0$.

**(f)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & 0 & 3 & 0 & 1 \\ 0 & 1 & -3 & 0 & 2 \\ 0 & 0 & 0 & 1 & 1\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(g)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $4\times6$ and $\operatorname{rank}(A)=3$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=6-3=3$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(h)** Let $\mathbf u=(4, 4, 1)$ and $\mathbf v=(0, 2, 2)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(4)(0) + (4)(2) + (1)(2)=10$ and $|\mathbf u|=\sqrt{33}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=33$).

**(i)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & 3 & 1\end{pmatrix}$ and $U=\begin{pmatrix}3 & 2 & 2 \\ 0 & 1 & 2 \\ 0 & 0 & -1\end{pmatrix}$. Find $\det A$.

> **Answer.** $\det A=\det L\det U=1\cdot(3)(1)(-1)=-3$.

**(j)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 1 \\ 0 & 1 & -1 \\ 0 & 0 & 0\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have?

> **Answer.** RREF $\neq I$ (a zero row, free variable $x_3$), so $A$ is not invertible and $A\mathbf x=\mathbf 0$ has infinitely many solutions.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & -3 & -1 & 3 & 1 \\ 0 & 0 & 1 & -1 & -1 \\ -2 & 6 & -2 & -2 & 2\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & -3 & -1 & 3 & 1 \\ 0 & 0 & 1 & -1 & -1 \\ -2 & 6 & -2 & -2 & 2\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 + 2R_1$
$$
\left(\begin{array}{cccc|c}1 & -3 & -1 & 3 & 1 \\ 0 & 0 & 1 & -1 & -1 \\ 0 & 0 & -4 & 4 & 4\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 + R_2$,  $R_3 \to R_3 + 4R_2$
$$
\left(\begin{array}{cccc|c}1 & -3 & 0 & 2 & 0 \\ 0 & 0 & 1 & -1 & -1 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


**(c)** Leading variables: $x_1$, $x_3$. Free variables: $x_2$, $x_4$.

**(d)** Setting $x_2=s$, $x_4=t$ and reading off the leading variables:
$$
(x_1, x_2, x_3, x_4) = (3s - 2t, s, -1 + t, t)
$$
So the solution set is $\lbrace (3s - 2t, s, -1 + t, t) : s, t \in \mathbb{R} \rbrace$: infinitely many solutions (one for each choice of $s$, $t$).

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}0 \\ 0 \\ -1 \\ 0\end{pmatrix} + s\begin{pmatrix}3 \\ 1 \\ 0 \\ 0\end{pmatrix} + t\begin{pmatrix}-2 \\ 0 \\ 1 \\ 1\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}0 \\ 0 \\ -1 \\ 0\end{pmatrix}$. Check of equation 1: $(1)(0)+(-3)(0)+(-1)(-1)+(3)(0) = 1$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** One equation per junction (inflow = outflow):

- Junction A: $x_1 + x_5 + 40 = 59$
- Junction B: $35 = x_1 + x_2 + 12$
- Junction C: $x_2 + x_6 + 36 = x_3 + 53$
- Junction D: $x_3 + x_4 + 21 = 59$
- Junction E: $65 = x_4 + x_5 + x_6 + 14$

Rearranged (variables on the left):
$$
\begin{aligned}
x_1 + x_5 &= 19 \\
-x_1 - x_2 &= -23 \\
x_2 - x_3 + x_6 &= 17 \\
x_3 + x_4 &= 38 \\
-x_4 - x_5 - x_6 &= -51
\end{aligned}
$$


**(b)** The augmented matrix and its reduction:
$$
\left(\begin{array}{cccccc|c}1 & 0 & 0 & 0 & 1 & 0 & 19 \\ -1 & -1 & 0 & 0 & 0 & 0 & -23 \\ 0 & 1 & -1 & 0 & 0 & 1 & 17 \\ 0 & 0 & 1 & 1 & 0 & 0 & 38 \\ 0 & 0 & 0 & -1 & -1 & -1 & -51\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{cccccc|c}1 & 0 & 0 & 0 & 1 & 0 & 19 \\ 0 & -1 & 0 & 0 & 1 & 0 & -4 \\ 0 & 1 & -1 & 0 & 0 & 1 & 17 \\ 0 & 0 & 1 & 1 & 0 & 0 & 38 \\ 0 & 0 & 0 & -1 & -1 & -1 & -51\end{array}\right)
$$
**Step 2.** $R_2 \to -R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{cccccc|c}1 & 0 & 0 & 0 & 1 & 0 & 19 \\ 0 & 1 & 0 & 0 & -1 & 0 & 4 \\ 0 & 0 & -1 & 0 & 1 & 1 & 13 \\ 0 & 0 & 1 & 1 & 0 & 0 & 38 \\ 0 & 0 & 0 & -1 & -1 & -1 & -51\end{array}\right)
$$
**Step 3.** $R_3 \to -R_3$,  $R_4 \to R_4 - R_3$
$$
\left(\begin{array}{cccccc|c}1 & 0 & 0 & 0 & 1 & 0 & 19 \\ 0 & 1 & 0 & 0 & -1 & 0 & 4 \\ 0 & 0 & 1 & 0 & -1 & -1 & -13 \\ 0 & 0 & 0 & 1 & 1 & 1 & 51 \\ 0 & 0 & 0 & -1 & -1 & -1 & -51\end{array}\right)
$$
**Step 4.** $R_5 \to R_5 + R_4$
$$
\left(\begin{array}{cccccc|c}1 & 0 & 0 & 0 & 1 & 0 & 19 \\ 0 & 1 & 0 & 0 & -1 & 0 & 4 \\ 0 & 0 & 1 & 0 & -1 & -1 & -13 \\ 0 & 0 & 0 & 1 & 1 & 1 & 51 \\ 0 & 0 & 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


The RREF has 4 non-zero rows, so 2 of the 6 variables are free.

**(c)** Leading variables: $x_1$, $x_2$, $x_3$, $x_4$; free variable(s): $x_5$, $x_6$. General solution:
$$
\lbrace (19 - s, 4 + s, -13 + s + t, 51 - s - t, s, t) : s, t \in \mathbb{R} \rbrace
$$


**(d)** The inequalities (one per flow) are:

- $19 - s \ge 0$
- $4 + s \ge 0$
- $-13 + s + t \ge 0$
- $51 - s - t \ge 0$
- $s \ge 0$
- $t \ge 0$

Choosing $s=5,\ t=20$ gives the feasible solution
$$
(14, 9, 12, 26, 5, 20)
$$
in which every flow is a positive integer.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times3$.



- (i) $B^{T}A^{T}$ is defined and is $3\times2$:

$$
\begin{pmatrix}1 & -2 \\ 1 & -1 \\ 6 & 2\end{pmatrix}
$$
- (ii) $(AB^{T})^{-1}$ is **not defined**: an inverse needs a square matrix, but this one is $2\times3$.
- (iii) $A^{T}+B$ is **not defined**: sizes differ: $3\times2$ and $3\times3$.
- (iv) $A^{T}A$ is defined and is $3\times3$:

$$
\begin{pmatrix}2 & 2 & -3 \\ 2 & 4 & -2 \\ -3 & -2 & 5\end{pmatrix}
$$
- (v) $A^{T}B$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times3$.

**(b)** 

$$
(AB)(B^{-1}A^{-1})=A(BB^{-1})A^{-1}=AA^{-1}=I,\qquad (B^{-1}A^{-1})(AB)=B^{-1}(A^{-1}A)B=B^{-1}B=I.
$$
So $B^{-1}A^{-1}$ is an inverse of $AB$ (and inverses are unique).

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-3)(-2) + (0)(3) + (1)(-2) + (3)(-2) \\ (2)(-2) + (-2)(3) + (0)(-2) + (1)(-2) \\ (-1)(-2) + (0)(3) + (-3)(-2) + (-3)(-2)\end{pmatrix}=\begin{pmatrix}-2 \\ -12 \\ 14\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (-2)\begin{pmatrix}-3 \\ 2 \\ -1\end{pmatrix} + (3)\begin{pmatrix}0 \\ -2 \\ 0\end{pmatrix} + (-2)\begin{pmatrix}1 \\ 0 \\ -3\end{pmatrix} + (-2)\begin{pmatrix}3 \\ 1 \\ -3\end{pmatrix}=\begin{pmatrix}-2 \\ -12 \\ 14\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 1 & 1 & 0 \\ 1 & 0 & 0 & 1 & 1 \\ 1 & 0 & 0 & 0 & 0 \\ 0 & 1 & 0 & 0 & 0 \\ 1 & 0 & 0 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 1 & 0 & 0 & 0 \\ 1 & 1 & 1 & 1 & 0 \\ 0 & 0 & 1 & 1 & 0 \\ 1 & 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 1 & 0\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 0 & 1 & 2 & 1 \\ 2 & 1 & 1 & 2 & 1 \\ 1 & 1 & 0 & 0 & 0 \\ 1 & 1 & 1 & 1 & 0 \\ 1 & 1 & 0 & 0 & 0\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_4$ to $v_1$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=1\neq 0$, so $A$ is invertible, and
$$
A^{-1}=\frac{1}{1}\begin{pmatrix}0 & -1 \\ 1 & -2\end{pmatrix}=\begin{pmatrix}0 & -1 \\ 1 & -2\end{pmatrix}.
$$


$\det B=-2\neq0$ so $B^{-1}=\frac{1}{-2}\begin{pmatrix}-2 & 0 \\ -3 & 1\end{pmatrix}=\begin{pmatrix}1 & 0 \\ \frac{3}{2} & - \frac{1}{2}\end{pmatrix}$.

**(b)** Multiply on the left by $A^{-1}$ and on the right by $B^{-1}$ (both exist): $A^{-1}(AXB)B^{-1}=A^{-1}CB^{-1}$, so $X=A^{-1}CB^{-1}$.
$$
X=\begin{pmatrix}0 & -1 \\ 1 & -2\end{pmatrix}\begin{pmatrix}9 & -6 \\ 6 & -4\end{pmatrix}\begin{pmatrix}1 & 0 \\ \frac{3}{2} & - \frac{1}{2}\end{pmatrix}=\begin{pmatrix}0 & -2 \\ 0 & -1\end{pmatrix}.
$$


**(c)** $AXB=\begin{pmatrix}-2 & 1 \\ -1 & 0\end{pmatrix}\begin{pmatrix}0 & -2 \\ 0 & -1\end{pmatrix}\begin{pmatrix}1 & 0 \\ 3 & -2\end{pmatrix}=\begin{pmatrix}9 & -6 \\ 6 & -4\end{pmatrix}=C$ ✓.

**(d)** Yes: any solution must equal $A^{-1}CB^{-1}$, because $A$ and $B$ are invertible and the derivation above was forced at each step.


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & 2 \\ 2 & 1 & -6 & 4 \\ 1 & -2 & h + 2 & h + 3\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & 2 \\ 2 & 1 & -6 & 4 \\ 1 & -2 & h + 2 & h + 3\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & 2 \\ 0 & 1 & -2 & 0 \\ 1 & -2 & h + 2 & h + 3\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & 2 \\ 0 & 1 & -2 & 0 \\ 1 & 0 & h - 2 & h + 3\end{array}\right)
$$
**Step 3.** $R_3 \to R_3 - R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -2 & 2 \\ 0 & 1 & -2 & 0 \\ 0 & 0 & h & h + 1\end{array}\right)
$$


**(c)** The last row says $(h)\,z=h + 1$.



- (i) **Unique solution** iff $h\neq 0$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=0$: the last row becomes $0\;0\;0\;|\;1\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=0$ the system is inconsistent.

**(d)** For $h\neq 0$: $(x,y,z)=(\frac{2 \left(2 h + 1\right)}{h}, \frac{2 \left(h + 1\right)}{h}, \frac{h + 1}{h})$. For $h=0$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Form $[A\mid I]$ and reduce:
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 2 & 1 & 0 & 0 \\ 1 & 1 & 3 & 0 & 1 & 0 \\ 0 & 2 & 4 & 0 & 0 & 1\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 - R_1$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 2 & 1 & 0 & 0 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 0 & 2 & 4 & 0 & 0 & 1\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_2$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 2 & 1 & 0 & 0 \\ 0 & 1 & 1 & -1 & 1 & 0 \\ 0 & 0 & 2 & 2 & -2 & 1\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{2}R_3$,  $R_1 \to R_1 - 2R_3$,  $R_2 \to R_2 - R_3$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & -1 & 2 & -1 \\ 0 & 1 & 0 & -2 & 2 & - \frac{1}{2} \\ 0 & 0 & 1 & 1 & -1 & \frac{1}{2}\end{array}\right)
$$
The left block is $I$, so $A$ is invertible and
$$
A^{-1}=\begin{pmatrix}-1 & 2 & -1 \\ -2 & 2 & - \frac{1}{2} \\ 1 & -1 & \frac{1}{2}\end{pmatrix}.
$$


**(b)** Each ERO corresponds to an elementary matrix; if the EROs are applied in the order $E_1,\dots,E_k$ then $E_k\cdots E_1A=I$, so $A^{-1}=E_k\cdots E_1$.

- $E_{1}$ ($R_2 \to R_2 - R_1$): $\begin{pmatrix}1 & 0 & 0 \\ -1 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{2}$ ($R_3 \to R_3 - 2R_2$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & -2 & 1\end{pmatrix}$
- $E_{3}$ ($R_3 \to \tfrac{1}{2}R_3$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & \frac{1}{2}\end{pmatrix}$
- $E_{4}$ ($R_1 \to R_1 - 2R_3$): $\begin{pmatrix}1 & 0 & -2 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{5}$ ($R_2 \to R_2 - R_3$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & -1 \\ 0 & 0 & 1\end{pmatrix}$

$$
A^{-1}=E_{5}\cdots E_{2}E_{1}.
$$


**(c)** $\mathbf x=A^{-1}\mathbf b=\begin{pmatrix}-1 & 2 & -1 \\ -2 & 2 & - \frac{1}{2} \\ 1 & -1 & \frac{1}{2}\end{pmatrix}\begin{pmatrix}1 \\ -2 \\ -2\end{pmatrix}=\begin{pmatrix}-3 \\ -5 \\ 2\end{pmatrix}$.

**(d)** Taking inverses, $A=E_1^{-1}E_2^{-1}\cdots E_{5}^{-1}$, where $E_i^{-1}$ is the elementary matrix of the **reverse** ERO:

- $E_{1}^{-1}$ ($R_2 \to R_2 + R_1$)
- $E_{2}^{-1}$ ($R_3 \to R_3 + 2R_2$)
- $E_{3}^{-1}$ ($R_3 \to 2R_3$)
- $E_{4}^{-1}$ ($R_1 \to R_1 + 2R_3$)
- $E_{5}^{-1}$ ($R_2 \to R_2 + R_3$)

Since $\det E=-1,\lambda,1$ for a swap, a scaling by $\lambda$, an addition respectively, and $\det(AB)=\det A\det B$: $\det A^{-1}=\prod\det E_i=\frac{1}{2}$, hence $\det A=2$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(-1)\left|\begin{matrix}4 & -3 \\ 1 & 0\end{matrix}\right|=3 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(2)\left|\begin{matrix}3 & -3 \\ 2 & 0\end{matrix}\right|=12 \\
a_{23}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=15.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 0 & 0 & 0 \\ 1 & -1 & 0 & 1 \\ -1 & 2 & 2 & -4 \\ 1 & -2 & 2 & 1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}1 & 0 & 0 & 0 \\ 0 & -1 & 0 & 1 \\ 0 & 2 & 2 & -4 \\ 0 & -2 & 2 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + 2R_2$,  $R_4 \to R_4 - 2R_2$
$$
\begin{pmatrix}1 & 0 & 0 & 0 \\ 0 & -1 & 0 & 1 \\ 0 & 0 & 2 & -2 \\ 0 & 0 & 2 & -1\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}1 & 0 & 0 & 0 \\ 0 & -1 & 0 & 1 \\ 0 & 0 & 2 & -2 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $1, -1, 2, 1$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(-1)\cdot(2)\cdot(1)=-2.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=4$):
$$
\det(3P^{-1})\det(2Q^{-1})=3^{4}\cdot\tfrac{1}{3}\cdot2^{4}\cdot\tfrac{1}{6}=72,
$$
$$
\det(P^TQ)=\det P\det Q=18,\qquad \det(P^3)=3^3=27.
$$
$\det(PQ)=18\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 3 (the row containing $t$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(t)\left|\begin{matrix}1 & 2 \\ 1 & -2\end{matrix}\right|=- 4 t \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(3)\left|\begin{matrix}3 & 2 \\ 1 & -2\end{matrix}\right|=24 \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(-3)\left|\begin{matrix}3 & 1 \\ 1 & 1\end{matrix}\right|=-6
\end{aligned}
$$
so $\det=18 - 4 t$. This is zero iff $t=\frac{9}{2}$, so the matrix is not invertible exactly when $t=\frac{9}{2}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}3 & 0 & 0 \\ 3 & 1 & 1 \\ -3 & 3 & 4\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}3 & 0 & 0 \\ 0 & 1 & 1 \\ 0 & 3 & 4\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - 3R_2$
$$
\begin{pmatrix}3 & 0 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 1 & 1 & 0 \\ -1 & 3 & 1\end{pmatrix},\qquad U=\begin{pmatrix}3 & 0 & 0 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 6 = 6 \\
y_2 &= 1 - [(1)(6)] = -5 \\
y_3 &= -23 - [(-1)(6) + (3)(-5)] = -2
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(-2\right) = -2 \\
x_2 &= \frac{1}{1}\left(-5 - [(1)(-2)]\right) = -3 \\
x_1 &= \frac{1}{3}\left(6 - [(0)(-3) + (0)(-2)]\right) = 2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}2 \\ -3 \\ -2\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(3)\cdot(1)\cdot(1)=3$.

**(d)** Reuse $L,U$: $L\mathbf y=\mathbf b_2$ gives
$$
\begin{aligned}
y_1 &= 0 = 0 \\
y_2 &= 3 - [(1)(0)] = 3 \\
y_3 &= 11 - [(-1)(0) + (3)(3)] = 2
\end{aligned}
$$
then $U\mathbf x=\mathbf y$ gives
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(2\right) = 2 \\
x_2 &= \frac{1}{1}\left(3 - [(1)(2)]\right) = 1 \\
x_1 &= \frac{1}{3}\left(0 - [(0)(1) + (0)(2)]\right) = 0
\end{aligned}
$$
$\mathbf x=\begin{pmatrix}0 \\ 1 \\ 2\end{pmatrix}$. The expensive step (elimination) is done once; each new $\mathbf b$ costs only two cheap triangular solves.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}-1 & 1 & 0 \\ 1 & 2 & 3 \\ 3 & 3 & 3\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}-1 & -1 & 0 \\ -1 & 2 & -3 \\ 3 & -3 & 3\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}-1 & -1 & 3 \\ -1 & 2 & -3 \\ 0 & -3 & 3\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(1)(-1) + (2)(-1) + (1)(0)=-3$. Hence
$$
A^{-1}=\frac{1}{-3}\begin{pmatrix}-1 & -1 & 3 \\ -1 & 2 & -3 \\ 0 & -3 & 3\end{pmatrix}=\begin{pmatrix}\frac{1}{3} & \frac{1}{3} & -1 \\ \frac{1}{3} & - \frac{2}{3} & 1 \\ 0 & 1 & -1\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}-3 & 0 & 0 \\ 0 & -3 & 0 \\ 0 & 0 & -3\end{pmatrix}=-3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=-3$.

$$
A_1=\begin{pmatrix}10 & 2 & 1 \\ 11 & 1 & 2 \\ 8 & 1 & 1\end{pmatrix},\qquad \det A_1=3,\qquad x_1=\frac{\det A_1}{\det A}=\frac{3}{-3}=-1
$$
$$
A_2=\begin{pmatrix}1 & 10 & 1 \\ -1 & 11 & 2 \\ -1 & 8 & 1\end{pmatrix},\qquad \det A_2=-12,\qquad x_2=\frac{\det A_2}{\det A}=\frac{-12}{-3}=4
$$
$$
A_3=\begin{pmatrix}1 & 2 & 10 \\ -1 & 1 & 11 \\ -1 & 1 & 8\end{pmatrix},\qquad \det A_3=-9,\qquad x_3=\frac{\det A_3}{\det A}=\frac{-9}{-3}=3
$$
So $\mathbf x=\begin{pmatrix}-1 \\ 4 \\ 3\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=- \frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 1 & 1 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}0 & 1 & 1 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_1 \to R_1 - R_2$
$$
\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & -2\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\begin{pmatrix}0 & 1 & 1 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_1 \to R_1 - R_2$
$$
\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, t, t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, t, t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ 1 \\ 1 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ 1 \\ 1 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}2 \\ 2 \\ 2 \\ 1\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ 1 \\ 1 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, 1 + t, 1 + t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=-3\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** Cramer's rule states $x_i=\dfrac{\det A}{\det A_i}$, where $A_i$ is $A$ with column $i$ replaced by $\mathbf b$.

**FALSE.** The ratio is the wrong way round: $x_i=\det A_i/\det A$. Counterexample: $A=(2)$, $\mathbf b=(6)$: the solution is $x=3$, but $\det A/\det A_1=2/6=\tfrac13$.

**(b)** If $A$ is $3\times2$ and $B$ is $2\times3$, then $AB=BA$.

**FALSE.** $AB$ is $3\times3$ while $BA$ is $2\times2$: matrices of different sizes cannot be equal.

**(c)** If an SLE with $m$ equations in $n$ unknowns has exactly one solution, then $m\ge n$.

**TRUE.** *Proof.* Exactly one solution means consistent with no free variable, so every one of the $n$ columns is a pivot column. Pivots lie in distinct rows, so there are at least $n$ rows: $m\ge n$.

**(d)** The product of two lower triangular $n\times n$ matrices is lower triangular.

**TRUE.** *Proof.* Let $L,M$ be lower triangular ($L_{ik}=0$ for $k>i$ and $M_{kj}=0$ for $j>k$). For $i<j$: $(LM)_{ij}=\sum_kL_{ik}M_{kj}$; a term can be non-zero only if $k\le i$ and $k\ge j$, impossible when $i<j$. So $(LM)_{ij}=0$ for $i<j$.

**(e)** If $x_i$ is a leading variable of a homogeneous SLE in RREF, then $x_i$ is expressed only in terms of the free variables $x_j$ with $j>i$.

**TRUE.** *Proof.* In RREF the row with leading 1 in column $i$ has zeros in all other pivot columns and zeros to the left of column $i$, so it reads $x_i+\sum_{j>i,\ j\text{ free}}c_jx_j=0$, i.e. $x_i=-\sum c_jx_j$.


*End of solutions.*
