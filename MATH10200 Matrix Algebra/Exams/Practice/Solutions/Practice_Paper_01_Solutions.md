# MATH10200 Matrix Algebra

## Practice Paper 01: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Write down the $(3,2)$ minor and the $(3,2)$ cofactor of $\begin{pmatrix}0 & 2 & 3 \\ 4 & -2 & 3 \\ -3 & 2 & 3\end{pmatrix}$.

> **Answer.** $M_{32}=\left|\begin{matrix}0 & 3 \\ 4 & 3\end{matrix}\right|=-12$ and $C_{32}=(-1)^{3+2}M_{32}=12$.

**(b)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & -3 & 0 & 0 & -2 \\ 0 & 0 & 1 & 0 & 2 \\ 0 & 0 & 0 & 1 & 1\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_1$, $x_3$, $x_4$. Free variables: $x_2$.

**(c)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $3\times6$ and $\operatorname{rank}(A)=1$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=6-1=5$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(d)** Let $\mathbf u=(-1, 3, 1)$ and $\mathbf v=(3, 4, 3)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(-1)(3) + (3)(4) + (1)(3)=12$ and $|\mathbf u|=\sqrt{11}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=11$).

**(e)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$ and $U=\begin{pmatrix}2 & 1 & 0 \\ 0 & 1 & -1 \\ 0 & 0 & 1\end{pmatrix}$. Find $\det A$.

> **Answer.** $\det A=\det L\det U=1\cdot(2)(1)(1)=2$.

**(f)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have?

> **Answer.** RREF $=I$, so $A$ is invertible and $A\mathbf x=\mathbf 0$ has only the trivial solution.

**(g)** Let $A=\begin{pmatrix}-1 & -1 & -2 & -1 & -1 \\ 2 & 0 & -3 & 2 & -2 \\ 2 & 4 & -2 & 3 & 2\end{pmatrix}$. Write down row 1 of the matrix obtained by $R_1 \to R_1 - 2R_2$.

> **Answer.** Row 1 $=(-1, -1, -2, -1, -1)-2\,$(row 2) $=(-5, -1, 4, -5, 3)$.

**(h)** $B$ is obtained from the $3\times3$ matrix $A$ by the EROs (in order) $R_3 \to -2R_3$, $R_1 \leftrightarrow R_3$, $R_2 \to R_2 - R_1$, $R_3 \to R_3 - 3R_2$. If $\det A=-3$, what is $\det B$?

> **Answer.** Additions do not change $\det$; the swap gives $\times(-1)$; the scaling gives $\times-2$. So $\det B=-6$.

**(i)** $A^{-1}=\begin{pmatrix}1 & 2 \\ 1 & 1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$. Compute $(AB)^{-1}$.

> **Answer.** $(AB)^{-1}=B^{-1}A^{-1}=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}\begin{pmatrix}1 & 2 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}0 & 1 \\ 1 & 1\end{pmatrix}$ (note the reversed order).

**(j)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 3 & 1 \\ 3 & c + 1 & 1\end{array}\right)$ have a unique solution?

> **Answer.** Unique iff the coefficient determinant is non-zero: $c(c+1)-9=c^{2} + c - 9\neq0$, i.e. $c\notin\lbrace - \frac{1}{2} + \frac{\sqrt{37}}{2}, - \frac{\sqrt{37}}{2} - \frac{1}{2}\rbrace$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccc|c}0 & 1 & 1 & 0 \\ 0 & 1 & 0 & 2 \\ 1 & 0 & 0 & -2\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccc|c}0 & 1 & 1 & 0 \\ 0 & 1 & 0 & 2 \\ 1 & 0 & 0 & -2\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_3$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & 0 & 2 \\ 0 & 1 & 1 & 0\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & 0 & 2 \\ 0 & 0 & 1 & -2\end{array}\right)
$$
**Step 3.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccc|c}1 & 0 & 0 & -2 \\ 0 & 1 & 0 & 2 \\ 0 & 0 & 1 & -2\end{array}\right)
$$


**(c)** Leading variables: $x$, $y$, $z$. Free variables: none.

**(d)** Setting and reading off the leading variables:
$$
(x, y, z) = (-2, 2, -2)
$$
So the solution set is $\lbrace (-2, 2, -2) \rbrace$: exactly one solution.

**(e)** In vector form
$$
\mathbf{x}=\begin{pmatrix}-2 \\ 2 \\ -2\end{pmatrix}
$$
with $\mathbf{p}=\begin{pmatrix}-2 \\ 2 \\ -2\end{pmatrix}$. Check of equation 1: $(0)(-2)+(1)(2)+(1)(-2) = 0$ ✓.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** One equation per junction (inflow = outflow):

- Junction A: $x_4 + 16 = x_1 + 21$
- Junction B: $x_1 + x_2 + 15 = 55$
- Junction C: $58 = x_2 + x_3 + 5$
- Junction D: $x_3 + 20 = x_4 + 28$

Rearranged (variables on the left):
$$
\begin{aligned}
-x_1 + x_4 &= 5 \\
x_1 + x_2 &= 40 \\
-x_2 - x_3 &= -53 \\
x_3 - x_4 &= 8
\end{aligned}
$$


**(b)** The augmented matrix and its reduction:
$$
\left(\begin{array}{cccc|c}-1 & 0 & 0 & 1 & 5 \\ 1 & 1 & 0 & 0 & 40 \\ 0 & -1 & -1 & 0 & -53 \\ 0 & 0 & 1 & -1 & 8\end{array}\right)
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - R_1$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -5 \\ 0 & 1 & 0 & 1 & 45 \\ 0 & -1 & -1 & 0 & -53 \\ 0 & 0 & 1 & -1 & 8\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -5 \\ 0 & 1 & 0 & 1 & 45 \\ 0 & 0 & -1 & 1 & -8 \\ 0 & 0 & 1 & -1 & 8\end{array}\right)
$$
**Step 3.** $R_3 \to -R_3$,  $R_4 \to R_4 - R_3$
$$
\left(\begin{array}{cccc|c}1 & 0 & 0 & -1 & -5 \\ 0 & 1 & 0 & 1 & 45 \\ 0 & 0 & 1 & -1 & 8 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$


The RREF has 3 non-zero rows, so 1 of the 4 variables are free.

**(c)** Leading variables: $x_1$, $x_2$, $x_3$; free variable(s): $x_4$. General solution:
$$
\lbrace (-5 + t, 45 - t, 8 + t, t) : t \in \mathbb{R} \rbrace
$$


**(d)** Non-negativity of each flow gives:

- $-5 + t\ge 0 \Rightarrow t \ge 5$
- $45 - t\ge 0 \Rightarrow t \le 45$
- $8 + t\ge 0 \Rightarrow t \ge -8$
- $t\ge 0 \Rightarrow t \ge 0$

Hence $5 \le t \le 45$. Now $x_2 = 45 - t$, which is decreasing in $t$. Least value: $0$; greatest value: $40$.

**(e)** Substituting into $x_2=45 - t$ gives $t=19$, so
$$
(x_1,\dots,x_4)=(14, 26, 27, 19)
$$



---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $2\times3$.



- (i) $AA^{T}+B^{T}B$ is **not defined**: sizes differ: $2\times2$ and $3\times3$.
- (ii) $AB$ is **not defined**: inner dimensions differ: $2\times3$ times $2\times3$.
- (iii) $B^{T}A$ is defined and is $3\times3$:

$$
\begin{pmatrix}2 & 2 & -4 \\ 2 & 2 & -4 \\ -4 & -1 & 5\end{pmatrix}
$$
- (iv) $|A^{T}B|$ is defined: it is the scalar $0$.
- (v) $A^{T}+B$ is **not defined**: sizes differ: $3\times2$ and $2\times3$.

**(b)** Sizes: $(AB)^T$ is $p\times m$; $B^T$ is $p\times n$ and $A^T$ is $n\times m$, so $B^TA^T$ is $p\times m$ ✓. Entries:
$$
((AB)^T)_{ij}=(AB)_{ji}=\sum_{k=1}^n A_{jk}B_{ki}=\sum_{k=1}^n (B^T)_{ik}(A^T)_{kj}=(B^TA^T)_{ij}.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(1)(3) + (1)(-1) + (2)(1) + (3)(0) \\ (0)(3) + (-1)(-1) + (-2)(1) + (-1)(0) \\ (-3)(3) + (3)(-1) + (0)(1) + (2)(0)\end{pmatrix}=\begin{pmatrix}4 \\ -1 \\ -12\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (3)\begin{pmatrix}1 \\ 0 \\ -3\end{pmatrix} + (-1)\begin{pmatrix}1 \\ -1 \\ 3\end{pmatrix} + (1)\begin{pmatrix}2 \\ -2 \\ 0\end{pmatrix} + (0)\begin{pmatrix}3 \\ -1 \\ 2\end{pmatrix}=\begin{pmatrix}4 \\ -1 \\ -12\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge $v_i\to v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 1 & 1 \\ 0 & 1 & 1 & 0 & 1 \\ 1 & 0 & 0 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}1 & 0 & 0 & 2 & 1 \\ 0 & 1 & 1 & 0 & 1 \\ 1 & 1 & 1 & 1 & 1 \\ 1 & 0 & 0 & 3 & 1 \\ 0 & 1 & 2 & 0 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}1 & 2 & 3 & 1 & 3 \\ 1 & 0 & 0 & 3 & 1 \\ 1 & 1 & 2 & 3 & 3 \\ 1 & 3 & 4 & 1 & 4 \\ 2 & 0 & 0 & 5 & 2\end{pmatrix}.
$$
So there are **0** walks of length 3 from $v_5$ to $v_3$. $G^T$ is the adjacency matrix of the graph with every edge reversed (an edge $v_i\to v_j$ becomes $v_j\to v_i$).


---

## Question 5. Matrix equations *[10]*

**(a)** $\det A=-2\neq 0$, so $A$ is invertible, and
$$
A^{-1}=\frac{1}{-2}\begin{pmatrix}-2 & 0 \\ -3 & 1\end{pmatrix}=\begin{pmatrix}1 & 0 \\ \frac{3}{2} & - \frac{1}{2}\end{pmatrix}.
$$


**(b)** Subtract $B$: $XA=C-B$. Multiply on the **right** by $A^{-1}$: $X=(C-B)A^{-1}$.
$$
C-B=\begin{pmatrix}-4 & 4 \\ 0 & 0\end{pmatrix},\qquad X=\begin{pmatrix}-4 & 4 \\ 0 & 0\end{pmatrix}\begin{pmatrix}1 & 0 \\ \frac{3}{2} & - \frac{1}{2}\end{pmatrix}=\begin{pmatrix}2 & -2 \\ 0 & 0\end{pmatrix}.
$$


**(c)** $XA+B=\begin{pmatrix}2 & -2 \\ 0 & 0\end{pmatrix}\begin{pmatrix}1 & 0 \\ 3 & -2\end{pmatrix}+\begin{pmatrix}1 & 0 \\ 0 & -1\end{pmatrix}=\begin{pmatrix}-3 & 4 \\ 0 & -1\end{pmatrix}=C$ ✓.

**(d)** Yes: any solution must equal $(C-B)A^{-1}$, because $A$ is invertible and the derivation above was forced at each step.


---

## Question 6. Parameters and consistency *[10]*

**(a)** 

$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -2 \\ 0 & 1 & 0 & 1 \\ -1 & 1 & h + 2 & h + 5\end{array}\right)
$$


**(b)** Performing the EROs (they never divide by $h$-expressions):
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -2 \\ 0 & 1 & 0 & 1 \\ -1 & 1 & h + 2 & h + 5\end{array}\right)
$$
**Step 1.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -2 \\ 0 & 1 & 0 & 1 \\ -1 & 0 & h + 2 & h + 4\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 0 & -3 & -2 \\ 0 & 1 & 0 & 1 \\ 0 & 0 & h - 1 & h + 2\end{array}\right)
$$


**(c)** The last row says $(h-1)\,z=h + 2$.



- (i) **Unique solution** iff $h\neq 1$ (then the coefficient matrix has three leading entries).
- (ii) **No solution** iff $h=1$: the last row becomes $0\;0\;0\;|\;3\neq0$.
- (iii) **Infinitely many solutions**: never, since at $h=1$ the system is inconsistent.

**(d)** For $h\neq 1$: $(x,y,z)=(\frac{h + 8}{h - 1}, 1, \frac{h + 2}{h - 1})$. For $h=1$ there is no solution.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Form $[A\mid I]$ and reduce:
$$
\left(\begin{array}{ccc|ccc}1 & -1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 1 & 3 & 0 & 0 & 1\end{array}\right)
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccc|ccc}1 & -1 & 0 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 1 & 3 & 0 & 0 & 1\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 + R_2$,  $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 1 & 1 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 3 & 0 & -1 & 1\end{array}\right)
$$
**Step 3.** $R_3 \to \tfrac{1}{3}R_3$
$$
\left(\begin{array}{ccc|ccc}1 & 0 & 0 & 1 & 1 & 0 \\ 0 & 1 & 0 & 0 & 1 & 0 \\ 0 & 0 & 1 & 0 & - \frac{1}{3} & \frac{1}{3}\end{array}\right)
$$
The left block is $I$, so $A$ is invertible and
$$
A^{-1}=\begin{pmatrix}1 & 1 & 0 \\ 0 & 1 & 0 \\ 0 & - \frac{1}{3} & \frac{1}{3}\end{pmatrix}.
$$


**(b)** Each ERO corresponds to an elementary matrix; if the EROs are applied in the order $E_1,\dots,E_k$ then $E_k\cdots E_1A=I$, so $A^{-1}=E_k\cdots E_1$.

- $E_{1}$ ($R_1 \to R_1 + R_2$): $\begin{pmatrix}1 & 1 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- $E_{2}$ ($R_3 \to R_3 - R_2$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & -1 & 1\end{pmatrix}$
- $E_{3}$ ($R_3 \to \tfrac{1}{3}R_3$): $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & \frac{1}{3}\end{pmatrix}$

$$
A^{-1}=E_{3}\cdots E_{2}E_{1}.
$$


**(c)** $\mathbf x=A^{-1}\mathbf b=\begin{pmatrix}1 & 1 & 0 \\ 0 & 1 & 0 \\ 0 & - \frac{1}{3} & \frac{1}{3}\end{pmatrix}\begin{pmatrix}2 \\ -1 \\ -1\end{pmatrix}=\begin{pmatrix}1 \\ -1 \\ 0\end{pmatrix}$.

**(d)** Taking inverses, $A=E_1^{-1}E_2^{-1}\cdots E_{3}^{-1}$, where $E_i^{-1}$ is the elementary matrix of the **reverse** ERO:

- $E_{1}^{-1}$ ($R_1 \to R_1 - R_2$)
- $E_{2}^{-1}$ ($R_3 \to R_3 + R_2$)
- $E_{3}^{-1}$ ($R_3 \to 3R_3$)

Since $\det E=-1,\lambda,1$ for a swap, a scaling by $\lambda$, an addition respectively, and $\det(AB)=\det A\det B$: $\det A^{-1}=\prod\det E_i=\frac{1}{3}$, hence $\det A=3$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 2 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{2+1}\,a_{21}\,M_{21} = -(-2)\left|\begin{matrix}2 & 0 \\ 4 & -1\end{matrix}\right|=-4 \\
(-1)^{2+2}\,a_{22}\,M_{22} = +(-1)\left|\begin{matrix}-2 & 0 \\ -1 & -1\end{matrix}\right|=-2 \\
a_{23}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=-6.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}2 & 2 & 0 & 0 \\ 0 & 2 & 2 & 2 \\ 0 & 2 & 3 & 4 \\ 0 & 2 & 3 & 2\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - R_2$,  $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}2 & 2 & 0 & 0 \\ 0 & 2 & 2 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 1 & 0\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}2 & 2 & 0 & 0 \\ 0 & 2 & 2 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & -2\end{pmatrix}
$$
Upper triangular with diagonal $2, 2, 1, -2$, so 

$$
\det B=(-1)^{0}\cdot(2)\cdot(2)\cdot(1)\cdot(-2)=-8.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=3$):
$$
\det(2P^{-1})\det(-1Q^{-1})=2^{3}\cdot\tfrac{1}{5}\cdot-1^{3}\cdot\tfrac{1}{6}=- \frac{4}{15},
$$
$$
\det(P^TQ)=\det P\det Q=30,\qquad \det(P^3)=5^3=125.
$$
$\det(PQ)=30\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 3 (the row containing $t$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(t)\left|\begin{matrix}0 & -2 \\ 2 & -1\end{matrix}\right|=4 t \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(1)\left|\begin{matrix}-1 & -2 \\ 1 & -1\end{matrix}\right|=-3 \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(-2)\left|\begin{matrix}-1 & 0 \\ 1 & 2\end{matrix}\right|=4
\end{aligned}
$$
so $\det=4 t + 1$. This is zero iff $t=- \frac{1}{4}$, so the matrix is not invertible exactly when $t=- \frac{1}{4}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}2 & -1 & 2 \\ -4 & 3 & -3 \\ -2 & 2 & 0\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + 2R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}2 & -1 & 2 \\ 0 & 1 & 1 \\ 0 & 1 & 2\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}2 & -1 & 2 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ -2 & 1 & 0 \\ -1 & 1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}2 & -1 & 2 \\ 0 & 1 & 1 \\ 0 & 0 & 1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 0 = 0 \\
y_2 &= -1 - [(-2)(0)] = -1 \\
y_3 &= -4 - [(-1)(0) + (1)(-1)] = -3
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(-3\right) = -3 \\
x_2 &= \frac{1}{1}\left(-1 - [(1)(-3)]\right) = 2 \\
x_1 &= \frac{1}{2}\left(0 - [(-1)(2) + (2)(-3)]\right) = 4
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}4 \\ 2 \\ -3\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(2)\cdot(1)\cdot(1)=2$.

**(d)** Reuse $L,U$: $L\mathbf y=\mathbf b_2$ gives
$$
\begin{aligned}
y_1 &= -11 = -11 \\
y_2 &= 20 - [(-2)(-11)] = -2 \\
y_3 &= 6 - [(-1)(-11) + (1)(-2)] = -3
\end{aligned}
$$
then $U\mathbf x=\mathbf y$ gives
$$
\begin{aligned}
x_3 &= \frac{1}{1}\left(-3\right) = -3 \\
x_2 &= \frac{1}{1}\left(-2 - [(1)(-3)]\right) = 1 \\
x_1 &= \frac{1}{2}\left(-11 - [(-1)(1) + (2)(-3)]\right) = -2
\end{aligned}
$$
$\mathbf x=\begin{pmatrix}-2 \\ 1 \\ -3\end{pmatrix}$. The expensive step (elimination) is done once; each new $\mathbf b$ costs only two cheap triangular solves.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}3 & 0 & 0 \\ -3 & 0 & 3 \\ 2 & -1 & -3\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}3 & 0 & 0 \\ 3 & 0 & -3 \\ 2 & 1 & -3\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}3 & 3 & 2 \\ 0 & 0 & 1 \\ 0 & -3 & -3\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(1)(3) + (1)(0) + (1)(0)=3$. Hence
$$
A^{-1}=\frac{1}{3}\begin{pmatrix}3 & 3 & 2 \\ 0 & 0 & 1 \\ 0 & -3 & -3\end{pmatrix}=\begin{pmatrix}1 & 1 & \frac{2}{3} \\ 0 & 0 & \frac{1}{3} \\ 0 & -1 & -1\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}3 & 0 & 0 \\ 0 & 3 & 0 \\ 0 & 0 & 3\end{pmatrix}=3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=3$.

$$
A_1=\begin{pmatrix}5 & 1 & 1 \\ 1 & -3 & -1 \\ -3 & 3 & 0\end{pmatrix},\qquad \det A_1=12,\qquad x_1=\frac{\det A_1}{\det A}=\frac{12}{3}=4
$$
$$
A_2=\begin{pmatrix}1 & 5 & 1 \\ 0 & 1 & -1 \\ 0 & -3 & 0\end{pmatrix},\qquad \det A_2=-3,\qquad x_2=\frac{\det A_2}{\det A}=\frac{-3}{3}=-1
$$
$$
A_3=\begin{pmatrix}1 & 1 & 5 \\ 0 & -3 & 1 \\ 0 & 3 & -3\end{pmatrix},\qquad \det A_3=6,\qquad x_3=\frac{\det A_3}{\det A}=\frac{6}{3}=2
$$
So $\mathbf x=\begin{pmatrix}4 \\ -1 \\ 2\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=\frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}2 & 4 & 0 & 4 \\ 0 & 0 & 1 & 2 \\ -1 & -2 & 0 & -2\end{pmatrix}
$$
**Step 1.** $R_1 \leftrightarrow R_3$,  $R_1 \to -R_1$,  $R_3 \to R_3 - 2R_1$
$$
\begin{pmatrix}1 & 2 & 0 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}1 & 2 & 0 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}2 & 4 & 0 & 4 \\ 0 & 0 & 1 & 2 \\ 3 & 6 & -1 & 4\end{pmatrix}
$$
**Step 1.** $R_1 \to \tfrac{1}{2}R_1$,  $R_3 \to R_3 - 3R_1$
$$
\begin{pmatrix}1 & 2 & 0 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & -1 & -2\end{pmatrix}
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 2 & 0 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 2 & 0 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 2 & 0 & 2 \\ 0 & 0 & 1 & 2 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (-2s - 2t, s, -2t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (-2s - 2t, s, -2t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_2$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}-2 \\ 1 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}-2 \\ 0 \\ -2 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}-2 \\ 1 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}-2 \\ 0 \\ -2 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}-1 \\ -2 \\ 0 \\ 1\end{pmatrix}+s\begin{pmatrix}-2 \\ 1 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}-2 \\ 0 \\ -2 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (-3 - 2s - 2t, s, 2 - 2t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **invertible** ($\det C=-2\ne0$, RREF$(C)=I$), so all four statements are true. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A$ and $B$ are invertible $n\times n$ matrices, then $AB$ is invertible and $(AB)^{-1}=B^{-1}A^{-1}$.

**TRUE.** *Proof.* $(AB)(B^{-1}A^{-1})=A(BB^{-1})A^{-1}=AA^{-1}=I$ and $(B^{-1}A^{-1})(AB)=B^{-1}(A^{-1}A)B=B^{-1}B=I$.

**(b)** If a system of linear equations $A\mathbf x=\mathbf b$ has two distinct solutions, then it has infinitely many solutions.

**TRUE.** *Proof.* Let $\mathbf u\neq\mathbf v$ be solutions. For every $t\in\mathbb R$, $A(\mathbf u+t(\mathbf v-\mathbf u))=(1-t)A\mathbf u+tA\mathbf v=(1-t)\mathbf b+t\mathbf b=\mathbf b$. The vectors $\mathbf u+t(\mathbf v-\mathbf u)$ are pairwise distinct for different $t$ (since $\mathbf v-\mathbf u\neq\mathbf 0$), so there are infinitely many solutions.

**(c)** For all $n\times n$ matrices $A,B$: $\det(A+B)=\det A+\det B$.

**FALSE.** Counterexample: $A=B=I_2$: $\det(A+B)=\det(2I)=4$ but $\det A+\det B=2$.

**(d)** For all $n\times n$ matrices $A,B$ we have $AB=BA$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$, $B=\begin{pmatrix}1&0\\1&1\end{pmatrix}$: $AB=\begin{pmatrix}2&1\\1&1\end{pmatrix}\neq BA=\begin{pmatrix}1&1\\1&2\end{pmatrix}$.

**(e)** If $\mathbf x_b$ solves $A\mathbf x=\mathbf b$, then every solution of $A\mathbf x=\mathbf b$ has the form $\mathbf x_b+\mathbf y$ with $A\mathbf y=\mathbf 0$.

**TRUE.** *Proof.* If $A\mathbf x=\mathbf b$, put $\mathbf y=\mathbf x-\mathbf x_b$; then $A\mathbf y=\mathbf b-\mathbf b=\mathbf 0$ and $\mathbf x=\mathbf x_b+\mathbf y$. Conversely $A(\mathbf x_b+\mathbf y)=\mathbf b+\mathbf 0=\mathbf b$.


*End of solutions.*
