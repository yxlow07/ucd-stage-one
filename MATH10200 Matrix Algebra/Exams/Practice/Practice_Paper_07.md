# MATH10200 Matrix Algebra

## Practice Paper 07

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Let $A=\begin{pmatrix}1 & 0 & -1 \\ -1 & 1 & 0\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}1 \\ 2 \\ -1\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it. *[1]*

**(b)** Let $A=\begin{pmatrix}1 & 0 & -1 & -2 & 2 \\ 0 & 1 & -2 & -2 & 0 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(6, 4, 2, 1, -2)$
- (B) $(7, 4, 2, 0, -2)$
- (C) $(6, 4, 2, 1, -2)$
- (D) $(6, 4, 2, 0, -2)$ *[1]*

**(c)** Write down the $(2,3)$ minor and the $(2,3)$ cofactor of $\begin{pmatrix}3 & 2 & 3 \\ 4 & 0 & 3 \\ 4 & -3 & 2\end{pmatrix}$. *[1]*

**(d)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}0 & 1 & 0 & -1 & 2 \\ 0 & 0 & 1 & 0 & -3 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)$. State the leading and free variables. *[1]*

**(e)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $2\times4$ and $\operatorname{rank}(A)=1$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$? *[1]*

**(f)** Let $\mathbf u=(3, 0, 3)$ and $\mathbf v=(-2, -1, 0)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$. *[1]*

**(g)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 3 & 1 & 1\end{pmatrix}$ and $U=\begin{pmatrix}-1 & -1 & -1 \\ 0 & 2 & -2 \\ 0 & 0 & 4\end{pmatrix}$. Find $\det A$. *[1]*

**(h)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 1 \\ 0 & 1 & 0 \\ 0 & 0 & 0\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have? *[1]*

**(i)** Let $A=\begin{pmatrix}4 & -1 & -2 & 2 & 3 \\ -3 & -1 & -2 & 0 & 4 \\ 3 & 4 & -1 & -1 & -3\end{pmatrix}$. Write down row 2 of the matrix obtained by $R_2 \to R_2 + 2R_3$. *[1]*

**(j)** $B$ is obtained from the $4\times4$ matrix $A$ by the EROs (in order) $R_3 \to 2R_3$, $R_1 \leftrightarrow R_3$, $R_3 \to R_3 - 3R_2$, $R_2 \to R_2 - R_1$. If $\det A=-3$, what is $\det B$? *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x$, $y$, $z$.

$$
\begin{aligned}
-y &= 2 \\
y &= -2 \\
-y + z &= -1 \\
x + 2y &= -1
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
x\,\mathrm{Ca(OH)_2} + y\,\mathrm{H_3PO_4} \longrightarrow z\,\mathrm{Ca_3(PO_4)_2} + w\,\mathrm{H_2O}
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
A=\begin{pmatrix}1 & 1 \\ 0 & 0 \\ -1 & 0\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 1 & -2 \\ -2 & 2\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $AA^{T}$
- (ii) $A^{T}AB^{T}$
- (iii) $AB+BA$
- (iv) $|AB|$
- (v) $A^{T}+B$ *[4]*

**(b)** Show that if $A$ is symmetric then $A^2$ is symmetric, and that $AA^T$ is symmetric for every matrix $A$. *[2]*

**(c)** Let $C=\begin{pmatrix}2 & 1 & 3 & 1 \\ -2 & -2 & 1 & -1 \\ -3 & -2 & 3 & -2\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}0 \\ 2 \\ -1 \\ 1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_5$ has the edges $v_1\to v_2$, $v_2\to v_3$, $v_3\to v_5$, $v_4\to v_2$, $v_4\to v_3$, $v_4\to v_5$, $v_5\to v_1$, $v_5\to v_3$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_1$ to $v_3$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}3 & -3 \\ -6 & 6\end{pmatrix}$.

**(a)** Compute $\det A$. What does it tell you about invertibility of $A$? *[1]*

**(b)** Find **all** $2\times2$ matrices $B$ such that $AB=0$. (Consider the columns of $B$ separately.) *[4]*

**(c)** Write down one non-zero $B$ with $AB=0$ and verify it. *[1]*

**(d)** Prove: if $A$ is a square matrix and there is a matrix $B\neq 0$ with $AB=0$ (a *zero divisor*), then $A$ is not invertible. *[4]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x - 3z &= -1 \\
-x + y + (h + 2)z &= h - 4 \\
x + y - z &= -4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Which of the following matrices are elementary matrices? For each one that is, state the elementary row operation that produces it from $I$ and the ERO that gives its inverse.

- (i) $\begin{pmatrix}1 & 0 & 0 \\ 0 & 0 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 3\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 2\end{pmatrix}$
- (iv) $\begin{pmatrix}1 & 1 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
 *[3]*

**(b)** Let $A=\begin{pmatrix}-1 & 2 & 0 \\ -3 & -3 & -3 \\ 0 & -1 & -1\end{pmatrix}$ and $B=\begin{pmatrix}-1 & -1 & -3 \\ -3 & -3 & -3 \\ 0 & -1 & -1\end{pmatrix}$. $B$ is obtained from $A$ by a single ERO. Find that ERO, the elementary matrix $E$ with $B=EA$, and verify by multiplying. *[2]*

**(c)** Let $C=\begin{pmatrix}1 & 1 \\ -1 & -2\end{pmatrix}$. Reduce $C$ to $I$ by EROs and hence write $C^{-1}$, and then $C$ itself, as a product of elementary matrices. *[3]*

**(d)** State $\det E$ for each of the three types of elementary matrix. Verify $\det(EA)=\det E\,\det A$ for $E,A$ from (b). *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}-2 & -3 & 1 \\ 1 & 2 & 0 \\ 0 & 4 & -1\end{pmatrix}$ by cofactor expansion along row 2, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}-1 & 1 & -1 & 0 \\ -1 & 0 & -2 & -1 \\ 0 & 0 & 1 & -1 \\ 1 & -2 & 1 & 0\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $P$ and $Q$ be $3\times3$ matrices with $\det P=3$ and $\det Q=6$. Compute $\det(3P^{-1})\,\det(3Q^{-1})$, $\det(P^TQ)$ and $\det(P^3)$. Is $PQ$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}1 & -1 & -3 \\ 2 & t & 0 \\ 2 & 3 & 3\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}1 & 1 & 1 \\ -2 & -1 & 0 \\ 2 & 4 & 7\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}2 \\ 5 \\ 26\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Show that $X=\begin{pmatrix}0 & 1 \\ 1 & -1\end{pmatrix}$ has **no** LU-decomposition (no lower triangular $L$ and upper triangular $U$ with $X=LU$), but that swapping its rows gives a matrix that does. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Let $A=\begin{pmatrix}3 & 3 & 3 \\ 3 & 4 & 4 \\ 3 & 2 & 3\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}-6 \\ -7 \\ -3\end{pmatrix}$.

**(a)** Find the matrix of minors of $A$. *[2]*

**(b)** Find the matrix of cofactors and the adjoint $\operatorname{adj}(A)$. *[2]*

**(c)** Compute $\det A$ by cofactor expansion along row 1, and hence find $A^{-1}$ using $A^{-1}=\frac{1}{\det A}\operatorname{adj}(A)$. *[2]*

**(d)** Solve $A\mathbf x=\mathbf b$ using Cramer's rule. *[3]*

**(e)** Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 0 & -1 & 0 \\ 0 & 0 & 1 & 0 \\ 1 & -1 & 0 & -2\end{pmatrix},\qquad B=\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & -1 & 0 & -2 \\ -1 & 1 & -1 & 2\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}0 \\ 0 \\ -9\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}-2 \\ 3 \\ 0 \\ 2\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}1 & 1 & 0 \\ 1 & 2 & -1 \\ 2 & 2 & 1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** If $A$ is a square matrix with $\mathrm{RREF}(A)=I$, then $A\mathbf x=\mathbf 0$ has only the trivial solution. *[4]*

**(b)** For all $n\times n$ matrices $A,B$: $(A+B)^2=A^2+2AB+B^2$. *[4]*

**(c)** If every entry of a square matrix $A$ is non-zero, then $\det A\neq0$. *[4]*

**(d)** A square matrix has at most one inverse. *[4]*

**(e)** If a consistent SLE in $n$ unknowns has an echelon form with $r$ non-zero rows, then it has exactly $n-r$ free variables. *[4]*


*End of paper.*
