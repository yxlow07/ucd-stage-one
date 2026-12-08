# Linear Algebra Notes
## 1. Systems of linear equations

**Def (Solution).**
$(x_0, y_0)$ is a solution iff it makes the equation true.

**Def (ERO: elementary row operations).**
- Multiply a row by $\lambda \in \mathbb{R}\setminus\{0\}$
- Add a multiple of one row to another
- Interchange two rows

**Def (REF).**
- The first non-zero entry of each non-zero row is a leading 1, with 0s below it
- Staircase shape
- Zero rows are together at the bottom

**Def (RREF).**
- REF is fulfilled
- In every pivot column, all other entries are 0

> [!note]
> REF is not unique, but RREF is unique.

**Def.** Leading variable: a pivot variable. Free variable: a non-pivot variable.

### Consistency
- **Consistent**
  - Infinitely many solutions: at least 1 free variable
  - Unique solution: 0 free variables
- **Inconsistent:** no solution (contradiction)

### Network flow
1. Set each node as one equation
2. Rearrange into augmented matrix form
3. Solve

## 2. Vectors

**Def (Vector spaces).** Define arithmetic operations on $\mathbb{R}^2$: elements can be added and scaled.

**Def.** $\mathbb{R}^n$ is $n$-dimensional Euclidean space.

**Def (Length).** For $x \in \mathbb{R}^n$:
$$|x| = \sqrt{\sum_{i=1}^{n} x_i^2}$$

**Def (Dot product).** For $x, y \in \mathbb{R}^n$:
$$x \cdot y = \sum_{i=1}^{n} x_i y_i$$

> [!abstract] Proof that $|x|^2 = x \cdot x$
> $$|x|^2 = \left(\sqrt{\sum_{i=1}^{n} x_i^2}\right)^2 = \sum_{i=1}^{n} x_i^2 = \sum_{i=1}^{n} x_i x_i = x \cdot x$$

## 3. Matrices

**Def (Matrix-vector product).** For $A \in \mathbb{R}^{m\times n}$ and $v \in \mathbb{R}^p$, $Av$ is well defined iff $n = p$. If $R_i$ is the $i$th row of $A$:
$$Av = \begin{pmatrix} - R_1 - \\ - R_2 - \\ \vdots \\ - R_m - \end{pmatrix} \begin{pmatrix} v_1 \\ v_2 \\ \vdots \\ v_n \end{pmatrix} = \begin{pmatrix} R_1 \cdot v \\ R_2 \cdot v \\ \vdots \\ R_m \cdot v \end{pmatrix}$$

**SLE → matrix product → augmented matrix.** Following the definition of matrix multiplication:
$$\begin{pmatrix} - R_1 - \\ - R_2 - \\ \vdots \\ - R_m - \end{pmatrix} \begin{pmatrix} x_1 \\ x_2 \\ \vdots \\ x_n \end{pmatrix} = \begin{pmatrix} b_1 \\ b_2 \\ \vdots \\ b_m \end{pmatrix}$$

**Def (Matrix product).** For $A \in \mathbb{R}^{m\times p}$ and $B \in \mathbb{R}^{q\times n}$, $AB$ is well defined iff $p = q$, and then $AB \in \mathbb{R}^{m\times n}$. In general $AB \neq BA$.

For $A \in \mathbb{R}^{m\times n}$ and $B \in \mathbb{R}^{n\times p}$:
$$(AB)_{ij} = \sum_{k=1}^{n} A_{ik} B_{kj}$$

### Properties
| Property | Statement |
|---|---|
| Commutative (addition) | $A + B = B + A$ |
| Associative | $(A+B)+C = A+(B+C)$ and $A(BC) = (AB)C$ |
| Distributive (order matters) | $A(B+C) = AB + AC$ and $(A+B)C = AC + BC$ |

### Transpose
**Def.** For $A \in \mathbb{R}^{m\times n}$, $A^T \in \mathbb{R}^{n\times m}$ with $(A^T)_{ij} = A_{ji}$.

**Def (Symmetric).** $A^T = A$.

- $(A^T)^T = A$
- $(AB)^T = B^T A^T$
- $A^T A \in \mathbb{R}^{n\times n}$ and $A^T A = (A^T A)^T$
- $A A^T \in \mathbb{R}^{m\times m}$ and $A A^T = (A A^T)^T$

> [!abstract] Proof that $(AB)^T = B^T A^T$
> Check the sizes, then prove it algebraically. Let $A \in \mathbb{R}^{m\times n}$ and $B \in \mathbb{R}^{n\times p}$.
> $$\big((AB)^T\big)_{ij} = (AB)_{ji} = \sum_{k=1}^{n} A_{jk} B_{ki} = \sum_{k=1}^{n} (A^T)_{kj} (B^T)_{ik}$$
> The order does not yet match the matrix multiplication formula, so swap the factors:
> $$= \sum_{k=1}^{n} (B^T)_{ik} (A^T)_{kj} = (B^T A^T)_{ij}$$
> By generalisation, $(AB)^T = B^T A^T$. $\blacksquare$

### More facts
- **Columns:** $AB = [\,AB_1 \mid AB_2 \mid \dots \mid AB_p\,]$, where $B_j$ is the $j$th column of $B$
- For $A \in \mathbb{R}^{m\times n}$ and $x \in \mathbb{R}^n$, $Ax$ is a **linear combination** of the columns of $A$
- For $A, B \in M_n(\mathbb{R})$ (the set of $n\times n$ matrices), $A+B,\ AB,\ BA \in M_n(\mathbb{R})$, so the set is closed
- If $A$ is a 0-1 adjacency matrix, $(A^n)_{ij}$ is the number of walks of length $n$ from vertex $i$ to vertex $j$ (repeats allowed)

## 4. Inverses

**Def.** $A \in M_n(\mathbb{R})$ is invertible (non-singular) iff $\exists B$ such that $AB = BA = I$.

- $[A \mid I] \to [I \mid B]$ iff $A$ is invertible, and then $B = A^{-1}$
- $\text{RREF}(A) = I \iff A^{-1}$ exists
- $(AB)^{-1} = B^{-1}A^{-1}$, since $(AB)(B^{-1}A^{-1}) = I = (B^{-1}A^{-1})(AB)$

> [!abstract] Why $[A \mid I] \to [I \mid B]$ gives the inverse
> We want $AX = I$. Let $X = [\,X_1 \mid X_2 \mid \dots \mid X_n\,]$. Then
> $$AX = [\,AX_1 \mid AX_2 \mid \dots \mid AX_n\,] = I$$
> $$AX_1 = \begin{pmatrix}1\\0\\\vdots\\0\end{pmatrix},\quad AX_2 = \begin{pmatrix}0\\1\\\vdots\\0\end{pmatrix},\quad \dots,\quad AX_n = \begin{pmatrix}0\\0\\\vdots\\1\end{pmatrix}$$
> Solving all $n$ systems at once is $[A \mid I] \to [I \mid B]$.

## 5. Determinants

**Def (Minor).** $M_{ij}$ is the determinant of the $(n-1)\times(n-1)$ matrix obtained by deleting the $i$th row and $j$th column of $A$.

**Def (Cofactor).** $C_{ij} = (-1)^{i+j} M_{ij}$ (1-indexed). Sign pattern:
$$\begin{pmatrix} + & - & + & \cdots \\ - & + & - & \cdots \\ + & - & + & \cdots \\ \vdots & \vdots & \vdots & \ddots \end{pmatrix}$$

**Def (Adjugate).** $\text{adj}(A) = C^T$

### Adjugate formula
$$A\,\text{adj}(A) = \det(A)\, I$$

> [!todo] Prove this

If $A$ is invertible:
$$A^{-1}\big(A\,\text{adj}(A)\big) = A^{-1}\det(A)\,I \implies \text{adj}(A) = \det(A)\,A^{-1} \implies A^{-1} = \frac{1}{\det(A)}\,\text{adj}(A)$$

### Cofactor expansion
For $A \in \mathbb{R}^{3\times3}$:
$$\det(A) = a_{11}M_{11} - a_{21}M_{21} + a_{31}M_{31} \quad \text{(first column)}$$
$$\det(A) = a_{11}M_{11} - a_{12}M_{12} + a_{13}M_{13} \quad \text{(first row)}$$

Formally, for $A \in M_n(\mathbb{R})$ and any $i$:
$$\det(A) = \sum_{k=1}^{n} a_{ik}C_{ik} \quad \text{(row)} \qquad \det(A) = \sum_{k=1}^{n} a_{ki}C_{ki} \quad \text{(column)}$$

### Upper triangular matrices
$$A = \begin{pmatrix} a_{11} & * & \cdots & * \\ 0 & a_{22} & \cdots & * \\ \vdots & \vdots & \ddots & \vdots \\ 0 & 0 & \cdots & a_{nn} \end{pmatrix}$$
$A$ is upper triangular iff $a_{ij} = 0$ for $i > j$. Then
$$\det(A) = a_{11}a_{22}\cdots a_{nn} = \prod_{i=1}^{n} a_{ii}$$

### Determinant rules

> [!todo] Prove these

| Row operation $A \to B$ | Effect |
|---|---|
| $R_i \leftrightarrow R_j$ | $\det(B) = -\det(A)$ |
| $R_i \to R_i + \lambda R_j \ (i \neq j)$ | $\det(B) = \det(A)$ |
| $R_i \to \lambda R_i$ | $\det(B) = \lambda\det(A)$ |

### ERO method for determinants
1. Reduce to upper triangular form $U$ with EROs
2. $\det(U) = \prod_{i=1}^{n} u_{ii}$
3. $\det(U) = (-1)^{s}\,\lambda_1\lambda_2\cdots\lambda_t\,\det(A)$, where $s$ is the number of row swaps and $\lambda_1, \dots, \lambda_t$ are the row scalings

### Properties
- $\det(AB) = \det(A)\det(B)$
- $\det(kA) = k^n\det(A)$
- $\det(A^T) = \det(A)$
- $\det(A^{-1}) = \dfrac{1}{\det(A)}$
- $\det(A) = 0$ if:
  - there is a zero row or column
  - two rows or two columns are equal
  - the rows or columns are linearly dependent

### Elementary matrices
**Def.** $E \in M_n(\mathbb{R})$ is elementary if it can be reached from $I$ with 1 ERO.

$B = EA$ if $B$ is reached from $A$ with that same ERO.

| ERO | $\det(E)$ |
|---|---|
| $R_i \leftrightarrow R_j$ | $-1$ |
| $R_i \to \lambda R_i$ | $\lambda$ |
| $R_i \to R_i + \lambda R_j$ | $1$ |

- If $E_k E_{k-1} \cdots E_1 A = I$, then $A$ is invertible and $A^{-1} = E_k E_{k-1} \cdots E_1$
- $\det(EA) = \det(E)\det(A)$

## 6. LU decomposition

If $A = LU$, then
$$\det(A) = \det(L)\det(U)$$
where each of $\det(L)$ and $\det(U)$ is the product of that matrix's diagonal entries.

### Solving $Ax = b$
$$Ax = b \implies LUx = b \implies L(Ux) = b$$

Solve $Ly = b$ (forward substitution), then $Ux = y$ (back substitution). Both are easy to solve.

**Example**
$$\begin{pmatrix}1&0&0\\2&1&0\\3&4&1\end{pmatrix}\begin{pmatrix}y_1\\y_2\\y_3\end{pmatrix} = \begin{pmatrix}b_1\\b_2\\b_3\end{pmatrix}$$
$$\begin{aligned} y_1 &= b_1 \\ y_2 &= b_2 - 2b_1 \\ y_3 &= b_3 - 3y_1 - 4y_2 = b_3 - 4b_2 + 5b_1 \end{aligned}$$
The same idea applies to $U$.

## 7. Homogeneous systems, row equivalence and rank

**Def (Homogeneous).** For $A \in \mathbb{R}^{m\times n}$, $Ax = b$ is homogeneous if $b = 0 \in \mathbb{R}^m$.

**Def (Trivial solution).** $x = 0$ solves every homogeneous system.

**Def (Nullspace).** The set of all solutions of $Ax = 0$.

If $x_b$ solves $Ax = b$ and $x_0$ solves $Ax = 0$, then $x_b + x_0$ solves $Ax = b$. More generally, every solution has the form $x = x_b + y$ with $y$ in the nullspace of $A$.

**Def (Row equivalence).** $A, B \in \mathbb{R}^{m\times n}$ are row equivalent iff $B \to A$ needs only EROs.
- Easiest check: $\text{RREF}(A) = \text{RREF}(B)$
- Then $\exists$ an invertible $X \in \mathbb{R}^{m\times m}$ with $B = XA$

**Def (Rank).** $\text{rank}(A)$ is the number of leading 1s in $\text{RREF}(A)$.

Free variables are also known as free parameters.

## 8. Invertible matrix theorem

For $A \in M_n(\mathbb{R})$, these are either all true or all false:
- $A$ is invertible
- For every $v \in \mathbb{R}^n$, $Ax = v$ has a unique solution
- $Ax = 0$ has only the trivial solution
- $\text{RREF}(A)$ has no free variables
- $\text{RREF}(A) = I$

## 9. Cramer's rule

For invertible $A$:
$$x = A^{-1}b = \frac{1}{\det(A)}\,\text{adj}(A)\,b \qquad\qquad x_i = \frac{\det(A_i)}{\det(A)}$$
where $A_i$ is $A$ with the $i$th column replaced by $b$.

## Big summary

**Inverse**
- $A\,\text{adj}(A) = \det(A)\,I$
- $[A \mid I] \to [I \mid A^{-1}]$

**Determinant**
- Cofactor expansion
- $\det(U) = (-1)^{s}\,\lambda_1\lambda_2\cdots\lambda_t\,\det(A)$

---

# Worked examples

## Example 17 (L3)

$$\left(\begin{array}{cccc|c}4&0&0&2&120\\0&4&3&2&250\\0&3&4&2&260\\6&3&3&4&370\end{array}\right)$$

$R_1 \to \frac14 R_1$, then $R_4 \to R_4 - 6R_1$

$$\left(\begin{array}{cccc|c}1&0&0&\frac12&30\\0&4&3&2&250\\0&3&4&2&260\\0&3&3&1&190\end{array}\right)$$

$R_2 \to R_2 - R_4$, $R_3 \to R_3 - R_4$

$$\left(\begin{array}{cccc|c}1&0&0&\frac12&30\\0&1&0&1&60\\0&0&1&1&70\\0&3&3&1&190\end{array}\right)$$

$R_4 \to R_4 - 3R_2 - 3R_3$

$$\left(\begin{array}{cccc|c}1&0&0&\frac12&30\\0&1&0&1&60\\0&0&1&1&70\\0&0&0&-5&-200\end{array}\right)$$

$R_4 \to -\frac15 R_4$

$$\left(\begin{array}{cccc|c}1&0&0&\frac12&30\\0&1&0&1&60\\0&0&1&1&70\\0&0&0&1&40\end{array}\right)$$

Back substitution gives
$$\begin{pmatrix}x_1\\x_2\\x_3\\x_4\end{pmatrix} = \begin{pmatrix}10\\20\\30\\40\end{pmatrix}$$

## Example 18 (L3)

$$\begin{matrix}\text{Ph}\\\text{K}\\\text{N}\end{matrix}\quad \begin{pmatrix}2&1&1\\3&3&0\\5&4&1\end{pmatrix}\begin{pmatrix}x\\y\\z\end{pmatrix} = \begin{pmatrix}10\\9\\10\end{pmatrix}$$

### Case 1: $b = (10, 9, 10)^T$

$$\left(\begin{array}{ccc|c}2&1&1&10\\3&3&0&9\\5&4&1&10\end{array}\right)$$

$R_2 \leftrightarrow R_1$

$$\left(\begin{array}{ccc|c}3&3&0&9\\2&1&1&10\\5&4&1&10\end{array}\right)$$

$R_1 \to R_1 - R_2$

$$\left(\begin{array}{ccc|c}1&2&-1&-1\\2&1&1&10\\5&4&1&10\end{array}\right)$$

$R_2 \to R_2 - 2R_1$, $R_3 \to R_3 - 5R_1$

$$\left(\begin{array}{ccc|c}1&2&-1&-1\\0&-3&3&12\\0&-6&6&15\end{array}\right)$$

$R_3 \to R_3 - 2R_2$, then $R_2 \to -\frac13 R_2$

$$\left(\begin{array}{ccc|c}1&2&-1&-1\\0&1&-1&-4\\0&0&0&-9\end{array}\right)$$

**Contradiction:** $0 \neq -9$, so there are no solutions.

### Case 2: $b = (10, 9, 19)^T$

$$\left(\begin{array}{ccc|c}2&1&1&10\\3&3&0&9\\5&4&1&19\end{array}\right)$$

$R_2 \leftrightarrow R_1$

$$\left(\begin{array}{ccc|c}3&3&0&9\\2&1&1&10\\5&4&1&19\end{array}\right)$$

$R_1 \to R_1 - R_2$

$$\left(\begin{array}{ccc|c}1&2&-1&-1\\2&1&1&10\\5&4&1&19\end{array}\right)$$

$R_2 \to R_2 - 2R_1$, $R_3 \to R_3 - 5R_1$

$$\left(\begin{array}{ccc|c}1&2&-1&-1\\0&-3&3&12\\0&-6&6&24\end{array}\right)$$

$R_3 \to R_3 - 2R_2$, then $R_2 \to -\frac13 R_2$

$$\left(\begin{array}{ccc|c}1&2&-1&-1\\0&1&-1&-4\\0&0&0&0\end{array}\right)$$

**Consistent:** $0 = 0$, so there are infinitely many solutions.

## Example 37

Income: $\begin{pmatrix}x\\y\end{pmatrix}$

$$\begin{pmatrix}3&4&1\\5&2&2\end{pmatrix}\begin{pmatrix}10\\20\\30\end{pmatrix} = \begin{pmatrix}140\\150\end{pmatrix}$$

---

## Corrections made

| Where             | Board said                                      | Now says                                      |
| ----------------- | ----------------------------------------------- | --------------------------------------------- |
| Sums and products | start at $i=0$                                  | start at $i=1$                                |
| Dot product       | $x_n y_n$ inside the sum                        | $x_i y_i$                                     |
| ERO               | add rows together                               | add a multiple of one row to another          |
| REF               | everything else 0                               | 0s below each leading 1                       |
| $Av$              | rows up to $R_n$                                | rows up to $R_m$                              |
| $(AB)^T$ proof    | $(AB)_{ji}$ in the last sum line                | entry $(i,j)$ of $B^TA^T$                     |
| Invertible        | $AB = I$                                        | $AB = BA = I$                                 |
| $(AB)^{-1}$       | proof same as for transpose                     | direct multiplication proof                   |
| Determinant       | $\det(kA) = k\det(A)$                           | $\det(kA) = k^n\det(A)$                       |
| Determinant zero  | not linearly dependent                          | linearly dependent                            |
| LU                | $A=LU$ implies $A^{-1}$ exists                  | removed ($U$ can have a zero on its diagonal) |
| $Ly=b$            | back substitution                               | forward substitution                          |
| LU example        | $y_3 = b_3 - 4b_2 - 3b_1$                       | $y_3 = b_3 - 4b_2 + 5b_1$                     |
| Homogeneous       | $b \in \mathbb{R}^n$ (zero)                     | $b = 0 \in \mathbb{R}^m$                      |
| Nullspace         | $x = y + x_0$                                   | $x = x_b + y$                                 |
| Example 17        | $R_4 - \frac32 R_1$ after scaling $R_1$         | $R_4 - 6R_1$                                  |
| Example 17        | $R_3 \to R_3 - 3R_2 - 3R_3$, and $-\frac15 R_5$ | applied to $R_4$                              |
| Example 18        | third column of final matrices $0, 1$           | $-1, -1$                                      |
| Example 18        | scale $R_2$, then $R_3 - 2R_2$                  | $R_3 - 2R_2$ first, then scale                |
