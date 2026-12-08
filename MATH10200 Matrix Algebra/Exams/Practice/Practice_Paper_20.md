# MATH10200 Matrix Algebra

## Practice Paper 20

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Let $A=\begin{pmatrix}-2 & 4 & -2 & 0 & 1 \\ -1 & 2 & -2 & 2 & 2 \\ -1 & 2 & -1 & 1 & 4\end{pmatrix}$. Write down row 3 of the matrix obtained by $R_3 \to R_3 + 3R_2$. *[1]*

**(b)** $B$ is obtained from the $3\times3$ matrix $A$ by the EROs (in order) $R_3 \to -2R_3$, $R_2 \to R_2 + 2R_1$, $R_3 \to R_3 + 7R_2$, $R_1 \leftrightarrow R_3$. If $\det A=4$, what is $\det B$? *[1]*

**(c)** $A^{-1}=\begin{pmatrix}-1 & 0 \\ 1 & 1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}-1 & 1 \\ 0 & 1\end{pmatrix}$. Compute $(AB)^{-1}$. *[1]*

**(d)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 2 & 1 \\ 2 & c - 2 & 1\end{array}\right)$ have a unique solution? *[1]*

**(e)** An undirected simple graph has $9$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric? *[1]*

**(f)** $A$ is an $5\times5$ matrix with $A\operatorname{adj}(A)=4\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$. *[1]*

**(g)** Let $A=\begin{pmatrix}-1 & -1 & -2 \\ 0 & -2 & 0\end{pmatrix}$ and $B=\begin{pmatrix}2 & 0 \\ -1 & 3 \\ 2 & -1\end{pmatrix}$. What is the $(2,1)$ entry of $AB$? *[1]*

**(h)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & 0 & 0 & 1 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_1$ to $v_2$? *[1]*

**(i)** Write down the augmented matrix of
$$
\begin{aligned}
-2y &= -1 \\
-2x + 3y + 4z &= 1 \\
-2x - 2y + 2z &= -2
\end{aligned}
$$
 *[1]*

**(j)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -1 \\ 4 & -4\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent? *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_1 + 2x_2 + 8x_3 - 5x_4 &= -4 \\
x_2 + 3x_3 - 3x_4 &= 0 \\
-2x_2 - 6x_3 + 6x_4 &= 1
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[3]*

**(c)** Identify the leading and free variables, and state whether the system is consistent. *[1]*

**(d)** Write down the solution set. *[2]*

**(e)** Replace the right-hand side of the last equation by a constant $c$. For which value of $c$ is the new system consistent? For that value, find the general solution. *[3]*


---

## Question 3. Modelling with linear systems *[10]*

A grower wants every square metre of ground treated with exactly $23$ units of nutrient P, $12$ units of nutrient K and $12$ units of nutrient N. Three brands of fertiliser are available. Per kilogram:

| | P | K | N |
|---|---|---|---|
| Brand X | 5 | 2 | 3 |
| Brand Y | 3 | 4 | 0 |
| Brand Z | 7 | 0 | 6 |

**(a)** Let $x,y,z$ be the number of kilograms of X, Y, Z used. Write down the system of linear equations and its augmented matrix. *[2]*

**(b)** Solve the system by Gauss–Jordan elimination (state your EROs) and write down the general solution. *[3]*

**(c)** Which solutions are physically possible, i.e. have $x,y,z\ge 0$? Give one with $z=0$ and describe the range of $z$. *[2]*

**(d)** Suppose now that the recommended amount of nutrient N is changed to 13 (others unchanged). Is it possible to meet the recommendation exactly? Justify. *[2]*

**(e)** Express the answer to (b) as a statement about linear combinations of the columns of the coefficient matrix. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}-1 & 0 \\ -1 & -2\end{pmatrix},\qquad B=\begin{pmatrix}2 & 2 & 0 \\ 0 & -1 & -2\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $A+B^{T}$
- (ii) $A^{T}+B$
- (iii) $(AB)^{-1}$
- (iv) $(AB)^{T}$
- (v) $AA^{T}$ *[4]*

**(b)** Let $A$ be invertible and suppose $AB=AC$. Show that $B=C$. Give a $2\times2$ example showing this can fail if $A$ is not invertible. *[2]*

**(c)** Let $C=\begin{pmatrix}-1 & -1 & 1 & 3 \\ 3 & 1 & -3 & 0 \\ 3 & 1 & 1 & 2\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}-2 \\ 3 \\ 2 \\ -1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_4$ has the edges $\lbrace v_1,v_2\rbrace$, $\lbrace v_1,v_3\rbrace$, $\lbrace v_1,v_4\rbrace$, $\lbrace v_2,v_3\rbrace$, $\lbrace v_3,v_4\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_1$ to $v_4$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}1 & 2 \\ 0 & 1\end{pmatrix}$.

**(a)** Compute $A^2$ and $A^3$. *[2]*

**(b)** Conjecture a formula for $A^n$, $n\ge1$. *[1]*

**(c)** Prove your formula by induction on $n$. *[4]*

**(d)** Use your formula to write down $A^{6}$, and use $\det$ to decide whether $A$ is invertible; if it is, give $A^{-1}$. *[3]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $a,b$ are real parameters:

$$
\begin{aligned}
-x + (a + 1)y - z &= 0 \\
x - y + z &= 0 \\
2x + (a - 2)y + (b + 2)z &= - 2 a
\end{aligned}
$$

**(a)** Write down the augmented matrix and reduce it to row echelon form, stating each ERO (do not divide by expressions containing $a$ or $b$). *[3]*

**(b)** Determine all pairs $(a,b)$ for which the system has (i) a unique solution, (ii) no solution, (iii) exactly one free variable, (iv) two free variables. *[4]*

**(c)** Find the solution set in each of the cases (iii) and (iv). *[3]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A,B,C$ be $2\times2$ matrices with $A$ and $C$ invertible, and let $X=\begin{pmatrix}A&0\\B&C\end{pmatrix}$ (a $4\times4$ block matrix).

**(a)** Show that $X$ is invertible with $X^{-1}=\begin{pmatrix}A^{-1}&0\\-C^{-1}BA^{-1}&C^{-1}\end{pmatrix}$ by multiplying out. *[3]*

**(b)** Now let $A=\begin{pmatrix}1 & 1 \\ 1 & 2\end{pmatrix}$, $B=\begin{pmatrix}2 & -2 \\ 2 & -2\end{pmatrix}$, $C=\begin{pmatrix}1 & 2 \\ -1 & -1\end{pmatrix}$. Compute $A^{-1}$, $C^{-1}$ and the lower-left block of $X^{-1}$. *[4]*

**(c)** Write down $X^{-1}$ as a $4\times4$ matrix and verify that its last row times the first column of $X$ gives $0$. *[1]*

**(d)** Use $X^{-1}$ to solve $X\mathbf z=\begin{pmatrix}1 \\ -1 \\ 3 \\ 0\end{pmatrix}$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}0 & 3 & 1 \\ 4 & 4 & 4 \\ -3 & -2 & -1\end{pmatrix}$ by cofactor expansion along column 1, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}-1 & -1 & -3 & 0 \\ 1 & 2 & 1 & 0 \\ 0 & -1 & 2 & 1 \\ -1 & -1 & 0 & -1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $P$ and $Q$ be $3\times3$ matrices with $\det P=2$ and $\det Q=2$. Compute $\det(2P^{-1})\,\det(-1Q^{-1})$, $\det(P^TQ)$ and $\det(P^3)$. Is $PQ$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}1 & 2 & 0 \\ 3 & 1 & -2 \\ -3 & -3 & t\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}-1 & 3 & 3 \\ -2 & 4 & 6 \\ 1 & -3 & -5\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}-12 \\ -20 \\ 18\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Consider the system $B\mathbf x=\mathbf c$ with
$$
B=\begin{pmatrix}0 & -1 & 2 & -2 \\ 0 & 1 & 1 & -1 \\ 1 & 0 & 1 & 0 \\ -1 & 0 & -1 & -1\end{pmatrix},\qquad \mathbf c=\begin{pmatrix}-3 \\ -6 \\ -1 \\ 1\end{pmatrix}.
$$
**(a)** Compute $\det B$ by reducing to upper triangular form with EROs (state them). *[3]*

**(b)** Use Cramer's rule to find $x_2$ only (you do not need the other unknowns). *[3]*

Now let $G=\begin{pmatrix}2 & -2 & -2 \\ 2 & -1 & -1 \\ -2 & 1 & 0\end{pmatrix}$.

**(c)** Compute the cofactor matrix and $\operatorname{adj}(G)$, and verify that the first row of $G\operatorname{adj}(G)$ is $(\det G,0,0)$. *[3]*

**(d)** Write down $G^{-1}$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 1 & 1 & 2 \\ 0 & 0 & 1 & 3 \\ 0 & 0 & 0 & 0\end{pmatrix},\qquad B=\begin{pmatrix}0 & -1 & -2 & -5 \\ 0 & 2 & 4 & 10 \\ 0 & 1 & 2 & 5\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}-1 \\ 1 \\ 0\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}2 \\ -2 \\ 1 \\ 0\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}0 & 3 & -5 \\ 2 & 3 & 3 \\ 1 & 3 & -1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** If $A$ is a square matrix with $A^TA=I$, then $\det A=1$ or $\det A=-1$. *[4]*

**(b)** Interchanging two rows of the augmented matrix of an SLE changes the solution set. *[4]*

**(c)** For every square matrix $A$, the matrix $A+A^T$ is symmetric. *[4]*

**(d)** If $E$ is the elementary matrix of an ERO and $A$ is $n\times n$, then $AE$ is obtained from $A$ by performing that ERO on $A$. *[4]*

**(e)** If $A\mathbf x=\mathbf b$ has at least one solution for some $\mathbf b$, then the square matrix $A$ is invertible. *[4]*


*End of paper.*
