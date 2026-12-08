# MATH10200 Matrix Algebra

## Practice Paper 16

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Write down $\det\begin{pmatrix}0 & 2 & 0 & 1 \\ -2 & 3 & -2 & -3 \\ 0 & 0 & 1 & 0 \\ 0 & 0 & 0 & 2\end{pmatrix}$. *[1]*

**(b)** $A$ is $3\times3$ and $B$ is $5\times3$. Is $BA$ defined? If so, what is its size? *[1]*

**(c)** Write down the $(2,1)$ entry of $\begin{pmatrix}4 & -2 \\ 2 & -3\end{pmatrix}^{-1}$. *[1]*

**(d)** Let $A=\begin{pmatrix}3 & 0 & -1 \\ 1 & -1 & 0\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}3 \\ 1 \\ -1\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it. *[1]*

**(e)** Let $A=\begin{pmatrix}1 & 0 & -2 & 1 & 3 \\ 0 & 1 & 3 & 0 & 0 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(11, -6, 2, -1, -2)$
- (B) $(11, -6, 2, 0, -2)$
- (C) $(11, -6, 2, -1, -3)$
- (D) $(11, -5, 2, -1, -2)$ *[1]*

**(f)** Write down the $(1,1)$ minor and the $(1,1)$ cofactor of $\begin{pmatrix}0 & 3 & 2 \\ -3 & 3 & 0 \\ 3 & -1 & 3\end{pmatrix}$. *[1]*

**(g)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}1 & 0 & -2 & 0 & 3 \\ 0 & 1 & 0 & 0 & -2 \\ 0 & 0 & 0 & 1 & 2\end{array}\right)$. State the leading and free variables. *[1]*

**(h)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $4\times5$ and $\operatorname{rank}(A)=1$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$? *[1]*

**(i)** Let $\mathbf u=(-2, 4, -3)$ and $\mathbf v=(0, -3, -2)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$. *[1]*

**(j)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ 3 & 1 & 0 \\ -2 & 2 & 1\end{pmatrix}$ and $U=\begin{pmatrix}3 & -1 & 3 \\ 0 & 2 & -2 \\ 0 & 0 & 4\end{pmatrix}$. Find $\det A$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_5$.

$$
\begin{aligned}
x_1 - x_2 + x_5 &= 1 \\
x_1 - x_2 + x_3 - x_4 + x_5 &= 0 \\
3x_1 - 3x_2 + x_4 + x_5 &= 4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A grower wants every square metre of ground treated with exactly $16$ units of nutrient P, $16$ units of nutrient K and $16$ units of nutrient N. Three brands of fertiliser are available. Per kilogram:

| | P | K | N |
|---|---|---|---|
| Brand X | 4 | 1 | 4 |
| Brand Y | 4 | 5 | 4 |
| Brand Z | 8 | 6 | 8 |

**(a)** Let $x,y,z$ be the number of kilograms of X, Y, Z used. Write down the system of linear equations and its augmented matrix. *[2]*

**(b)** Solve the system by Gauss–Jordan elimination (state your EROs) and write down the general solution. *[3]*

**(c)** Which solutions are physically possible, i.e. have $x,y,z\ge 0$? Give one with $z=0$ and describe the range of $z$. *[2]*

**(d)** Suppose now that the recommended amount of nutrient N is changed to 15 (others unchanged). Is it possible to meet the recommendation exactly? Justify. *[2]*

**(e)** Express the answer to (b) as a statement about linear combinations of the columns of the coefficient matrix. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}-2 & 2 & 2 \\ -2 & 1 & -1\end{pmatrix},\qquad B=\begin{pmatrix}2 & 0 \\ 2 & -2 \\ -1 & -2\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $A^{T}A$
- (ii) $A^{2}$
- (iii) $ABA$
- (iv) $AA^{T}$
- (v) $|A^{T}B|$ *[4]*

**(b)** Let $A,B$ be symmetric $n\times n$ matrices that commute. Show that $AB$ is symmetric. *[2]*

**(c)** Let $C=\begin{pmatrix}-2 & 0 & -3 & 1 \\ -2 & 1 & -2 & -1 \\ 1 & 2 & 0 & 1\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}1 \\ -1 \\ 3 \\ 1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_5$ has the edges $\lbrace v_1,v_4\rbrace$, $\lbrace v_2,v_3\rbrace$, $\lbrace v_2,v_5\rbrace$, $\lbrace v_3,v_4\rbrace$, $\lbrace v_3,v_5\rbrace$, $\lbrace v_4,v_5\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_2$ to $v_3$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}3 & 1 \\ 0 & 3\end{pmatrix}$.

**(a)** Compute $A^2$ and $A^3$. *[2]*

**(b)** Conjecture a formula for $A^n$, $n\ge1$. *[1]*

**(c)** Prove your formula by induction on $n$. *[4]*

**(d)** Use your formula to write down $A^{6}$, and use $\det$ to decide whether $A$ is invertible; if it is, give $A^{-1}$. *[3]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $a,b$ are real parameters:

$$
\begin{aligned}
2x + 6y + bz &= - a - 2 \\
-2x + (a - 6)y + 2 az &= 2 - 2 a \\
x + 3y &= -1
\end{aligned}
$$

**(a)** Write down the augmented matrix and reduce it to row echelon form, stating each ERO (do not divide by expressions containing $a$ or $b$). *[3]*

**(b)** Determine all pairs $(a,b)$ for which the system has (i) a unique solution, (ii) no solution, (iii) exactly one free variable, (iv) two free variables. *[4]*

**(c)** Find the solution set in each of the cases (iii) and (iv). *[3]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A,B,C$ be $2\times2$ matrices with $A$ and $C$ invertible, and let $X=\begin{pmatrix}A&0\\B&C\end{pmatrix}$ (a $4\times4$ block matrix).

**(a)** Show that $X$ is invertible with $X^{-1}=\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}$ by multiplying out. *[3]*

**(b)** Now let $A=\begin{pmatrix}-1 & 0 \\ 1 & 1\end{pmatrix}$, $B=\begin{pmatrix}1 & 0 \\ 2 & 0\end{pmatrix}$, $C=\begin{pmatrix}1 & 2 \\ -1 & -3\end{pmatrix}$. Compute $A^{-1}$, $C^{-1}$ and the lower-left block of $X^{-1}$. *[4]*

**(c)** Write down $X^{-1}$ as a $4\times4$ matrix and verify that its last row times the first column of $X$ gives $0$. *[1]*

**(d)** Use $X^{-1}$ to solve $X\mathbf z=\begin{pmatrix}3 \\ 0 \\ 1 \\ 2\end{pmatrix}$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}2 & 2 & 1 \\ -1 & 2 & -3 \\ 0 & -2 & 4\end{pmatrix}$ by cofactor expansion along column 1, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}-1 & -1 & -1 & 0 \\ -1 & -2 & 0 & 0 \\ 1 & 2 & 1 & 0 \\ -1 & -1 & -1 & -1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** The $4\times4$ matrix $B$ is obtained from $A$ by the EROs (in order): $R_2 \to R_2 + 5R_1$, $R_3 \to R_3 - R_2$, $R_4 \to 2R_4$, $R_4 \to R_4 + 7R_3$, $R_2 \leftrightarrow R_4$. If $\det A=-4$, find $\det B$. Is $B$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}-1 & 1 & 2 \\ 2 & 2 & 2 \\ 1 & 2 & t\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}-1 & 0 & 1 \\ -1 & -2 & 2 \\ 1 & 2 & -4\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}-7 \\ -4 \\ 10\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Let $A=\begin{pmatrix}-3 & 0 & -2 \\ -3 & 1 & -3 \\ 3 & 0 & 3\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}0 \\ 0 \\ 3\end{pmatrix}$.

**(a)** Find the matrix of minors of $A$. *[2]*

**(b)** Find the matrix of cofactors and the adjoint $\operatorname{adj}(A)$. *[2]*

**(c)** Compute $\det A$ by cofactor expansion along row 1, and hence find $A^{-1}$ using $A^{-1}=\frac{1}{\det A}\operatorname{adj}(A)$. *[2]*

**(d)** Solve $A\mathbf x=\mathbf b$ using Cramer's rule. *[3]*

**(e)** Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}1 & 0 & 1 & 2 \\ 2 & 1 & 2 & 7 \\ -1 & -1 & -1 & -5\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 & 1 & 2 \\ 1 & 0 & 1 & 2 \\ -1 & -1 & -1 & -5\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}7 \\ 22 \\ -15\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}3 \\ -1 \\ -2 \\ 3\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}0 & -2 & -4 \\ 3 & 1 & -2 \\ 3 & 3 & 2\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** The solution set of the equation $x_1+x_2+x_3=0$ in $\mathbb R^3$ is a sphere. *[4]*

**(b)** If $A$ is $n\times n$ with $\det A=d\neq0$, then $\det(\operatorname{adj}A)=d^{\,n-1}$. *[4]*

**(c)** If $A$ and $B$ are row-equivalent $n\times n$ matrices, then $A\mathbf x=\mathbf b$ and $B\mathbf x=\mathbf b$ have the same solutions for every $\mathbf b$. *[4]*

**(d)** If $A$ is a square matrix with $A^2=0$, then $A=0$. *[4]*

**(e)** If $A$ is $m\times n$ and $\mathbf x\in\mathbb R^n$, then $A\mathbf x$ is a linear combination of the columns of $A$ with coefficients $x_1,\dots,x_n$. *[4]*


*End of paper.*
