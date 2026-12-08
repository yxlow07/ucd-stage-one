# MATH10200 Matrix Algebra

## Practice Paper 15

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-2 & 2 \\ 0 & 0\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$. *[1]*

**(b)** Describe the solution set of $-x_1 + x_2 + 3x_3 = 0$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$? *[1]*

**(c)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 3 & -1 & -2 \\ 0 & 1 & 3 & 2 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & -2 & 0 & 2 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 2 & 1\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & 0 & 2 & 0 \\ 0 & 1 & -3 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$ *[1]*

**(d)** $A,B$ are $4\times4$ with $\det A=-2$ and $\det B=3$. Compute $\det(3A^{-1})\det(2B^{-1})$. *[1]*

**(e)** True or False: $\det(A^T)=\det(A)$. *[1]*

**(f)** Use Cramer's rule to find $x_2$ in $\begin{pmatrix}1 & -1 \\ -1 & 0\end{pmatrix}\mathbf x=\begin{pmatrix}0 \\ -4\end{pmatrix}$. *[1]*

**(g)** $A$ is an $3\times3$ matrix with $\det A=-2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*

**(h)** Let $A$ be an $6\times6$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)? *[1]*

**(i)** Write down the $3\times3$ elementary matrix $E$ that performs $R_3 \to 5R_3$ when multiplied on the left of a $3\times3$ matrix. *[1]*

**(j)** $E$ is the elementary matrix of $R_3 \to R_3 + 3R_2$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_4 &= 2 \\
x_2 + 2x_3 + 2x_4 &= 8 \\
x_1 - x_3 + 2x_4 &= 4 \\
-x_1 + x_3 - 2x_4 &= -4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

Balance the chemical equation
$$
x\,\mathrm{NaOH} + y\,\mathrm{H_2SO_4} \longrightarrow z\,\mathrm{Na_2SO_4} + w\,\mathrm{H_2O}
$$
by finding the smallest positive integers $x, y, z, w$.

**(a)** Set up a homogeneous system of linear equations with one equation for each element, and write down its augmented matrix. *[3]*

**(b)** Reduce the augmented matrix to RREF, stating each ERO. *[3]*

**(c)** Write down the general solution and hence the balanced equation with the smallest positive integer coefficients. *[3]*

**(d)** Explain why the system always has a non-trivial solution and why a free parameter appears. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}0 & -1 \\ -2 & -1 \\ -1 & -1\end{pmatrix},\qquad B=\begin{pmatrix}2 & 2 \\ 1 & -2 \\ 2 & 0\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $|A^{T}B|$
- (ii) $A+B$
- (iii) $|AB|$
- (iv) $(AB)^{-1}$
- (v) $(AB)^{T}$ *[4]*

**(b)** Show that a square matrix has at most one inverse. *[2]*

**(c)** Let $C=\begin{pmatrix}3 & 2 & -3 & -3 \\ -3 & 3 & -2 & 3 \\ -1 & -3 & -1 & -2\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}-2 \\ 1 \\ 3 \\ 2\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_4$ has the edges $v_1\to v_4$, $v_2\to v_1$, $v_2\to v_3$, $v_3\to v_2$, $v_3\to v_4$, $v_4\to v_1$, $v_4\to v_2$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_4$ to $v_1$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}6 & -4 \\ -3 & 2\end{pmatrix}$.

**(a)** Compute $\det A$. What does it tell you about invertibility of $A$? *[1]*

**(b)** Find **all** $2\times2$ matrices $B$ such that $AB=0$. (Consider the columns of $B$ separately.) *[4]*

**(c)** Write down one non-zero $B$ with $AB=0$ and verify it. *[1]*

**(d)** Prove: if $A$ is a square matrix and there is a matrix $B\neq 0$ with $AB=0$ (a *zero divisor*), then $A$ is not invertible. *[4]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x - 3z &= 1 \\
-2x + y + 7z &= -3 \\
-x + y + (h + 4)z &= h - 4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Which of the following matrices are elementary matrices? For each one that is, state the elementary row operation that produces it from $I$ and the ERO that gives its inverse.

- (i) $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ -2 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 2 & 0 & 1\end{pmatrix}$
- (iii) $\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 3\end{pmatrix}$
- (iv) $\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 0 & 3 & 1\end{pmatrix}$
 *[3]*

**(b)** Let $A=\begin{pmatrix}1 & 2 & -1 \\ 2 & -1 & -1 \\ -1 & 3 & 2\end{pmatrix}$ and $B=\begin{pmatrix}1 & 2 & -1 \\ -1 & 3 & 2 \\ 2 & -1 & -1\end{pmatrix}$. $B$ is obtained from $A$ by a single ERO. Find that ERO, the elementary matrix $E$ with $B=EA$, and verify by multiplying. *[2]*

**(c)** Let $C=\begin{pmatrix}1 & 2 \\ 0 & 2\end{pmatrix}$. Reduce $C$ to $I$ by EROs and hence write $C^{-1}$, and then $C$ itself, as a product of elementary matrices. *[3]*

**(d)** State $\det E$ for each of the three types of elementary matrix. Verify $\det(EA)=\det E\,\det A$ for $E,A$ from (b). *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}1 & -2 & 3 \\ 3 & -3 & 4 \\ 4 & 2 & 0\end{pmatrix}$ by cofactor expansion along column 3, showing the minors. *[3]*

**(b)** Compute the determinant of the $5\times5$ matrix $B=\begin{pmatrix}1 & 0 & 1 & 0 & 0 \\ 1 & 1 & 2 & 1 & 0 \\ 1 & 0 & 2 & 0 & 0 \\ 1 & 1 & 2 & 2 & 1 \\ 0 & 1 & 2 & 2 & 2\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** The $4\times4$ matrix $B$ is obtained from $A$ by the EROs (in order): $R_2 \to R_2 + 5R_1$, $R_3 \to R_3 - R_2$, $R_4 \to 2R_4$, $R_4 \to R_4 + 7R_3$, $R_2 \leftrightarrow R_4$. If $\det A=10$, find $\det B$. Is $B$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}0 & 0 & -1 \\ 1 & t & -1 \\ 2 & 1 & 0\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}3 & 2 & 1 \\ 3 & 4 & 2 \\ 6 & 2 & 2\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}-13 \\ -20 \\ -20\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Show that $X=\begin{pmatrix}0 & 1 \\ 1 & 0\end{pmatrix}$ has **no** LU-decomposition (no lower triangular $L$ and upper triangular $U$ with $X=LU$), but that swapping its rows gives a matrix that does. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** For $P=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ find $\operatorname{adj}(P)$ and verify $P\operatorname{adj}(P)=\operatorname{adj}(P)P=\det(P)\,I$. Hence write $P^{-1}$ when $\det P\neq0$. *[3]*

A $3\times3$ matrix $A$ has first row $(2, 2, 4)$ and cofactor matrix $C=\begin{pmatrix}4 & 2 & -4 \\ -2 & 2 & 0 \\ 4 & 4 & -4\end{pmatrix}$.

**(b)** Find $\det A$ using the first row, then write down $\operatorname{adj}(A)$ and $A^{-1}$. *[4]*

**(c)** Find $\det(\operatorname{adj}A)$, $\det(2A)$ and $\det(A^{-1}A^T)$. *[3]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}-2 & 0 & -2 & -6 \\ 0 & 1 & -3 & 0 \\ -1 & 0 & -1 & -3\end{pmatrix},\qquad B=\begin{pmatrix}0 & 0 & 1 & -1 \\ 1 & 2 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}-14 \\ -8 \\ -7\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}1 \\ 1 \\ 3 \\ 1\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}-1 & 2 & 0 \\ -1 & 2 & 1 \\ 1 & 0 & -1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** For every matrix $A$, the matrices $A^TA$ and $AA^T$ have the same size. *[4]*

**(b)** For any matrices $A$ ($m\times n$) and $X$ ($p\times m$), every solution of $A\mathbf x=\mathbf0$ is also a solution of $(XA)\mathbf x=\mathbf0$. *[4]*

**(c)** For every square matrix, the cofactor $C_{ij}$ equals the minor $M_{ij}$. *[4]*

**(d)** If $A$ is invertible and $AB=0$ for some matrix $B$, then $B=0$. *[4]*

**(e)** If $\mathbf x$ and $\mathbf y$ both solve $A\mathbf x=\mathbf 0$ and $c\in\mathbb R$, then $\mathbf x+\mathbf y$ and $c\mathbf x$ also solve $A\mathbf x=\mathbf 0$. *[4]*


*End of paper.*
