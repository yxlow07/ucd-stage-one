# MATH10200 Matrix Algebra

## Practice Paper 20: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Let $A=\begin{pmatrix}-2 & 4 & -2 & 0 & 1 \\ -1 & 2 & -2 & 2 & 2 \\ -1 & 2 & -1 & 1 & 4\end{pmatrix}$. Write down row 3 of the matrix obtained by $R_3 \to R_3 + 3R_2$.

> **Answer.** Row 3 $=(-1, 2, -1, 1, 4)+3\,$(row 2) $=(-4, 8, -7, 7, 10)$.

**(b)** $B$ is obtained from the $3\times3$ matrix $A$ by the EROs (in order) $R_3 \to -2R_3$, $R_2 \to R_2 + 2R_1$, $R_3 \to R_3 + 7R_2$, $R_1 \leftrightarrow R_3$. If $\det A=4$, what is $\det B$?

> **Answer.** Additions do not change $\det$; the swap gives $\times(-1)$; the scaling gives $\times-2$. So $\det B=8$.

**(c)** $A^{-1}=\begin{pmatrix}-1 & 0 \\ 1 & 1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}-1 & 1 \\ 0 & 1\end{pmatrix}$. Compute $(AB)^{-1}$.

> **Answer.** $(AB)^{-1}=B^{-1}A^{-1}=\begin{pmatrix}-1 & 1 \\ 0 & 1\end{pmatrix}\begin{pmatrix}-1 & 0 \\ 1 & 1\end{pmatrix}=\begin{pmatrix}2 & 1 \\ 1 & 1\end{pmatrix}$ (note the reversed order).

**(d)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 2 & 1 \\ 2 & c - 2 & 1\end{array}\right)$ have a unique solution?

> **Answer.** Unique iff the coefficient determinant is non-zero: $c(c-2)-4=c^{2} - 2 c - 4\neq0$, i.e. $c\notin\lbrace 1 - \sqrt{5}, 1 + \sqrt{5}\rbrace$.

**(e)** An undirected simple graph has $9$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric?

> **Answer.** Each edge $\lbrace v_i,v_j\rbrace$ contributes a 1 at $(i,j)$ and at $(j,i)$: total $2\cdot9=18$. Yes, it is symmetric.

**(f)** $A$ is an $5\times5$ matrix with $A\operatorname{adj}(A)=4\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$.

> **Answer.** Since $A\operatorname{adj}(A)=(\det A)I$, $\det A=4$. Then $\det(\operatorname{adj}A)=(\det A)^{n-1}=(4)^{4}=256$.

**(g)** Let $A=\begin{pmatrix}-1 & -1 & -2 \\ 0 & -2 & 0\end{pmatrix}$ and $B=\begin{pmatrix}2 & 0 \\ -1 & 3 \\ 2 & -1\end{pmatrix}$. What is the $(2,1)$ entry of $AB$?

> **Answer.** Row 2 of $A$ dotted with column 1 of $B$: $(0)(2) + (-2)(-1) + (0)(2)=2$.

**(h)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & 0 & 0 & 1 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_1$ to $v_2$?

> **Answer.** $(G^2)_{12}=\sum_k G_{1k}G_{k2}=0$ (compute the $(1,2)$ entry of $G^2=\begin{pmatrix}0 & 0 & 0 & 0 \\ 0 & 0 & 2 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}$).

**(i)** Write down the augmented matrix of
$$
\begin{aligned}
-2y &= -1 \\
-2x + 3y + 4z &= 1 \\
-2x - 2y + 2z &= -2
\end{aligned}
$$


> **Answer.** $\left(\begin{array}{ccc|c}0 & -2 & 0 & -1 \\ -2 & 3 & 4 & 1 \\ -2 & -2 & 2 & -2\end{array}\right)$

**(j)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -1 \\ 4 & -4\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent?

> **Answer.** $R_2\to R_2-4R_1$ turns the augmented matrix into one with last row $(0\;0\mid b_2-4b_1)$. Consistent iff $b_2=4\,b_1$.

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{cccc|c}1 & 2 & 8 & -5 & -4 \\ 0 & 1 & 3 & -3 & 0 \\ 0 & -2 & -6 & 6 & 1\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{cccc|c}1 & 2 & 8 & -5 & -4 \\ 0 & 1 & 3 & -3 & 0 \\ 0 & -2 & -6 & 6 & 1\end{array}\right)
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{cccc|c}1 & 2 & 8 & -5 & -4 \\ 0 & 1 & 3 & -3 & 0 \\ 0 & -2 & -6 & 6 & 1\end{array}\right)
$$
**Step 2.** $R_1 \to R_1 - 2R_2$,  $R_3 \to R_3 + 2R_2$
$$
\left(\begin{array}{cccc|c}1 & 0 & 2 & 1 & -4 \\ 0 & 1 & 3 & -3 & 0 \\ 0 & 0 & 0 & 0 & 1\end{array}\right)
$$


The last row reads $0=1$ (non-zero), a contradiction.

**(c)** Leading variables: $x_1$, $x_2$. Free variables: $x_3$, $x_4$. The system is **inconsistent**.

**(d)** The solution set is empty: $\varnothing$ (no solutions).

**(e)** Replace the constant of equation 3 by $c$. The same EROs as in (b) give
$$
\left(\begin{array}{cccc|c}1 & 0 & 2 & 1 & -4 \\ 0 & 1 & 3 & -3 & 0 \\ 0 & 0 & 0 & 0 & c\end{array}\right)
$$
so the system is consistent iff the last row is zero, i.e. $c=0$, giving $c=0$. For $c=0$ the RREF is
$$
\left(\begin{array}{cccc|c}1 & 0 & 2 & 1 & -4 \\ 0 & 1 & 3 & -3 & 0 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)
$$
Leading variables: $x_1$, $x_2$; free variables: $x_3$, $x_4$. General solution: $\lbrace (-4 - 2s - t, -3s + 3t, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Nutrient balance (one equation per nutrient):
$$
\begin{aligned}
5x + 3y + 7z &= 23 \\
2x + 4y &= 12 \\
3x + 6z &= 12
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{ccc|c}5 & 3 & 7 & 23 \\ 2 & 4 & 0 & 12 \\ 3 & 0 & 6 & 12\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{ccc|c}5 & 3 & 7 & 23 \\ 2 & 4 & 0 & 12 \\ 3 & 0 & 6 & 12\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_1 \to \tfrac{1}{2}R_1$,  $R_2 \to R_2 - 5R_1$,  $R_3 \to R_3 - 3R_1$
$$
\left(\begin{array}{ccc|c}1 & 2 & 0 & 6 \\ 0 & -7 & 7 & -7 \\ 0 & -6 & 6 & -6\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to -\tfrac{1}{6}R_2$,  $R_1 \to R_1 - 2R_2$,  $R_3 \to R_3 + 7R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & 4 \\ 0 & 1 & -1 & 1 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Free variable $z$ (set $z=t$), leading $x,y$. General solution $\lbrace (4 - 2t, 1 + t, t) : t \in \mathbb{R} \rbrace$.

**(c)** Need $x,y,z\ge0$:

- $z=t\ge 0$
- $x=4 - 2t\ge 0 \Rightarrow t \le 2$
- $y=1 + t\ge 0 \Rightarrow t \ge -1$

So $0\le z\le 2$. With $z=0$: $(x,y,z)=(4, 1, 0)$ is feasible (check: it meets the target). All feasible solutions form this one-parameter family.

**(d)** Now the augmented matrix is
$$
\left(\begin{array}{ccc|c}5 & 3 & 7 & 23 \\ 2 & 4 & 0 & 12 \\ 3 & 0 & 6 & 13\end{array}\right)
$$
and the same EROs give
$$
\left(\begin{array}{ccc|c}1 & 0 & 2 & \frac{13}{3} \\ 0 & 1 & -1 & \frac{5}{6} \\ 0 & 0 & 0 & - \frac{7}{6}\end{array}\right)
$$
The last row is $0\;0\;0\;|\;- \frac{7}{6}\neq0$: **inconsistent**, so the new recommendation cannot be met by any combination.

**(e)** Writing $A=[\mathbf a_1|\mathbf a_2|\mathbf a_3]$, the system is $x\mathbf a_1+y\mathbf a_2+z\mathbf a_3=\mathbf b$. The target vector $\mathbf b$ is a linear combination of the columns of $A$ (in infinitely many ways, because $\mathbf a_3=2\mathbf a_1-\mathbf a_2$ is itself a combination of the other two columns). The changed target is **not** a linear combination of the columns.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times2$ and $B$ is $2\times3$.



- (i) $A+B^{T}$ is **not defined**: sizes differ: $2\times2$ and $3\times2$.
- (ii) $A^{T}+B$ is **not defined**: sizes differ: $2\times2$ and $2\times3$.
- (iii) $(AB)^{-1}$ is **not defined**: an inverse needs a square matrix, but this one is $2\times3$.
- (iv) $(AB)^{T}$ is defined and is $3\times2$:

$$
\begin{pmatrix}-2 & -2 \\ -2 & 0 \\ 0 & 4\end{pmatrix}
$$
- (v) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}1 & 1 \\ 1 & 5\end{pmatrix}
$$

**(b)** Multiply on the left by $A^{-1}$: $A^{-1}AB=A^{-1}AC$, so $IB=IC$, i.e. $B=C$. Counterexample without invertibility: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\0&0\end{pmatrix}$, $C=\begin{pmatrix}0&0\\1&1\end{pmatrix}$ give $AB=AC=0$ but $B\neq C$.

**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(-1)(-2) + (-1)(3) + (1)(2) + (3)(-1) \\ (3)(-2) + (1)(3) + (-3)(2) + (0)(-1) \\ (3)(-2) + (1)(3) + (1)(2) + (2)(-1)\end{pmatrix}=\begin{pmatrix}-2 \\ -9 \\ -3\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (-2)\begin{pmatrix}-1 \\ 3 \\ 3\end{pmatrix} + (3)\begin{pmatrix}-1 \\ 1 \\ 1\end{pmatrix} + (2)\begin{pmatrix}1 \\ -3 \\ 1\end{pmatrix} + (-1)\begin{pmatrix}3 \\ 0 \\ 2\end{pmatrix}=\begin{pmatrix}-2 \\ -9 \\ -3\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 1 & 1 & 1 \\ 1 & 0 & 1 & 0 \\ 1 & 1 & 0 & 1 \\ 1 & 0 & 1 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}3 & 1 & 2 & 1 \\ 1 & 2 & 1 & 2 \\ 2 & 1 & 3 & 1 \\ 1 & 2 & 1 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}4 & 5 & 5 & 5 \\ 5 & 2 & 5 & 2 \\ 5 & 5 & 4 & 5 \\ 5 & 2 & 5 & 2\end{pmatrix}.
$$
So there are **5** walks of length 3 from $v_1$ to $v_4$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** 

$$
A^2=\begin{pmatrix}1 & 4 \\ 0 & 1\end{pmatrix},\qquad A^3=A^2A=\begin{pmatrix}1 & 6 \\ 0 & 1\end{pmatrix}.
$$


**(b)** The pattern gives
$$
A^n=\begin{pmatrix}1&2n\\0&1\end{pmatrix}.
$$


**(c)** **Base case.** For $n=1$: $A^1=A=\begin{pmatrix}1&2\\0&1\end{pmatrix}$ ✓.

**Inductive step.** Assume $A^n=\begin{pmatrix}1&2n\\0&1\end{pmatrix}$. Then

$$
A^{n+1}=A^nA=\begin{pmatrix}1&2n\\0&1\end{pmatrix}\begin{pmatrix}1&2\\0&1\end{pmatrix}=\begin{pmatrix}1&2 n + 2\\0&1\end{pmatrix}=\begin{pmatrix}1&2(n+1)\\0&1\end{pmatrix}.
$$
which is the formula with $n+1$ in place of $n$. By induction the formula holds for all $n\ge1$.

**(d)** Formula with $n=6$: $A^6=\begin{pmatrix}1 & 12 \\ 0 & 1\end{pmatrix}$. Since $\det A=1\ne 0$, $A$ is invertible, with $A^{-1}=\begin{pmatrix}1 & -2 \\ 0 & 1\end{pmatrix}$.


---

## Question 6. Parameters and consistency *[10]*

**(a)** Augmented matrix:
$$
\left(\begin{array}{ccc|c}-1 & a + 1 & -1 & 0 \\ 1 & -1 & 1 & 0 \\ 2 & a - 2 & b + 2 & - 2 a\end{array}\right)
$$
Performing the EROs
$$
\left(\begin{array}{ccc|c}-1 & a + 1 & -1 & 0 \\ 1 & -1 & 1 & 0 \\ 2 & a - 2 & b + 2 & - 2 a\end{array}\right)
$$
**Step 1.** $R_2 \leftrightarrow R_1$
$$
\left(\begin{array}{ccc|c}1 & -1 & 1 & 0 \\ -1 & a + 1 & -1 & 0 \\ 2 & a - 2 & b + 2 & - 2 a\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 - 2R_1$
$$
\left(\begin{array}{ccc|c}1 & -1 & 1 & 0 \\ -1 & a + 1 & -1 & 0 \\ 0 & a & b & - 2 a\end{array}\right)
$$
**Step 3.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & -1 & 1 & 0 \\ 0 & a & 0 & 0 \\ 0 & a & b & - 2 a\end{array}\right)
$$
**Step 4.** $R_3 \to R_3 - R_2$
$$
\left(\begin{array}{ccc|c}1 & -1 & 1 & 0 \\ 0 & a & 0 & 0 \\ 0 & 0 & b & - 2 a\end{array}\right)
$$
The matrix is now in echelon form, with row 2 equal to $a\,(0,1,0\,|\,0)$ and row 3 equal to $(0,0,b\,|\,- 2 a)$.

**(b)** Case analysis on the last two rows:

- $a\neq0,\ b\neq0$: three leading entries, **(i) unique solution**: $z=- \frac{2 a}{b}$, $y=0$, $x=\frac{2 a}{b}$ (back-substitution).
- $a\neq0,\ b=0$: row 3 is $0\;0\;0\;|\;- 2 a\neq 0$: **(ii) inconsistent**.
- $a=0,\ b\neq0$: row 2 is zero, rows 1 and 3 are leading: **(iii) one free variable** ($y$).
- $a=0,\ b=0$: rows 2 and 3 are both zero, only row 1 is leading: **(iv) two free variables** ($y,z$).


**(c)** **(iii) $a=0$, $b\ne0$**: then $bz=0$ gives $z=0$, and $x - y=0$ (with $y=t$ free): solution set $\lbrace (t, t, 0) : t \in \mathbb{R} \rbrace$ (check, e.g. $b=3$: RREF below).
$$
\left(\begin{array}{ccc|c}1 & -1 & 0 & 0 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**(iv) $a=b=0$**: only the equation $x+x - y + z=0$ remains, i.e. $x=s - t$ with $y=s,\ z=t$ free. Solution set: $\lbrace (s - t, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}A&0\\B&C\end{pmatrix}\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}=\begin{pmatrix}AA^{-1}&0\\BA^{-1}-CC^{-1}BA^{-1}&CC^{-1}\end{pmatrix}=\begin{pmatrix}I&0\\BA^{-1}-BA^{-1}&I\end{pmatrix}=I_4.
$$
Since $X$ is square and $XY=I$ (and one checks $YX=I$ similarly), $X$ is invertible with $X^{-1}=Y$.

**(b)** 

$$
A^{-1}=\begin{pmatrix}2 & -1 \\ -1 & 1\end{pmatrix},\quad C^{-1}=\begin{pmatrix}-1 & -2 \\ 1 & 1\end{pmatrix}.
$$
Lower-left block: 

$$
-C^{-1}BA^{-1}=-\begin{pmatrix}-1 & -2 \\ 1 & 1\end{pmatrix}\begin{pmatrix}2 & -2 \\ 2 & -2\end{pmatrix}\begin{pmatrix}2 & -1 \\ -1 & 1\end{pmatrix}=\begin{pmatrix}18 & -12 \\ -12 & 8\end{pmatrix}.
$$


**(c)** 

$$
X^{-1}=\begin{pmatrix}2 & -1 & 0 & 0 \\ -1 & 1 & 0 & 0 \\ 18 & -12 & -1 & -2 \\ -12 & 8 & 1 & 1\end{pmatrix}
$$
Last row of $X^{-1}$ is $(-12, 8, 1, 1)$ and first column of $X$ is $(1, 1, 2, 2)$: the product is $0=0$ ✓ (entry (4,1) of $X^{-1}X=I$).

**(d)** $\mathbf z=X^{-1}\mathbf u=\begin{pmatrix}2 & -1 & 0 & 0 \\ -1 & 1 & 0 & 0 \\ 18 & -12 & -1 & -2 \\ -12 & 8 & 1 & 1\end{pmatrix}\begin{pmatrix}1 \\ -1 \\ 3 \\ 0\end{pmatrix}=\begin{pmatrix}3 \\ -2 \\ 27 \\ -17\end{pmatrix}$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along column 1 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
a_{11}=0\ \text{(term vanishes)} \\
(-1)^{2+1}\,a_{21}\,M_{21} = -(4)\left|\begin{matrix}3 & 1 \\ -2 & -1\end{matrix}\right|=4 \\
(-1)^{3+1}\,a_{31}\,M_{31} = +(-3)\left|\begin{matrix}3 & 1 \\ 4 & 4\end{matrix}\right|=-24
\end{aligned}
$$
Adding the three terms:

$$
\det A=-20.
$$


**(b)** Only row additions (which do not change $\det$) and 1 row swap (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}-1 & -1 & -3 & 0 \\ 1 & 2 & 1 & 0 \\ 0 & -1 & 2 & 1 \\ -1 & -1 & 0 & -1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 + R_1$,  $R_4 \to R_4 - R_1$
$$
\begin{pmatrix}-1 & -1 & -3 & 0 \\ 0 & 1 & -2 & 0 \\ 0 & -1 & 2 & 1 \\ 0 & 0 & 3 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}-1 & -1 & -3 & 0 \\ 0 & 1 & -2 & 0 \\ 0 & 0 & 0 & 1 \\ 0 & 0 & 3 & -1\end{pmatrix}
$$
**Column 3.** $R_3 \leftrightarrow R_4$
$$
\begin{pmatrix}-1 & -1 & -3 & 0 \\ 0 & 1 & -2 & 0 \\ 0 & 0 & 3 & -1 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $-1, 1, 3, 1$, so 

$$
\det B=(-1)^{1}\cdot(-1)\cdot(1)\cdot(3)\cdot(1)=3.
$$


**(c)** Using $\det(kM)=k^n\det M$, $\det(M^{-1})=1/\det M$, $\det(M^T)=\det M$, $\det(MN)=\det M\det N$ ($n=3$):
$$
\det(2P^{-1})\det(-1Q^{-1})=2^{3}\cdot\tfrac{1}{2}\cdot-1^{3}\cdot\tfrac{1}{2}=-2,
$$
$$
\det(P^TQ)=\det P\det Q=4,\qquad \det(P^3)=2^3=8.
$$
$\det(PQ)=4\neq0$, so $PQ$ is invertible.

**(d)** Expand along row 3 (the row containing $t$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(-3)\left|\begin{matrix}2 & 0 \\ 1 & -2\end{matrix}\right|=12 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(-3)\left|\begin{matrix}1 & 0 \\ 3 & -2\end{matrix}\right|=-6 \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(t)\left|\begin{matrix}1 & 2 \\ 3 & 1\end{matrix}\right|=- 5 t
\end{aligned}
$$
so $\det=6 - 5 t$. This is zero iff $t=\frac{6}{5}$, so the matrix is not invertible exactly when $t=\frac{6}{5}$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & 3 & 3 \\ -2 & 4 & 6 \\ 1 & -3 & -5\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}-1 & 3 & 3 \\ 0 & -2 & 0 \\ 0 & 0 & -2\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & 0 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & 3 & 3 \\ 0 & -2 & 0 \\ 0 & 0 & -2\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= -12 = -12 \\
y_2 &= -20 - [(2)(-12)] = 4 \\
y_3 &= 18 - [(-1)(-12) + (0)(4)] = 6
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-2}\left(6\right) = -3 \\
x_2 &= \frac{1}{-2}\left(4 - [(0)(-3)]\right) = -2 \\
x_1 &= \frac{1}{-1}\left(-12 - [(3)(-2) + (3)(-3)]\right) = -3
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}-3 \\ -2 \\ -3\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(-2)\cdot(-2)=-4$.

**(d)** $\det(A^2)=(\det A)^2=16$, $\det(A^TA)=\det A^T\det A=(\det A)^2=16$. Since $\det A=-4\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** Row additions do not change the determinant; each swap multiplies it by $-1$:
$$
\begin{pmatrix}0 & -1 & 2 & -2 \\ 0 & 1 & 1 & -1 \\ 1 & 0 & 1 & 0 \\ -1 & 0 & -1 & -1\end{pmatrix}
$$
**Column 1.** $R_1 \leftrightarrow R_3$,  $R_4 \to R_4 + R_1$
$$
\begin{pmatrix}1 & 0 & 1 & 0 \\ 0 & 1 & 1 & -1 \\ 0 & -1 & 2 & -2 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 0 \\ 0 & 1 & 1 & -1 \\ 0 & 0 & 3 & -3 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
Diagonal entries: $1, 1, 3, -1$ with 1 swap, so $\det B=(-1)^{1}\cdot(1)\cdot(1)\cdot(3)\cdot(-1)=3$.

**(b)** Replace column 2 of $B$ by $\mathbf c$:
$$
B_2=\begin{pmatrix}0 & -3 & 2 & -2 \\ 0 & -6 & 1 & -1 \\ 1 & -1 & 1 & 0 \\ -1 & 1 & -1 & -1\end{pmatrix}
$$
Reducing to upper triangular form:
**Column 1.** $R_1 \leftrightarrow R_3$,  $R_4 \to R_4 + R_1$
$$
\begin{pmatrix}1 & -1 & 1 & 0 \\ 0 & -6 & 1 & -1 \\ 0 & -3 & 2 & -2 \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - \tfrac{1}{2}R_2$
$$
\begin{pmatrix}1 & -1 & 1 & 0 \\ 0 & -6 & 1 & -1 \\ 0 & 0 & \frac{3}{2} & - \frac{3}{2} \\ 0 & 0 & 0 & -1\end{pmatrix}
$$
$\det B_2=(-1)^{1}\cdot(1)\cdot(-6)\cdot(\frac{3}{2})\cdot(-1)=-9$. Cramer: $x_2=\dfrac{\det B_2}{\det B}=\dfrac{-9}{3}=-3$.

**(c)** 

$$
M=\begin{pmatrix}1 & -2 & 0 \\ 2 & -4 & -2 \\ 0 & 2 & 2\end{pmatrix},\quad C=\begin{pmatrix}1 & 2 & 0 \\ -2 & -4 & 2 \\ 0 & -2 & 2\end{pmatrix},\quad \operatorname{adj}(G)=\begin{pmatrix}1 & -2 & 0 \\ 2 & -4 & -2 \\ 0 & 2 & 2\end{pmatrix}
$$
First row of $G\operatorname{adj}(G)$: $(-2, 0, 0)$ and $\det G=-2$ ✓.

**(d)** $G^{-1}=\frac{1}{-2}\operatorname{adj}(G)=\begin{pmatrix}- \frac{1}{2} & 1 & 0 \\ -1 & 2 & 1 \\ 0 & -1 & -1\end{pmatrix}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}0 & 1 & 1 & 2 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\begin{pmatrix}0 & 1 & 1 & 2 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 - R_2$
$$
\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}0 & -1 & -2 & -5 \\ 0 & 2 & 4 & 10 \\ 0 & 1 & 2 & 5\end{pmatrix}
$$
**Step 1.** $R_1 \to -R_1$,  $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 - R_1$
$$
\begin{pmatrix}0 & 1 & 2 & 5 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}0 & 1 & 0 & -1 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}0 & 1 & 2 & 5 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The RREFs are **different**. Because the RREF of a matrix is unique, $A$ and $B$ are **not** row-equivalent.

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=1$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (s, t, -3t, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (s, -2t - 5u, t, u) : s, t, u \in \mathbb{R} \rbrace$ (free variables $x_1$, $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}0 \\ 1 \\ -3 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. But the solution sets are **not equal**: $\operatorname{Null}(B)$ has 3 free variable(s) versus 2 for $A$ (e.g. a vector of $\operatorname{Null}(B)$ not in $\operatorname{Null}(A)$: $\begin{pmatrix}0 \\ -2 \\ 1 \\ 0\end{pmatrix}$).

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+ t\begin{pmatrix}0 \\ 1 \\ -3 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}2 \\ -2 \\ 1 \\ 0\end{pmatrix}+s\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}+t\begin{pmatrix}0 \\ 1 \\ -3 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (s, -2 + t, 1 - 3t, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** If $A$ is a square matrix with $A^TA=I$, then $\det A=1$ or $\det A=-1$.

**TRUE.** *Proof.* $1=\det I=\det(A^TA)=\det(A^T)\det(A)=(\det A)^2$, so $\det A=\pm1$.

**(b)** Interchanging two rows of the augmented matrix of an SLE changes the solution set.

**FALSE.** A row swap just lists the same equations in a different order, so every solution of one system is a solution of the other. (It is one of the three EROs, which preserve the solution set.)

**(c)** For every square matrix $A$, the matrix $A+A^T$ is symmetric.

**TRUE.** *Proof.* $(A+A^T)^T=A^T+(A^T)^T=A^T+A=A+A^T$.

**(d)** If $E$ is the elementary matrix of an ERO and $A$ is $n\times n$, then $AE$ is obtained from $A$ by performing that ERO on $A$.

**FALSE.** It is $EA$ that does this. Counterexample: $E=\begin{pmatrix}0&1\\1&0\end{pmatrix}$, $A=\begin{pmatrix}1&2\\3&4\end{pmatrix}$: $EA=\begin{pmatrix}3&4\\1&2\end{pmatrix}$ (rows swapped) but $AE=\begin{pmatrix}2&1\\4&3\end{pmatrix}$ (columns swapped).

**(e)** If $A\mathbf x=\mathbf b$ has at least one solution for some $\mathbf b$, then the square matrix $A$ is invertible.

**FALSE.** Counterexample: $A=0_{2\times2}$ and $\mathbf b=\mathbf 0$: $A\mathbf 0=\mathbf 0$ has solutions, but $A$ is not invertible.


*End of solutions.*
