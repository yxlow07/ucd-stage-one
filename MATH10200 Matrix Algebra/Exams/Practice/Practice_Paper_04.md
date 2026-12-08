# MATH10200 Matrix Algebra

## Practice Paper 04

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Let $A=\begin{pmatrix}1 & 0 & -1 & -2 & -2 \\ 0 & 1 & 0 & -1 & 2 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(2, 3, 2, 1, -1)$
- (B) $(2, 2, 2, 1, -1)$
- (C) $(1, 3, 2, 1, -1)$
- (D) $(2, 3, 2, 1, -2)$ *[1]*

**(b)** Write down the $(3,1)$ minor and the $(3,1)$ cofactor of $\begin{pmatrix}-1 & -3 & 3 \\ -3 & 2 & 0 \\ -1 & 1 & 2\end{pmatrix}$. *[1]*

**(c)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & 0 & -3 & 0 & -3 \\ 0 & 1 & 1 & 0 & 2 \\ 0 & 0 & 0 & 1 & 0\end{array}\right)$. State the leading and free variables. *[1]*

**(d)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $4\times6$ and $\operatorname{rank}(A)=4$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$? *[1]*

**(e)** Let $\mathbf u=(-3, -2, -2)$ and $\mathbf v=(4, -1, 4)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$. *[1]*

**(f)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ -1 & 1 & 1\end{pmatrix}$ and $U=\begin{pmatrix}2 & 0 & 3 \\ 0 & 2 & 0 \\ 0 & 0 & 1\end{pmatrix}$. Find $\det A$. *[1]*

**(g)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 2 \\ 0 & 1 & 2 \\ 0 & 0 & 0\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have? *[1]*

**(h)** Let $A=\begin{pmatrix}1 & 2 & 0 & 4 & -1 \\ 4 & -1 & -1 & -3 & 1 \\ 1 & 0 & -1 & 4 & 1\end{pmatrix}$. Write down row 3 of the matrix obtained by $R_3 \to R_3 + 4R_1$. *[1]*

**(i)** $B$ is obtained from the $4\times4$ matrix $A$ by the EROs (in order) $R_3 \to 3R_3$, $R_2 \to R_2 + 5R_1$, $R_1 \leftrightarrow R_3$, $R_3 \to R_3 - 3R_2$. If $\det A=4$, what is $\det B$? *[1]*

**(j)** $A^{-1}=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}-2 & -1 \\ 1 & 0\end{pmatrix}$. Compute $(AB)^{-1}$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x$, $y$, $z$.

$$
\begin{aligned}
x - y + 5z &= -6 \\
-2y + 4z &= 1 \\
y - 2z &= 0
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[3]*

**(c)** Identify the leading and free variables, and state whether the system is consistent. *[1]*

**(d)** Write down the solution set. *[2]*

**(e)** Replace the right-hand side of the last equation by a constant $c$. For which value of $c$ is the new system consistent? For that value, find the general solution. *[3]*


---

## Question 3. Modelling with linear systems *[10]*

A grower wants every square metre of ground treated with exactly $16$ units of nutrient P, $10$ units of nutrient K and $18$ units of nutrient N. Three brands of fertiliser are available. Per kilogram:

| | P | K | N |
|---|---|---|---|
| Brand X | 3 | 1 | 3 |
| Brand Y | 2 | 3 | 3 |
| Brand Z | 1 | 5 | 3 |

**(a)** Let $x,y,z$ be the number of kilograms of X, Y, Z used. Write down the system of linear equations and its augmented matrix. *[2]*

**(b)** Solve the system by Gauss–Jordan elimination (state your EROs) and write down the general solution. *[3]*

**(c)** Which solutions are physically possible, i.e. have $x,y,z\ge 0$? Give one with $z=0$ and describe the range of $z$. *[2]*

**(d)** Suppose now that the recommended amount of nutrient P is changed to 17 (others unchanged). Is it possible to meet the recommendation exactly? Justify. *[2]*

**(e)** Express the answer to (b) as a statement about linear combinations of the columns of the coefficient matrix. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}0 & 1 & 0 \\ 1 & -2 & 0\end{pmatrix},\qquad B=\begin{pmatrix}-2 & -1 & -1 \\ 0 & 0 & 2 \\ -2 & 0 & 1\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $A^{T}AB^{T}$
- (ii) $AA^{T}$
- (iii) $AB$
- (iv) $|A^{T}B|$
- (v) $|BA|$ *[4]*

**(b)** Show that a square matrix has at most one inverse. *[2]*

**(c)** Let $C=\begin{pmatrix}2 & 0 & 0 & 1 \\ -2 & 1 & 1 & -3 \\ -1 & -1 & 3 & 3\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}3 \\ -1 \\ 3 \\ 0\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_5$ has the edges $\lbrace v_1,v_3\rbrace$, $\lbrace v_1,v_4\rbrace$, $\lbrace v_1,v_5\rbrace$, $\lbrace v_2,v_5\rbrace$, $\lbrace v_3,v_4\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_2$ to $v_4$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}1 & 3 \\ 0 & 1\end{pmatrix}$.

**(a)** Compute $A^2$ and $A^3$. *[2]*

**(b)** Conjecture a formula for $A^n$, $n\ge1$. *[1]*

**(c)** Prove your formula by induction on $n$. *[4]*

**(d)** Use your formula to write down $A^{6}$, and use $\det$ to decide whether $A$ is invertible; if it is, give $A^{-1}$. *[3]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $a,b$ are real parameters:

$$
\begin{aligned}
x + y + 3z &= 2 \\
-x + (a - 1)y + (a - 3)z &= 3 a - 2 \\
-ay - (a - b)z &= - 5 a
\end{aligned}
$$

**(a)** Write down the augmented matrix and reduce it to row echelon form, stating each ERO (do not divide by expressions containing $a$ or $b$). *[3]*

**(b)** Determine all pairs $(a,b)$ for which the system has (i) a unique solution, (ii) no solution, (iii) exactly one free variable, (iv) two free variables. *[4]*

**(c)** Find the solution set in each of the cases (iii) and (iv). *[3]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A,B,C$ be $2\times2$ matrices with $A$ and $C$ invertible, and let $X=\begin{pmatrix}A&0\\B&C\end{pmatrix}$ (a $4\times4$ block matrix).

**(a)** Show that $X$ is invertible with $X^{-1}=\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}$ by multiplying out. *[3]*

**(b)** Now let $A=\begin{pmatrix}-2 & -3 \\ -1 & -2\end{pmatrix}$, $B=\begin{pmatrix}0 & 1 \\ 1 & -2\end{pmatrix}$, $C=\begin{pmatrix}0 & 1 \\ 1 & 0\end{pmatrix}$. Compute $A^{-1}$, $C^{-1}$ and the lower-left block of $X^{-1}$. *[4]*

**(c)** Write down $X^{-1}$ as a $4\times4$ matrix and verify that its last row times the first column of $X$ gives $0$. *[1]*

**(d)** Use $X^{-1}$ to solve $X\mathbf z=\begin{pmatrix}1 \\ 0 \\ 0 \\ 0\end{pmatrix}$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}-3 & 1 & 0 \\ -1 & -3 & 2 \\ -3 & -1 & 0\end{pmatrix}$ by cofactor expansion along row 3, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}1 & 1 & 0 & 2 \\ 0 & 2 & 2 & 0 \\ -1 & -1 & 1 & -1 \\ -1 & 1 & 3 & 0\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** The $4\times4$ matrix $B$ is obtained from $A$ by the EROs (in order): $R_2 \to R_2 + 5R_1$, $R_3 \to R_3 - R_2$, $R_4 \to 3R_4$, $R_4 \to R_4 + 7R_3$, $R_2 \leftrightarrow R_4$. If $\det A=10$, find $\det B$. Is $B$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}3 & 3 & 0 \\ 2 & -1 & -1 \\ -2 & t & 1\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}-1 & 3 & 2 \\ -2 & 8 & 6 \\ 1 & -1 & -1\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}4 \\ 10 \\ 1\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Let $A=\begin{pmatrix}1 & 0 & 1 \\ -1 & 1 & 0 \\ 1 & -1 & 3\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}2 \\ 0 \\ 6\end{pmatrix}$.

**(a)** Find the matrix of minors of $A$. *[2]*

**(b)** Find the matrix of cofactors and the adjoint $\operatorname{adj}(A)$. *[2]*

**(c)** Compute $\det A$ by cofactor expansion along row 1, and hence find $A^{-1}$ using $A^{-1}=\frac{1}{\det A}\operatorname{adj}(A)$. *[2]*

**(d)** Solve $A\mathbf x=\mathbf b$ using Cramer's rule. *[3]*

**(e)** Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}1 & -3 & 1 & 6 \\ 0 & 1 & 0 & -1 \\ -1 & 3 & -1 & -6\end{pmatrix},\qquad B=\begin{pmatrix}1 & -4 & 1 & 7 \\ -1 & 5 & -1 & -8 \\ 0 & -1 & 0 & 1\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}-9 \\ 1 \\ 9\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}0 \\ -1 \\ 0 \\ -2\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}-2 & -3 & -1 \\ -2 & 0 & 0 \\ 0 & 3 & 1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k^n\det A$. *[4]*

**(b)** If $A$ and $B$ are invertible $n\times n$ matrices, then $(AB)^{-1}=A^{-1}B^{-1}$. *[4]*

**(c)** If $A$ and $B$ are $n\times n$ symmetric matrices with $AB=BA$, then $AB$ is symmetric. *[4]*

**(d)** Any two $2\times2$ matrices of the same rank are row-equivalent. *[4]*

**(e)** If an SLE has a free variable, then it has infinitely many solutions. *[4]*


*End of paper.*
