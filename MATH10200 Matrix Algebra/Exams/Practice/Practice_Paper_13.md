# MATH10200 Matrix Algebra

## Practice Paper 13

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** $A$ is $2\times3$ and $B$ is $3\times2$. Is $AB$ defined? If so, what is its size? *[1]*

**(b)** Write down the $(2,2)$ entry of $\begin{pmatrix}3 & 2 \\ -2 & 3\end{pmatrix}^{-1}$. *[1]*

**(c)** Let $A=\begin{pmatrix}-1 & -1 & 4 \\ 4 & 4 & 4\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}1 \\ -2 \\ 3\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it. *[1]*

**(d)** Let $A=\begin{pmatrix}1 & 0 & -1 & -1 & -1 \\ 0 & 1 & 1 & -2 & -2 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(-2, -7, 1, -2, -1)$
- (B) $(-2, -6, 1, -2, -1)$
- (C) $(-2, -7, 1, -2, 1)$
- (D) $(-2, -7, 3, -2, -1)$ *[1]*

**(e)** Write down the $(2,1)$ minor and the $(2,1)$ cofactor of $\begin{pmatrix}0 & 0 & 1 \\ 3 & 0 & 4 \\ 2 & 0 & -1\end{pmatrix}$. *[1]*

**(f)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & 0 & 3 & 0 & 1 \\ 0 & 1 & -3 & 0 & 2 \\ 0 & 0 & 0 & 1 & 1\end{array}\right)$. State the leading and free variables. *[1]*

**(g)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $4\times6$ and $\operatorname{rank}(A)=3$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$? *[1]*

**(h)** Let $\mathbf u=(4, 4, 1)$ and $\mathbf v=(0, 2, 2)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$. *[1]*

**(i)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & 3 & 1\end{pmatrix}$ and $U=\begin{pmatrix}3 & 2 & 2 \\ 0 & 1 & 2 \\ 0 & 0 & -1\end{pmatrix}$. Find $\det A$. *[1]*

**(j)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 1 \\ 0 & 1 & -1 \\ 0 & 0 & 0\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have? *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_1 - 3x_2 - x_3 + 3x_4 &= 1 \\
x_3 - x_4 &= -1 \\
-2x_1 + 6x_2 - 2x_3 - 2x_4 &= 2
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A one-way road network has 5 junctions $A, B, C, D, E$. The unknown hourly flows (vehicles per hour) along the internal roads are $x_1,\dots,x_6$; the roads and the traffic entering or leaving the network are as follows. In a *balanced* network the total inflow at each junction equals the total outflow. All flows are non-negative.

| Junction | Inflows | Outflows |
|---|---|---|
| A | $x_1$ (from B); $x_5$ (from E); 40 (from outside) | 59 (to outside) |
| B | 35 (from outside) | $x_1$ (to A); $x_2$ (to C); 12 (to outside) |
| C | $x_2$ (from B); $x_6$ (from E); 36 (from outside) | $x_3$ (to D); 53 (to outside) |
| D | $x_3$ (from C); $x_4$ (from E); 21 (from outside) | 59 (to outside) |
| E | 65 (from outside) | $x_4$ (to D); $x_5$ (to A); $x_6$ (to C); 14 (to outside) |

**(a)** Write down a system of linear equations that describes the balanced network. *[2]*

**(b)** Write down the augmented matrix and reduce it to reduced row echelon form. *[3]*

**(c)** Find the general solution. *[3]*

**(d)** Write down all the inequalities that the parameters must satisfy for the flows to be non-negative, and give one feasible solution in which every flow is a positive integer. *[2]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}-1 & -2 & 1 \\ -1 & 0 & 2\end{pmatrix},\qquad B=\begin{pmatrix}0 & 1 & -2 \\ -1 & -1 & -2 \\ -1 & 0 & 0\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $B^{T}A^{T}$
- (ii) $(AB^{T})^{-1}$
- (iii) $A^{T}+B$
- (iv) $A^{T}A$
- (v) $A^{T}B$ *[4]*

**(b)** Let $A,B$ be invertible $n\times n$ matrices. Show that $AB$ is invertible with $(AB)^{-1}=B^{-1}A^{-1}$. *[2]*

**(c)** Let $C=\begin{pmatrix}-3 & 0 & 1 & 3 \\ 2 & -2 & 0 & 1 \\ -1 & 0 & -3 & -3\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}-2 \\ 3 \\ -2 \\ -2\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_5$ has the edges $v_1\to v_3$, $v_1\to v_4$, $v_2\to v_1$, $v_2\to v_4$, $v_2\to v_5$, $v_3\to v_1$, $v_4\to v_2$, $v_5\to v_1$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_4$ to $v_1$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}-2 & 1 \\ -1 & 0\end{pmatrix}$, $B=\begin{pmatrix}1 & 0 \\ 3 & -2\end{pmatrix}$ and $C=\begin{pmatrix}9 & -6 \\ 6 & -4\end{pmatrix}$. Find the matrix $X$ with $AXB=C$.

**(a)** Show that $A$ is invertible and compute $A^{-1}$ using the $2\times2$ formula. Do the same for $B$. *[3]*

**(b)** Solve for $X$ in terms of $A,B,C$ (justifying each step), then compute $X$. *[4]*

**(c)** Check your answer by substituting back into the equation. *[2]*

**(d)** Is the solution $X$ unique? Why? *[1]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x - 2z &= 2 \\
2x + y - 6z &= 4 \\
x - 2y + (h + 2)z &= h + 3
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}1 & 0 & 2 \\ 1 & 1 & 3 \\ 0 & 2 & 4\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}1 \\ -2 \\ -2\end{pmatrix}$.

**(a)** Use elementary row operations on $[A\mid I]$ to show that $A$ is invertible and to compute $A^{-1}$. State each ERO. *[5]*

**(b)** Write $A^{-1}$ as a product of elementary matrices, listing each one. *[2]*

**(c)** Use $A^{-1}$ to solve $A\mathbf x=\mathbf b$. *[1]*

**(d)** Write $A$ itself as a product of elementary matrices and use this to compute $\det A$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}3 & 4 & -3 \\ -1 & 2 & 0 \\ 2 & 1 & 0\end{pmatrix}$ by cofactor expansion along row 2, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}1 & 0 & 0 & 0 \\ 1 & -1 & 0 & 1 \\ -1 & 2 & 2 & -4 \\ 1 & -2 & 2 & 1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $P$ and $Q$ be $4\times4$ matrices with $\det P=3$ and $\det Q=6$. Compute $\det(3P^{-1})\,\det(2Q^{-1})$, $\det(P^TQ)$ and $\det(P^3)$. Is $PQ$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}3 & 1 & 2 \\ 1 & 1 & -2 \\ t & 3 & -3\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}3 & 0 & 0 \\ 3 & 1 & 1 \\ -3 & 3 & 4\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}6 \\ 1 \\ -23\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Without repeating the elimination, solve $A\mathbf x=\begin{pmatrix}0 \\ 3 \\ 11\end{pmatrix}$. Why is the LU factorisation useful when there are many right-hand sides? *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Let $A=\begin{pmatrix}1 & 2 & 1 \\ -1 & 1 & 2 \\ -1 & 1 & 1\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}10 \\ 11 \\ 8\end{pmatrix}$.

**(a)** Find the matrix of minors of $A$. *[2]*

**(b)** Find the matrix of cofactors and the adjoint $\operatorname{adj}(A)$. *[2]*

**(c)** Compute $\det A$ by cofactor expansion along row 1, and hence find $A^{-1}$ using $A^{-1}=\frac{1}{\det A}\operatorname{adj}(A)$. *[2]*

**(d)** Solve $A\mathbf x=\mathbf b$ using Cramer's rule. *[3]*

**(e)** Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 1 & 1 & -2 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1\end{pmatrix},\qquad B=\begin{pmatrix}0 & 0 & 1 & -1 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & -2\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}2 \\ 0 \\ 1\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}2 \\ 2 \\ 2 \\ 1\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}-1 & 0 & 0 \\ 0 & 1 & 0 \\ 1 & 0 & 3\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** Cramer's rule states $x_i=\dfrac{\det A}{\det A_i}$, where $A_i$ is $A$ with column $i$ replaced by $\mathbf b$. *[4]*

**(b)** If $A$ is $3\times2$ and $B$ is $2\times3$, then $AB=BA$. *[4]*

**(c)** If an SLE with $m$ equations in $n$ unknowns has exactly one solution, then $m\ge n$. *[4]*

**(d)** The product of two lower triangular $n\times n$ matrices is lower triangular. *[4]*

**(e)** If $x_i$ is a leading variable of a homogeneous SLE in RREF, then $x_i$ is expressed only in terms of the free variables $x_j$ with $j>i$. *[4]*


*End of paper.*
