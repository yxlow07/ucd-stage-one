# MATH10200 Matrix Algebra

## Practice Paper 04: Solutions

*Worked solutions with full steps. The elementary row operations shown are one valid route; any correct sequence of EROs earns full credit, and RREF, inverses and determinants are unique. Square-bracket numbers are the marks.*

---

## Question 1. Short answers *[10]*

**(a)** Let $A=\begin{pmatrix}1 & 0 & -1 & -2 & -2 \\ 0 & 1 & 0 & -1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(2, 3, 2, 1, -1)$
- (B) $(2, 2, 2, 1, -1)$
- (C) $(1, 3, 2, 1, -1)$
- (D) $(2, 3, 2, 1, -2)$

> **Answer.** Only (A). A vector is in $\operatorname{Null}(A)$ iff $A\mathbf x=\mathbf 0$, i.e. $x_1=-(-x_3 - 2x_4 - 2x_5)$ and $x_2=-(-x_4 + 2x_5)$ for the free entries $x_3,x_4,x_5$.

**(b)** Write down the $(3,1)$ minor and the $(3,1)$ cofactor of $\begin{pmatrix}-1 & -3 & 3 \\ -3 & 2 & 0 \\ -1 & 1 & 2\end{pmatrix}$.

> **Answer.** $M_{31}=\left|\begin{matrix}-3 & 3 \\ 2 & 0\end{matrix}\right|=-6$ and $C_{31}=(-1)^{3+1}M_{31}=-6$.

**(c)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & -3 \\ 0 & 1 & 1 & 0 & 2 \\ 0 & 0 & 0 & 1 & 0\end{array}\right)$. State the leading and free variables.

> **Answer.** Leading variables (pivot columns): $x_1$, $x_2$, $x_4$. Free variables: $x_3$.

**(d)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $4\times6$ and $\operatorname{rank}(A)=4$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$?

> **Answer.** Free variables $=n-\operatorname{rank}=6-4=2$. The solution set is infinite (there are free variables), not just $\lbrace\mathbf0\rbrace$.

**(e)** Let $\mathbf u=(-3, -2, -2)$ and $\mathbf v=(4, -1, 4)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$.

> **Answer.** $\mathbf u\cdot\mathbf v=(-3)(4) + (-2)(-1) + (-2)(4)=-18$ and $|\mathbf u|=\sqrt{17}$ (since $|\mathbf u|^2=\mathbf u\cdot\mathbf u=17$).

**(f)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & 1 & 1\end{pmatrix}$ and $U=\begin{pmatrix}2 & 0 & 3 \\ 0 & 2 & 0 \\ 0 & 0 & 1\end{pmatrix}$. Find $\det A$.

> **Answer.** $\det A=\det L\det U=1\cdot(2)(2)(1)=4$.

**(g)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 2 \\ 0 & 1 & 2 \\ 0 & 0 & 0\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have?

> **Answer.** RREF $\neq I$ (a zero row, free variable $x_3$), so $A$ is not invertible and $A\mathbf x=\mathbf 0$ has infinitely many solutions.

**(h)** Let $A=\begin{pmatrix}1 & 2 & 0 & 4 & -1 \\ 4 & -1 & -1 & -3 & 1 \\ 1 & 0 & -1 & 4 & 1\end{pmatrix}$. Write down row 3 of the matrix obtained by $R_3 \to R_3 + 4R_1$.

> **Answer.** Row 3 $=(1, 0, -1, 4, 1)+4\,$(row 1) $=(5, 8, -1, 20, -3)$.

**(i)** $B$ is obtained from the $4\times4$ matrix $A$ by the EROs (in order) $R_3 \to 3R_3$, $R_2 \to R_2 + 5R_1$, $R_1 \leftrightarrow R_3$, $R_3 \to R_3 - 3R_2$. If $\det A=4$, what is $\det B$?

> **Answer.** Additions do not change $\det$; the swap gives $\times(-1)$; the scaling gives $\times3$. So $\det B=-12$.

**(j)** $A^{-1}=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}-2 & -1 \\ 1 & 0\end{pmatrix}$. Compute $(AB)^{-1}$.

> **Answer.** $(AB)^{-1}=B^{-1}A^{-1}=\begin{pmatrix}-2 & -1 \\ 1 & 0\end{pmatrix}\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}=\begin{pmatrix}-2 & 1 \\ 1 & -1\end{pmatrix}$ (note the reversed order).

## Question 2. Systems of linear equations *[10]*

**(a)** The augmented matrix is
$$
\left(\begin{array}{ccc|c}1 & -1 & 5 & -6 \\ 0 & -2 & 4 & 1 \\ 0 & 1 & -2 & 0\end{array}\right)
$$


**(b)** Reduce column by column (leading 1 first, then clear the rest of the column):
$$
\left(\begin{array}{ccc|c}1 & -1 & 5 & -6 \\ 0 & -2 & 4 & 1 \\ 0 & 1 & -2 & 0\end{array}\right)
$$
**Step 1.** (column already has its leading 1 with zeros elsewhere: no operation needed)
$$
\left(\begin{array}{ccc|c}1 & -1 & 5 & -6 \\ 0 & -2 & 4 & 1 \\ 0 & 1 & -2 & 0\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_1 \to R_1 + R_2$,  $R_3 \to R_3 + 2R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & -6 \\ 0 & 1 & -2 & 0 \\ 0 & 0 & 0 & 1\end{array}\right)
$$


The last row reads $0=1$ (non-zero), a contradiction.

**(c)** Leading variables: $x$, $y$. Free variables: $z$. The system is **inconsistent**.

**(d)** The solution set is empty: $\varnothing$ (no solutions).

**(e)** Replace the constant of equation 3 by $c$. The same EROs as in (b) give
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & c - 6 \\ 0 & 1 & -2 & c \\ 0 & 0 & 0 & 2 c + 1\end{array}\right)
$$
so the system is consistent iff the last row is zero, i.e. $2 c + 1=0$, giving $c=- \frac{1}{2}$. For $c=- \frac{1}{2}$ the RREF is
$$
\left(\begin{array}{ccc|c}1 & 0 & 3 & - \frac{13}{2} \\ 0 & 1 & -2 & - \frac{1}{2} \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Leading variables: $x$, $y$; free variables: $z$. General solution: $\lbrace (- \frac{13}{2} - 3t, - \frac{1}{2} + 2t, t) : t \in \mathbb{R} \rbrace$.


---

## Question 3. Modelling with linear systems *[10]*

**(a)** Nutrient balance (one equation per nutrient):
$$
\begin{aligned}
3x + 2y + z &= 16 \\
x + 3y + 5z &= 10 \\
3x + 3y + 3z &= 18
\end{aligned}
$$
Augmented matrix:
$$
\left(\begin{array}{ccc|c}3 & 2 & 1 & 16 \\ 1 & 3 & 5 & 10 \\ 3 & 3 & 3 & 18\end{array}\right)
$$


**(b)** 

$$
\left(\begin{array}{ccc|c}3 & 2 & 1 & 16 \\ 1 & 3 & 5 & 10 \\ 3 & 3 & 3 & 18\end{array}\right)
$$
**Step 1.** $R_1 \leftrightarrow R_2$,  $R_2 \to R_2 - 3R_1$,  $R_3 \to R_3 - 3R_1$
$$
\left(\begin{array}{ccc|c}1 & 3 & 5 & 10 \\ 0 & -7 & -14 & -14 \\ 0 & -6 & -12 & -12\end{array}\right)
$$
**Step 2.** $R_2 \leftrightarrow R_3$,  $R_2 \to -\tfrac{1}{6}R_2$,  $R_1 \to R_1 - 3R_2$,  $R_3 \to R_3 + 7R_2$
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 4 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
Free variable $z$ (set $z=t$), leading $x,y$. General solution $\lbrace (4 + t, 2 - 2t, t) : t \in \mathbb{R} \rbrace$.

**(c)** Need $x,y,z\ge0$:

- $z=t\ge 0$
- $x=4 + t\ge 0 \Rightarrow t \ge -4$
- $y=2 - 2t\ge 0 \Rightarrow t \le 1$

So $0\le z\le 1$. With $z=0$: $(x,y,z)=(4, 2, 0)$ is feasible (check: it meets the target). All feasible solutions form this one-parameter family.

**(d)** Now the augmented matrix is
$$
\left(\begin{array}{ccc|c}3 & 2 & 1 & 17 \\ 1 & 3 & 5 & 10 \\ 3 & 3 & 3 & 18\end{array}\right)
$$
and the same EROs give
$$
\left(\begin{array}{ccc|c}1 & 0 & -1 & 4 \\ 0 & 1 & 2 & 2 \\ 0 & 0 & 0 & 1\end{array}\right)
$$
The last row is $0\;0\;0\;|\;1\neq0$: **inconsistent**, so the new recommendation cannot be met by any combination.

**(e)** Writing $A=[\mathbf a_1|\mathbf a_2|\mathbf a_3]$, the system is $x\mathbf a_1+y\mathbf a_2+z\mathbf a_3=\mathbf b$. The target vector $\mathbf b$ is a linear combination of the columns of $A$ (in infinitely many ways, because $\mathbf a_3=-1\mathbf a_1+2\mathbf a_2$ is itself a combination of the other two columns). The changed target is **not** a linear combination of the columns.


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

**(a)** $A$ is $2\times3$ and $B$ is $3\times3$.



- (i) $A^{T}AB^{T}$ is defined and is $3\times3$:

$$
\begin{pmatrix}0 & 0 & -2 \\ -1 & 0 & 4 \\ 0 & 0 & 0\end{pmatrix}
$$
- (ii) $AA^{T}$ is defined and is $2\times2$:

$$
\begin{pmatrix}1 & -2 \\ -2 & 5\end{pmatrix}
$$
- (iii) $AB$ is defined and is $2\times3$:

$$
\begin{pmatrix}0 & 0 & 2 \\ -2 & -1 & -5\end{pmatrix}
$$
- (iv) $|A^{T}B|$ is **not defined**: inner dimensions differ: $3\times2$ times $3\times3$.
- (v) $|BA|$ is **not defined**: inner dimensions differ: $3\times3$ times $2\times3$.

**(b)** If $B$ and $C$ are both inverses of $A$ then 

$$
B=BI=B(AC)=(BA)C=IC=C.
$$


**(c)** (i) Row $i$ gives $\mathbf r_i\cdot\mathbf x$:
$$
C\mathbf x=\begin{pmatrix}(2)(3) + (0)(-1) + (0)(3) + (1)(0) \\ (-2)(3) + (1)(-1) + (1)(3) + (-3)(0) \\ (-1)(3) + (-1)(-1) + (3)(3) + (3)(0)\end{pmatrix}=\begin{pmatrix}6 \\ -4 \\ 7\end{pmatrix}
$$
(ii) 

$$
C\mathbf x = (3)\begin{pmatrix}2 \\ -2 \\ -1\end{pmatrix} + (-1)\begin{pmatrix}0 \\ 1 \\ -1\end{pmatrix} + (3)\begin{pmatrix}0 \\ 1 \\ 3\end{pmatrix} + (0)\begin{pmatrix}1 \\ -3 \\ 3\end{pmatrix}=\begin{pmatrix}6 \\ -4 \\ 7\end{pmatrix}
$$


**(d)** The adjacency matrix ($G_{ij}=1$ iff there is an edge between $v_i$ and $v_j$) is
$$
G=\begin{pmatrix}0 & 0 & 1 & 1 & 1 \\ 0 & 0 & 0 & 0 & 1 \\ 1 & 0 & 0 & 1 & 0 \\ 1 & 0 & 1 & 0 & 0 \\ 1 & 1 & 0 & 0 & 0\end{pmatrix}
$$
$(G^k)_{ij}$ counts walks of length $k$ from $v_i$ to $v_j$. Here
$$
G^2=\begin{pmatrix}3 & 1 & 1 & 1 & 0 \\ 1 & 1 & 0 & 0 & 0 \\ 1 & 0 & 2 & 1 & 1 \\ 1 & 0 & 1 & 2 & 1 \\ 0 & 0 & 1 & 1 & 2\end{pmatrix},\qquad G^3=\begin{pmatrix}2 & 0 & 4 & 4 & 4 \\ 0 & 0 & 1 & 1 & 2 \\ 4 & 1 & 2 & 3 & 1 \\ 4 & 1 & 3 & 2 & 1 \\ 4 & 2 & 1 & 1 & 0\end{pmatrix}.
$$
So there are **1** walks of length 3 from $v_2$ to $v_4$. An edge is traversable in both directions, so $G_{ij}=G_{ji}$, i.e. $G=G^T$.


---

## Question 5. Matrix equations *[10]*

**(a)** 

$$
A^2=\begin{pmatrix}1 & 6 \\ 0 & 1\end{pmatrix},\qquad A^3=A^2A=\begin{pmatrix}1 & 9 \\ 0 & 1\end{pmatrix}.
$$


**(b)** The pattern gives
$$
A^n=\begin{pmatrix}1&3n\\0&1\end{pmatrix}.
$$


**(c)** **Base case.** For $n=1$: $A^1=A=\begin{pmatrix}1&3\\0&1\end{pmatrix}$ ✓.

**Inductive step.** Assume $A^n=\begin{pmatrix}1&3n\\0&1\end{pmatrix}$. Then

$$
A^{n+1}=A^nA=\begin{pmatrix}1&3n\\0&1\end{pmatrix}\begin{pmatrix}1&3\\0&1\end{pmatrix}=\begin{pmatrix}1&3 n + 3\\0&1\end{pmatrix}=\begin{pmatrix}1&3(n+1)\\0&1\end{pmatrix}.
$$
which is the formula with $n+1$ in place of $n$. By induction the formula holds for all $n\ge1$.

**(d)** Formula with $n=6$: $A^6=\begin{pmatrix}1 & 18 \\ 0 & 1\end{pmatrix}$. Since $\det A=1\ne 0$, $A$ is invertible, with $A^{-1}=\begin{pmatrix}1 & -3 \\ 0 & 1\end{pmatrix}$.


---

## Question 6. Parameters and consistency *[10]*

**(a)** Augmented matrix:
$$
\left(\begin{array}{ccc|c}1 & 1 & 3 & 2 \\ -1 & a - 1 & a - 3 & 3 a - 2 \\ 0 & - a & - a + b & - 5 a\end{array}\right)
$$
Performing the EROs
$$
\left(\begin{array}{ccc|c}1 & 1 & 3 & 2 \\ -1 & a - 1 & a - 3 & 3 a - 2 \\ 0 & - a & - a + b & - 5 a\end{array}\right)
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\left(\begin{array}{ccc|c}1 & 1 & 3 & 2 \\ 0 & a & a & 3 a \\ 0 & - a & - a + b & - 5 a\end{array}\right)
$$
**Step 2.** $R_3 \to R_3 + R_2$
$$
\left(\begin{array}{ccc|c}1 & 1 & 3 & 2 \\ 0 & a & a & 3 a \\ 0 & 0 & b & - 2 a\end{array}\right)
$$
The matrix is now in echelon form, with row 2 equal to $a\,(0,1,1\,|\,3)$ and row 3 equal to $(0,0,b\,|\,- 2 a)$.

**(b)** Case analysis on the last two rows:

- $a\neq0,\ b\neq0$: three leading entries, **(i) unique solution**: $z=- \frac{2 a}{b}$, $y=\frac{2 a}{b} + 3$, $x=\frac{4 a - b}{b}$ (back-substitution).
- $a\neq0,\ b=0$: row 3 is $0\;0\;0\;|\;- 2 a\neq 0$: **(ii) inconsistent**.
- $a=0,\ b\neq0$: row 2 is zero, rows 1 and 3 are leading: **(iii) one free variable** ($y$).
- $a=0,\ b=0$: rows 2 and 3 are both zero, only row 1 is leading: **(iv) two free variables** ($y,z$).


**(c)** **(iii) $a=0$, $b\ne0$**: then $bz=0$ gives $z=0$, and $x + y=2$ (with $y=t$ free): solution set $\lbrace (2 - t, t, 0) : t \in \mathbb{R} \rbrace$ (check, e.g. $b=3$: RREF below).
$$
\left(\begin{array}{ccc|c}1 & 1 & 0 & 2 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)
$$
**(iv) $a=b=0$**: only the equation $x+x + y + 3z=2$ remains, i.e. $x=2 - s - 3t$ with $y=s,\ z=t$ free. Solution set: $\lbrace (2 - s - 3t, s, t) : s, t \in \mathbb{R} \rbrace$.


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** 

$$
\begin{pmatrix}A&0\\B&C\end{pmatrix}\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}=\begin{pmatrix}AA^{-1}&0\\BA^{-1}-CC^{-1}BA^{-1}&CC^{-1}\end{pmatrix}=\begin{pmatrix}I&0\\BA^{-1}-BA^{-1}&I\end{pmatrix}=I_4.
$$
Since $X$ is square and $XY=I$ (and one checks $YX=I$ similarly), $X$ is invertible with $X^{-1}=Y$.

**(b)** 

$$
A^{-1}=\begin{pmatrix}-2 & 3 \\ 1 & -2\end{pmatrix},\quad C^{-1}=\begin{pmatrix}0 & 1 \\ 1 & 0\end{pmatrix}.
$$
Lower-left block: 

$$
-C^{-1}BA^{-1}=-\begin{pmatrix}0 & 1 \\ 1 & 0\end{pmatrix}\begin{pmatrix}0 & 1 \\ 1 & -2\end{pmatrix}\begin{pmatrix}-2 & 3 \\ 1 & -2\end{pmatrix}=\begin{pmatrix}4 & -7 \\ -1 & 2\end{pmatrix}.
$$


**(c)** 

$$
X^{-1}=\begin{pmatrix}-2 & 3 & 0 & 0 \\ 1 & -2 & 0 & 0 \\ 4 & -7 & 0 & 1 \\ -1 & 2 & 1 & 0\end{pmatrix}
$$
Last row of $X^{-1}$ is $(-1, 2, 1, 0)$ and first column of $X$ is $(-2, -1, 0, 1)$: the product is $0=0$ ✓ (entry (4,1) of $X^{-1}X=I$).

**(d)** $\mathbf z=X^{-1}\mathbf u=\begin{pmatrix}-2 & 3 & 0 & 0 \\ 1 & -2 & 0 & 0 \\ 4 & -7 & 0 & 1 \\ -1 & 2 & 1 & 0\end{pmatrix}\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}=\begin{pmatrix}-2 \\ 1 \\ 4 \\ -1\end{pmatrix}$.


---

## Question 8. Determinants *[10]*

**(a)** Expanding along row 3 (cofactor $C_{ij}=(-1)^{i+j}M_{ij}$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(-3)\left|\begin{matrix}1 & 0 \\ -3 & 2\end{matrix}\right|=-6 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(-1)\left|\begin{matrix}-3 & 0 \\ -1 & 2\end{matrix}\right|=-6 \\
a_{33}=0\ \text{(term vanishes)}
\end{aligned}
$$
Adding the three terms:

$$
\det A=-12.
$$


**(b)** Only row additions (which do not change $\det$) and 0 row swaps (each multiplying $\det$ by $-1$) are used:
$$
\begin{pmatrix}1 & 1 & 0 & 2 \\ 0 & 2 & 2 & 0 \\ -1 & -1 & 1 & -1 \\ -1 & 1 & 3 & 0\end{pmatrix}
$$
**Column 1.** $R_3 \to R_3 + R_1$,  $R_4 \to R_4 + R_1$
$$
\begin{pmatrix}1 & 1 & 0 & 2 \\ 0 & 2 & 2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 2 & 3 & 2\end{pmatrix}
$$
**Column 2.** $R_4 \to R_4 - R_2$
$$
\begin{pmatrix}1 & 1 & 0 & 2 \\ 0 & 2 & 2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 1 & 2\end{pmatrix}
$$
**Column 3.** $R_4 \to R_4 - R_3$
$$
\begin{pmatrix}1 & 1 & 0 & 2 \\ 0 & 2 & 2 & 0 \\ 0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}
$$
Upper triangular with diagonal $1, 2, 1, 1$, so 

$$
\det B=(-1)^{0}\cdot(1)\cdot(2)\cdot(1)\cdot(1)=2.
$$


**(c)** Adding a multiple of a row to another leaves $\det$ unchanged; a swap multiplies it by $-1$; scaling a row by $\lambda$ multiplies it by $\lambda$. Hence 

$$
\det B=(-1)\cdot(3)\cdot\det A=(-1)(3)(10)=-30.
$$
$\det B\neq 0$, so $B$ is invertible.

**(d)** Expand along row 3 (the row containing $t$):
$$
\begin{aligned}
(-1)^{3+1}\,a_{31}\,M_{31} = +(-2)\left|\begin{matrix}3 & 0 \\ -1 & -1\end{matrix}\right|=6 \\
(-1)^{3+2}\,a_{32}\,M_{32} = -(t)\left|\begin{matrix}3 & 0 \\ 2 & -1\end{matrix}\right|=3 t \\
(-1)^{3+3}\,a_{33}\,M_{33} = +(1)\left|\begin{matrix}3 & 3 \\ 2 & -1\end{matrix}\right|=-9
\end{aligned}
$$
so $\det=3 t - 3$. This is zero iff $t=1$, so the matrix is not invertible exactly when $t=1$.


---

## Question 9. LU decomposition *[10]*

**(a)** Eliminate below each pivot using only row additions $R_i\to R_i-m_{ik}R_k$ (no swaps are needed since every pivot is non-zero). The multiplier $m_{ik}$ is stored in position $(i,k)$ of $L$:
$$
\begin{pmatrix}-1 & 3 & 2 \\ -2 & 8 & 6 \\ 1 & -1 & -1\end{pmatrix}
$$
**Column 1.** $R_2 \to R_2 - 2R_1$,  $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}-1 & 3 & 2 \\ 0 & 2 & 2 \\ 0 & 2 & 1\end{pmatrix}
$$
**Column 2.** $R_3 \to R_3 - R_2$
$$
\begin{pmatrix}-1 & 3 & 2 \\ 0 & 2 & 2 \\ 0 & 0 & -1\end{pmatrix}
$$
The final matrix is upper triangular, so
$$
L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & 1 & 1\end{pmatrix},\qquad U=\begin{pmatrix}-1 & 3 & 2 \\ 0 & 2 & 2 \\ 0 & 0 & -1\end{pmatrix}.
$$
Check: $LU=A$ ✓. (Any other correct factorisation, e.g. one with a unit diagonal in $U$, is also acceptable.)

**(b)** **Forward substitution** ($L\mathbf y=\mathbf b$):
$$
\begin{aligned}
y_1 &= 4 = 4 \\
y_2 &= 10 - [(2)(4)] = 2 \\
y_3 &= 1 - [(-1)(4) + (1)(2)] = 3
\end{aligned}
$$
**Back substitution** ($U\mathbf x=\mathbf y$):
$$
\begin{aligned}
x_3 &= \frac{1}{-1}\left(3\right) = -3 \\
x_2 &= \frac{1}{2}\left(2 - [(2)(-3)]\right) = 4 \\
x_1 &= \frac{1}{-1}\left(4 - [(3)(4) + (2)(-3)]\right) = 2
\end{aligned}
$$
So $\mathbf x=\begin{pmatrix}2 \\ 4 \\ -3\end{pmatrix}$.

**(c)** $\det A=\det L\det U=1\cdot\prod u_{ii}=(-1)\cdot(2)\cdot(-1)=2$.

**(d)** $\det(A^2)=(\det A)^2=4$, $\det(A^TA)=\det A^T\det A=(\det A)^2=4$. Since $\det A=2\neq0$, $A^{-1}$ exists.


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** $M_{ij}$ is the determinant of $A$ with row $i$ and column $j$ deleted:
$$
M=\begin{pmatrix}3 & -3 & 0 \\ 1 & 2 & -1 \\ -1 & 1 & 1\end{pmatrix}.
$$


**(b)** Cofactors $C_{ij}=(-1)^{i+j}M_{ij}$ (checkerboard signs $\begin{smallmatrix}+&-&+\\-&+&-\\+&-&+\end{smallmatrix}$):
$$
C=\begin{pmatrix}3 & 3 & 0 \\ -1 & 2 & 1 \\ -1 & -1 & 1\end{pmatrix},\qquad \operatorname{adj}(A)=C^T=\begin{pmatrix}3 & -1 & -1 \\ 3 & 2 & -1 \\ 0 & 1 & 1\end{pmatrix}.
$$


**(c)** $\det A=a_{11}C_{11}+a_{12}C_{12}+a_{13}C_{13}=(1)(3) + (0)(3) + (1)(0)=3$. Hence
$$
A^{-1}=\frac{1}{3}\begin{pmatrix}3 & -1 & -1 \\ 3 & 2 & -1 \\ 0 & 1 & 1\end{pmatrix}=\begin{pmatrix}1 & - \frac{1}{3} & - \frac{1}{3} \\ 1 & \frac{2}{3} & - \frac{1}{3} \\ 0 & \frac{1}{3} & \frac{1}{3}\end{pmatrix}.
$$
Check: $A\operatorname{adj}(A)=\begin{pmatrix}3 & 0 & 0 \\ 0 & 3 & 0 \\ 0 & 0 & 3\end{pmatrix}=3\,I$ ✓.

**(d)** Coefficient determinant: $\det A=3$.

$$
A_1=\begin{pmatrix}2 & 0 & 1 \\ 0 & 1 & 0 \\ 6 & -1 & 3\end{pmatrix},\qquad \det A_1=0,\qquad x_1=\frac{\det A_1}{\det A}=\frac{0}{3}=0
$$
$$
A_2=\begin{pmatrix}1 & 2 & 1 \\ -1 & 0 & 0 \\ 1 & 6 & 3\end{pmatrix},\qquad \det A_2=0,\qquad x_2=\frac{\det A_2}{\det A}=\frac{0}{3}=0
$$
$$
A_3=\begin{pmatrix}1 & 0 & 2 \\ -1 & 1 & 0 \\ 1 & -1 & 6\end{pmatrix},\qquad \det A_3=6,\qquad x_3=\frac{\det A_3}{\det A}=\frac{6}{3}=2
$$
So $\mathbf x=\begin{pmatrix}0 \\ 0 \\ 2\end{pmatrix}$.

**(e)** $\operatorname{adj}A=(\det A)A^{-1}$, so $\det(\operatorname{adj}A)=(\det A)^3\cdot\frac{1}{\det A}=(\det A)^2=9$, and $\det(A^{-1})=\frac{1}{\det A}=\frac{1}{3}$.


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

**(a)** **RREF of $A$:**
$$
\begin{pmatrix}1 & -3 & 1 & 6 \\ 0 & 1 & 0 & -1 \\ -1 & 3 & -1 & -6\end{pmatrix}
$$
**Step 1.** $R_3 \to R_3 + R_1$
$$
\begin{pmatrix}1 & -3 & 1 & 6 \\ 0 & 1 & 0 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 + 3R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & 0 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
**RREF of $B$:**
$$
\begin{pmatrix}1 & -4 & 1 & 7 \\ -1 & 5 & -1 & -8 \\ 0 & -1 & 0 & 1\end{pmatrix}
$$
**Step 1.** $R_2 \to R_2 + R_1$
$$
\begin{pmatrix}1 & -4 & 1 & 7 \\ 0 & 1 & 0 & -1 \\ 0 & -1 & 0 & 1\end{pmatrix}
$$
**Step 2.** $R_1 \to R_1 + 4R_2$,  $R_3 \to R_3 + R_2$
$$
\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & 0 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}
$$
Thus 

$$
\mathrm{RREF}(A)=\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & 0 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad \mathrm{RREF}(B)=\begin{pmatrix}1 & 0 & 1 & 3 \\ 0 & 1 & 0 & -1 \\ 0 & 0 & 0 & 0\end{pmatrix}.
$$
The two RREFs are equal, so $A$ and $B$ are **row-equivalent** (RREF is unique, so equal RREFs means each can be turned into the other by EROs).

**(b)** $\operatorname{rank}$ = number of leading 1s in the RREF: $\operatorname{rank}(A)=2$, $\operatorname{rank}(B)=2$.

**(c)** Solving $A\mathbf x=\mathbf0$ from RREF$(A)$: $\lbrace (-s - 3t, t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$). Solving $B\mathbf x=\mathbf 0$ from RREF$(B)$: $\lbrace (-s - 3t, t, s, t) : s, t \in \mathbb{R} \rbrace$ (free variables $x_3$, $x_4$).

Containment: each basis vector of $\operatorname{Null}(A)$ is killed by $B$: $B\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$, $B\begin{pmatrix}-3 \\ 1 \\ 0 \\ 1\end{pmatrix}=\begin{pmatrix}0 \\ 0 \\ 0\end{pmatrix}$. So every solution of $A\mathbf x=\mathbf0$ solves $B\mathbf x=\mathbf 0$: $\operatorname{Null}(A)\subseteq\operatorname{Null}(B)$. The reverse inclusion also holds (the two solution sets have the same description), so the solution sets are **equal**.

**(d)** Every solution of $A\mathbf x=\mathbf b$ is $\mathbf x_0+\mathbf y$ with $\mathbf y\in\operatorname{Null}(A)$. From (c): $\mathbf y=s\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}+ t\begin{pmatrix}-3 \\ 1 \\ 0 \\ 1\end{pmatrix}$, so
$$
\mathbf x=\begin{pmatrix}0 \\ -1 \\ 0 \\ -2\end{pmatrix}+s\begin{pmatrix}-1 \\ 0 \\ 1 \\ 0\end{pmatrix}+t\begin{pmatrix}-3 \\ 1 \\ 0 \\ 1\end{pmatrix}.
$$
(Cross-check: reducing $[A|\mathbf b]$ gives the general solution $\lbrace (-6 - s - 3t, 1 + t, s, t) : s, t \in \mathbb{R} \rbrace$, the same family.)

**(e)** $C$ is **not invertible** ($\det C=0$, rank $2<3$, RREF$(C)\neq I$), so all four statements are false. The invertible matrix theorem says that for a square matrix these statements are either all true or all false: (1)$\Leftrightarrow$(2)$\Leftrightarrow$(3)$\Leftrightarrow$(4)$\Leftrightarrow$ no free variables in RREF.


---

## Question 12. True or false? *[20]*

*Marking: 1 mark for the correct decision, 3 for a correct proof or a valid, verified counterexample.*

**(a)** For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k^n\det A$.

**TRUE.** *Proof.* $kA$ is obtained from $A$ by multiplying each of the $n$ rows by $k$. Each such scaling multiplies the determinant by $k$, so $\det(kA)=k^n\det A$.

**(b)** If $A$ and $B$ are invertible $n\times n$ matrices, then $(AB)^{-1}=A^{-1}B^{-1}$.

**FALSE.** Counterexample: $A=\begin{pmatrix}1&1\\0&1\end{pmatrix}$, $B=\begin{pmatrix}1&0\\1&1\end{pmatrix}$. $(AB)^{-1}=\begin{pmatrix}2&1\\1&1\end{pmatrix}^{-1}=\begin{pmatrix}1&-1\\-1&2\end{pmatrix}$ but $A^{-1}B^{-1}=\begin{pmatrix}2&-1\\-1&1\end{pmatrix}$. The correct formula is $B^{-1}A^{-1}$.

**(c)** If $A$ and $B$ are $n\times n$ symmetric matrices with $AB=BA$, then $AB$ is symmetric.

**TRUE.** *Proof.* $(AB)^T=B^TA^T=BA=AB$, using $(AB)^T=B^TA^T$, symmetry of $A$ and $B$, and $AB=BA$.

**(d)** Any two $2\times2$ matrices of the same rank are row-equivalent.

**FALSE.** Counterexample: $\begin{pmatrix}1&0\\0&0\end{pmatrix}$ and $\begin{pmatrix}0&1\\0&0\end{pmatrix}$ both have rank $1$ and are in RREF, but their RREFs differ; row-equivalent matrices must have the same RREF.

**(e)** If an SLE has a free variable, then it has infinitely many solutions.

**FALSE.** Counterexample: $x+y=1,\ x+y=2$. Subtracting gives $0=1$ so there is no solution, yet after reduction $y$ is a free variable.


*End of solutions.*
