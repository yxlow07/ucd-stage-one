# MATH10200 Matrix Algebra

## Practice Paper 09

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 0 & -2 & 0 \\ 0 & 1 & 2 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & 1 & 0 & 3 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 2 & 3\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 1 & -2 & 1 \\ 0 & 0 & 0 & 1\end{pmatrix}$ *[1]*

**(b)** $A,B$ are $3\times3$ with $\det A=3$ and $\det B=5$. Compute $\det(2A^{-1})\det(3B^{-1})$. *[1]*

**(c)** True or False: If $A$ is $m\times n$ with $m<n$ then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b$. *[1]*

**(d)** Use Cramer's rule to find $x_1$ in $\begin{pmatrix}1 & 3 \\ -1 & -2\end{pmatrix}\mathbf x=\begin{pmatrix}12 \\ -8\end{pmatrix}$. *[1]*

**(e)** $A$ is an $2\times2$ matrix with $\det A=-2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*

**(f)** Let $A$ be an $7\times7$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)? *[1]*

**(g)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \leftrightarrow R_3$ when multiplied on the left of a $3\times3$ matrix. *[1]*

**(h)** $E$ is the elementary matrix of $R_1 \leftrightarrow R_2$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$. *[1]*

**(i)** The general solution of $A\mathbf x=\mathbf b$ is $(3 + s, -2 + t, 1 + s + t, 3 + s - t)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$. *[1]*

**(j)** $A$ is $4\times4$ with $\operatorname{rank}(A)=3$. How many free variables does $A\mathbf x=\mathbf 0$ have, and is $A\mathbf x=\mathbf b$ consistent for **every** $\mathbf b\in\mathbb R^{4}$? *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_1 + 2x_4 &= 2 \\
-x_1 + x_2 + 2x_3 + x_4 &= 5 \\
x_3 &= 4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A one-way road network has 4 junctions $A, B, C, D$. The unknown hourly flows (vehicles per hour) along the internal roads are $x_1,\dots,x_5$; the roads and the traffic entering or leaving the network are as follows. In a *balanced* network the total inflow at each junction equals the total outflow. All flows are non-negative.

| Junction | Inflows | Outflows |
|---|---|---|
| A | $x_1$ (from B); 27 (from outside) | $x_4$ (to D); 32 (to outside) |
| B | $x_2$ (from C); 39 (from outside) | $x_1$ (to A); $x_5$ (to D); 25 (to outside) |
| C | 44 (from outside) | $x_2$ (to B); $x_3$ (to D); 15 (to outside) |
| D | $x_3$ (from C); $x_4$ (from A); $x_5$ (from B); 39 (from outside) | 77 (to outside) |

**(a)** Write down a system of linear equations that describes the balanced network. *[2]*

**(b)** Write down the augmented matrix and reduce it to reduced row echelon form. *[3]*

**(c)** Find the general solution. *[3]*

**(d)** Write down all the inequalities that the parameters must satisfy for the flows to be non-negative, and give one feasible solution in which every flow is a positive integer. *[2]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}2 & 1 & 0 \\ -1 & -2 & 0\end{pmatrix},\qquad B=\begin{pmatrix}2 & 2 & 2 \\ 1 & 2 & 2\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $AA^{T}$
- (ii) $BAB$
- (iii) $|A^{T}B|$
- (iv) $A+B^{T}$
- (v) $BA$ *[4]*

**(b)** Let $A$ be invertible and suppose $AB=AC$. Show that $B=C$. Give a $2\times2$ example showing this can fail if $A$ is not invertible. *[2]*

**(c)** Let $C=\begin{pmatrix}0 & -1 & 1 & 3 \\ -2 & -3 & 2 & -3 \\ -2 & -2 & -3 & 2\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}0 \\ -2 \\ 3 \\ 1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_4$ has the edges $v_1\to v_4$, $v_2\to v_4$, $v_3\to v_1$, $v_3\to v_2$, $v_4\to v_2$, $v_4\to v_3$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_3$ to $v_2$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}3 & -1 \\ -2 & 0\end{pmatrix}$, $B=\begin{pmatrix}1 & -1 \\ 1 & 1\end{pmatrix}$ and $C=\begin{pmatrix}6 & -2 \\ -1 & 1\end{pmatrix}$. Find the matrix $X$ with $XA+B=C$.

**(a)** Show that $A$ is invertible and compute $A^{-1}$ using the $2\times2$ formula.  *[3]*

**(b)** Solve for $X$ in terms of $A,B,C$ (justifying each step), then compute $X$. *[4]*

**(c)** Check your answer by substituting back into the equation. *[2]*

**(d)** Is the solution $X$ unique? Why? *[1]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x &= -2 \\
y - 3z &= -2 \\
-x + 2y + (h - 6)z &= h - 5
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}2 & 0 & 0 \\ 4 & 1 & 0 \\ 0 & 1 & -1\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}-3 \\ -3 \\ 3\end{pmatrix}$.

**(a)** Use elementary row operations on $[A\mid I]$ to show that $A$ is invertible and to compute $A^{-1}$. State each ERO. *[5]*

**(b)** Write $A^{-1}$ as a product of elementary matrices, listing each one. *[2]*

**(c)** Use $A^{-1}$ to solve $A\mathbf x=\mathbf b$. *[1]*

**(d)** Write $A$ itself as a product of elementary matrices and use this to compute $\det A$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}1 & -2 & 3 \\ 3 & 1 & 0 \\ 3 & 2 & -3\end{pmatrix}$ by cofactor expansion along column 3, showing the minors. *[3]*

**(b)** Compute the determinant of the $5\times5$ matrix $B=\begin{pmatrix}1 & 1 & 1 & 0 & 1 \\ 1 & 0 & -1 & -1 & 0 \\ -1 & 0 & 0 & 1 & 0 \\ -1 & -1 & -2 & 2 & -1 \\ -1 & -1 & -2 & -2 & 1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** The $4\times4$ matrix $B$ is obtained from $A$ by the EROs (in order): $R_2 \to R_2 + 5R_1$, $R_3 \to R_3 - R_2$, $R_4 \to -2R_4$, $R_4 \to R_4 + 7R_3$, $R_2 \leftrightarrow R_4$. If $\det A=7$, find $\det B$. Is $B$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}2 & 2 & 0 \\ 2 & 1 & t \\ -1 & 1 & 1\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}1 & -2 & 2 \\ 2 & -1 & 4 \\ 2 & -7 & 2\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}6 \\ 21 \\ -5\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Without repeating the elimination, solve $A\mathbf x=\begin{pmatrix}5 \\ 19 \\ -7\end{pmatrix}$. Why is the LU factorisation useful when there are many right-hand sides? *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** For $P=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ find $\operatorname{adj}(P)$ and verify $P\operatorname{adj}(P)=\operatorname{adj}(P)P=\det(P)\,I$. Hence write $P^{-1}$ when $\det P\neq0$. *[3]*

A $3\times3$ matrix $A$ has first row $(4, -3, 4)$ and cofactor matrix $C=\begin{pmatrix}-4 & -4 & 2 \\ -8 & -8 & 2 \\ 2 & 0 & -2\end{pmatrix}$.

**(b)** Find $\det A$ using the first row, then write down $\operatorname{adj}(A)$ and $A^{-1}$. *[4]*

**(c)** Find $\det(\operatorname{adj}A)$, $\det(2A)$ and $\det(A^{-1}A^T)$. *[3]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}3 & 0 & -3 & -3 \\ -1 & 0 & 1 & 1 \\ 0 & 1 & 0 & -3\end{pmatrix},\qquad B=\begin{pmatrix}1 & -1 & 1 & -4 \\ -1 & 2 & -1 & 5 \\ 1 & -2 & 1 & -5\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}-3 \\ 1 \\ -9\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}3 \\ 0 \\ 1 \\ 3\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}2 & 0 & 0 \\ -2 & 0 & 1 \\ 4 & 1 & -1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** If $A$ and $B$ are symmetric $n\times n$ matrices, then $AB$ is symmetric. *[4]*

**(b)** If $A$ is invertible, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$. *[4]*

**(c)** If $A\mathbf x=\mathbf b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid\mathbf b])$. *[4]*

**(d)** Adding $\lambda$ times one row to another row multiplies the determinant by $\lambda$. *[4]*

**(e)** If some sequence of EROs turns the augmented matrix of an SLE into one containing a row $(0\;0\;\cdots\;0\mid c)$ with $c\neq0$, then the original SLE has no solution. *[4]*


*End of paper.*
