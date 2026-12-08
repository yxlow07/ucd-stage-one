# MATH10200 Matrix Algebra

## Practice Paper 12

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Describe the solution set of $2x_1 + x_2 + 2x_3 = 5$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$? *[1]*

**(b)** Classify each matrix as RREF, REF but not RREF, or not REF:

- (i) $\begin{pmatrix}1 & 1 & 1 & 0 \\ 0 & 1 & 2 & -1 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}1 & 0 & 2 & 0 \\ 0 & 1 & -1 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & 2\end{pmatrix}$ *[1]*

**(c)** $A,B$ are $4\times4$ with $\det A=-2$ and $\det B=4$. Compute $\det(3A^{-1})\det(2B^{-1})$. *[1]*

**(d)** True or False: The rank of a matrix is the number of leading 1s in its RREF. *[1]*

**(e)** Use Cramer's rule to find $x_2$ in $\begin{pmatrix}-3 & -1 \\ -2 & 0\end{pmatrix}\mathbf x=\begin{pmatrix}1 \\ 0\end{pmatrix}$. *[1]*

**(f)** $A$ is an $3\times3$ matrix with $\det A=2$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*

**(g)** Let $A$ be an $4\times4$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)? *[1]*

**(h)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \leftrightarrow R_2$ when multiplied on the left of a $3\times3$ matrix. *[1]*

**(i)** $E$ is the elementary matrix of $R_3 \to 3R_3$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$. *[1]*

**(j)** The general solution of $A\mathbf x=\mathbf b$ is $(1 + s, 1 + t, -2, 3 - 2s + t)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_2 + 3x_3 + 2x_4 &= -5 \\
x_4 &= -4 \\
x_1 - x_4 &= 8
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A grower wants every square metre of ground treated with exactly $12$ units of nutrient P, $21$ units of nutrient K and $12$ units of nutrient N. Three brands of fertiliser are available. Per kilogram:

| | P | K | N |
|---|---|---|---|
| Brand X | 4 | 5 | 4 |
| Brand Y | 0 | 2 | 0 |
| Brand Z | 8 | 8 | 8 |

**(a)** Let $x,y,z$ be the number of kilograms of X, Y, Z used. Write down the system of linear equations and its augmented matrix. *[2]*

**(b)** Solve the system by Gauss–Jordan elimination (state your EROs) and write down the general solution. *[3]*

**(c)** Which solutions are physically possible, i.e. have $x,y,z\ge 0$? Give one with $z=0$ and describe the range of $z$. *[2]*

**(d)** Suppose now that the recommended amount of nutrient P is changed to 11 (others unchanged). Is it possible to meet the recommendation exactly? Justify. *[2]*

**(e)** Express the answer to (b) as a statement about linear combinations of the columns of the coefficient matrix. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}0 & 2 & 2 \\ 1 & -1 & -2\end{pmatrix},\qquad B=\begin{pmatrix}0 & -1 & -2 \\ 0 & 1 & 2 \\ -1 & -2 & 1\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $AB$
- (ii) $A^{2}$
- (iii) $|BA|$
- (iv) $A^{T}AB^{T}$
- (v) $ABA$ *[4]*

**(b)** Let $A$ be an $m\times n$ matrix. Show that $A^TA$ is symmetric. *[2]*

**(c)** Let $C=\begin{pmatrix}-1 & -3 & 3 & 2 \\ 0 & 2 & 0 & -3 \\ -2 & 2 & -3 & -2\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}-1 \\ -1 \\ -2 \\ 0\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_4$ has the edges $\lbrace v_1,v_3\rbrace$, $\lbrace v_1,v_4\rbrace$, $\lbrace v_2,v_3\rbrace$, $\lbrace v_2,v_4\rbrace$, $\lbrace v_3,v_4\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_3$ to $v_2$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}3 & 0 \\ 0 & -1\end{pmatrix}$.

**(a)** Compute $A^2$ and $A^3$. *[2]*

**(b)** Conjecture a formula for $A^n$, $n\ge1$. *[1]*

**(c)** Prove your formula by induction on $n$. *[4]*

**(d)** Use your formula to write down $A^{6}$, and use $\det$ to decide whether $A$ is invertible; if it is, give $A^{-1}$. *[3]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $a,b$ are real parameters:

$$
\begin{aligned}
-x + (a - 3)y + (2 a + 1)z &= 3 a - 1 \\
x + 3y - z &= 1 \\
-2x - 6y + (b + 2)z &= - a - 2
\end{aligned}
$$

**(a)** Write down the augmented matrix and reduce it to row echelon form, stating each ERO (do not divide by expressions containing $a$ or $b$). *[3]*

**(b)** Determine all pairs $(a,b)$ for which the system has (i) a unique solution, (ii) no solution, (iii) exactly one free variable, (iv) two free variables. *[4]*

**(c)** Find the solution set in each of the cases (iii) and (iv). *[3]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A,B,C$ be $2\times2$ matrices with $A$ and $C$ invertible, and let $X=\begin{pmatrix}A&0\\B&C\end{pmatrix}$ (a $4\times4$ block matrix).

**(a)** Show that $X$ is invertible with $X^{-1}=\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}$ by multiplying out. *[3]*

**(b)** Now let $A=\begin{pmatrix}1 & 0 \\ 2 & 1\end{pmatrix}$, $B=\begin{pmatrix}0 & 2 \\ 1 & 2\end{pmatrix}$, $C=\begin{pmatrix}-1 & 1 \\ 1 & 0\end{pmatrix}$. Compute $A^{-1}$, $C^{-1}$ and the lower-left block of $X^{-1}$. *[4]*

**(c)** Write down $X^{-1}$ as a $4\times4$ matrix and verify that its last row times the first column of $X$ gives $0$. *[1]*

**(d)** Use $X^{-1}$ to solve $X\mathbf z=\begin{pmatrix}-2 \\ -2 \\ 3 \\ 3\end{pmatrix}$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}0 & 2 & -3 \\ 1 & 0 & 3 \\ 1 & 4 & 0\end{pmatrix}$ by cofactor expansion along column 1, showing the minors. *[3]*

**(b)** Compute the determinant of the $5\times5$ matrix $B=\begin{pmatrix}-1 & 1 & -1 & -1 & 0 \\ -1 & 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & 1 & 1 \\ 0 & 1 & -1 & 2 & -3 \\ -1 & -1 & 1 & 1 & -1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $C=\begin{pmatrix}3 & 2 & -2 & 0 \\ 0 & -1 & 1 & 3 \\ -3 & 1 & 1 & -2 \\ 6 & 3 & -3 & 3\end{pmatrix}$. Without expanding, decide whether $C$ is invertible. Then find $\det(C^T C)$ and $\det(3C)$. *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}1 & t & -1 \\ 0 & 1 & 3 \\ -3 & -1 & -3\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}3 & -2 & 0 \\ 0 & 1 & 1 \\ -3 & 5 & 1\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}-2 \\ 4 \\ 8\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** For $P=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ find $\operatorname{adj}(P)$ and verify $P\operatorname{adj}(P)=\operatorname{adj}(P)P=\det(P)\,I$. Hence write $P^{-1}$ when $\det P\neq0$. *[3]*

A $3\times3$ matrix $A$ has first row $(-1, -1, 1)$ and cofactor matrix $C=\begin{pmatrix}-10 & 7 & -6 \\ 7 & -4 & 3 \\ -6 & 3 & -3\end{pmatrix}$.

**(b)** Find $\det A$ using the first row, then write down $\operatorname{adj}(A)$ and $A^{-1}$. *[4]*

**(c)** Find $\det(\operatorname{adj}A)$, $\det(2A)$ and $\det(A^{-1}A^T)$. *[3]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}1 & 1 & 0 & 0 \\ 0 & 0 & 1 & 3 \\ -1 & -1 & 1 & 3\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 & -2 & 1 \\ -1 & 1 & 4 & 1 \\ 1 & 0 & -2 & 1\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}1 \\ 9 \\ 8\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}0 \\ 1 \\ 3 \\ 2\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}0 & 6 & -3 \\ 2 & 2 & 1 \\ -1 & 2 & -2\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** An SLE with more equations than unknowns can never have a solution. *[4]*

**(b)** Matrix multiplication is associative: $(AB)C=A(BC)$ whenever the products are defined. *[4]*

**(c)** A $2\times2$ matrix is invertible if and only if all of its entries are non-zero. *[4]*

**(d)** If $\operatorname{rank}(A)=\operatorname{rank}([A\mid\mathbf b])$ then $A\mathbf x=\mathbf b$ has exactly one solution. *[4]*

**(e)** A square matrix $A$ is invertible if and only if $\det A\neq0$. *[4]*


*End of paper.*
