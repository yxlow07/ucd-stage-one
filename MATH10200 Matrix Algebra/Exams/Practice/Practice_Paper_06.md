# MATH10200 Matrix Algebra

## Practice Paper 06

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** $A,B$ are $4\times4$ with $\det A=-2$ and $\det B=3$. Compute $\det(3A^{-1})\det(3B^{-1})$. *[1]*

**(b)** True or False: Cramer's rule can be used whenever $\det A=0$. *[1]*

**(c)** Use Cramer's rule to find $x_1$ in $\begin{pmatrix}-2 & -3 \\ 2 & 4\end{pmatrix}\mathbf x=\begin{pmatrix}3 \\ -4\end{pmatrix}$. *[1]*

**(d)** $A$ is an $3\times3$ matrix with $\det A=3$. Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*

**(e)** Let $A$ be an $6\times6$ matrix. How many different cofactor expansions of $\det A$ are there (rows and columns)? *[1]*

**(f)** Write down the $3\times3$ elementary matrix $E$ that performs $R_1 \to R_1 + 2R_3$ when multiplied on the left of a $3\times3$ matrix. *[1]*

**(g)** $E$ is the elementary matrix of $R_2 \leftrightarrow R_3$ (size $3\times3$). State the ERO whose elementary matrix is $E^{-1}$, and $\det E$. *[1]*

**(h)** The general solution of $A\mathbf x=\mathbf b$ is $(2 + s, -2 + t, 1 + 2s - t, 2 + s + 2t)$, $s,t\in\mathbb R$. Write down two different non-zero solutions of $A\mathbf x=\mathbf 0$. *[1]*

**(i)** $A$ is $3\times3$ with $\operatorname{rank}(A)=2$. How many free variables does $A\mathbf x=\mathbf 0$ have, and is $A\mathbf x=\mathbf b$ consistent for **every** $\mathbf b\in\mathbb R^{3}$? *[1]*

**(j)** Write down $\det\begin{pmatrix}0 & 2 & 4 & 4 \\ 1 & -1 & 1 & 2 \\ 0 & 0 & -1 & -2 \\ 0 & 0 & 0 & -2\end{pmatrix}$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_5$.

$$
\begin{aligned}
x_4 + 3x_5 &= 4 \\
2x_1 + 2x_2 + x_3 + x_5 &= 8 \\
x_1 + x_2 &= 3
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A thin metal plate has four interior grid points with temperatures $T_1,T_2,T_3,T_4$ (in degrees). In equilibrium the temperature at each interior point is the **average of the temperatures at its four neighbouring points**. The neighbours of each interior point are:

- $T_1$: boundary temperatures 30 and 2, and interior points $T_2$ and $T_3$
- $T_2$: boundary temperatures 9 and 46, and interior points $T_1$ and $T_4$
- $T_3$: boundary temperatures 24 and 47, and interior points $T_1$ and $T_4$
- $T_4$: boundary temperatures 27 and 1, and interior points $T_2$ and $T_3$

**(a)** Write down the four equations that the temperatures satisfy. *[2]*

**(b)** Write down the augmented matrix of the system. *[1]*

**(c)** Solve the system by the Gauss–Jordan algorithm, stating your EROs. *[4]*

**(d)** Check your answer in the equation for $T_1$. *[1]*

**(e)** The RREF of the *coefficient* matrix has no free variable. What does this tell you about the number of solutions, for *any* boundary temperatures? Justify. *[2]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}1 & 2 & -1 \\ 0 & 0 & -1\end{pmatrix},\qquad B=\begin{pmatrix}2 & 2 & -1 \\ 1 & -1 & -1 \\ 2 & 0 & 1\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $AB$
- (ii) $A^{T}A$
- (iii) $ABA$
- (iv) $(AB)^{-1}$
- (v) $(AB)^{T}$ *[4]*

**(b)** Let $A$ be an invertible matrix. Show that $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$. *[2]*

**(c)** Let $C=\begin{pmatrix}1 & -1 & -3 & 3 \\ 1 & 2 & 3 & 3 \\ 1 & 3 & 3 & 0\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}2 \\ 0 \\ 3 \\ 3\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_4$ has the edges $\lbrace v_1,v_2\rbrace$, $\lbrace v_2,v_3\rbrace$, $\lbrace v_2,v_4\rbrace$, $\lbrace v_3,v_4\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_1$ to $v_2$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}2 & -2 \\ 2 & -1\end{pmatrix}$. Find **all** $2\times2$ matrices $X$ that commute with $A$, i.e. $AX=XA$.

**(a)** Write $X=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ and write $AX-XA=0$ as a homogeneous system of linear equations in $a,b,c,d$. Give its augmented matrix. *[3]*

**(b)** Solve by Gauss–Jordan elimination (state your EROs) and give the general solution. *[3]*

**(c)** Show that every such $X$ has the form $pI+qA$ for real numbers $p,q$. *[2]*

**(d)** For which $p,q$ is $X$ symmetric? Hence decide whether *every* matrix commuting with $A$ is symmetric. *[2]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x + 2z &= -2 \\
-2x + y - 3z &= 1 \\
x + y + (h + 3)z &= - h - 5
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}1 & -1 & 0 \\ -5 & 3 & 4 \\ -2 & 1 & 2\end{pmatrix}$.

**(a)** Reduce $A$ to RREF using EROs (state each). Is $A$ invertible? *[3]*

**(b)** Find a non-zero vector $\mathbf x$ with $A\mathbf x=\mathbf 0$ and check it. *[2]*

**(c)** For which $\mathbf b=(b_1,b_2,b_3)^T$ is $A\mathbf x=\mathbf b$ consistent? Give the condition on $b_1,b_2,b_3$. *[3]*

**(d)** Can $A$ be written as a product of elementary matrices? Justify. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}4 & 0 & -2 \\ 0 & 4 & 0 \\ -2 & 1 & -1\end{pmatrix}$ by cofactor expansion along column 2, showing the minors. *[3]*

**(b)** Compute the determinant of the $5\times5$ matrix $B=\begin{pmatrix}1 & 1 & 1 & -1 & 0 \\ -1 & -2 & 1 & 0 & 0 \\ 1 & 1 & 0 & -1 & 0 \\ 0 & -1 & 0 & 1 & 2 \\ 0 & 0 & -1 & 0 & -1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $C=\begin{pmatrix}-3 & 3 & 3 & -3 \\ 0 & 3 & 3 & -2 \\ -2 & 2 & 2 & 1 \\ -6 & 3 & 3 & -4\end{pmatrix}$. Without expanding, decide whether $C$ is invertible. Then find $\det(C^T C)$ and $\det(3C)$. *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}0 & -2 & 3 \\ -2 & t & 3 \\ 1 & -1 & -3\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}-1 & 2 & 1 & -1 \\ -1 & 4 & 3 & -2 \\ -1 & -2 & -4 & 2 \\ 2 & 2 & 5 & 1\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}0 \\ -1 \\ -1 \\ -3\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

**(a)** For $P=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ find $\operatorname{adj}(P)$ and verify $P\operatorname{adj}(P)=\operatorname{adj}(P)P=\det(P)\,I$. Hence write $P^{-1}$ when $\det P\neq0$. *[3]*

A $3\times3$ matrix $A$ has first row $(1, 0, 1)$ and cofactor matrix $C=\begin{pmatrix}-1 & 0 & -1 \\ 1 & -2 & -1 \\ -1 & 0 & 1\end{pmatrix}$.

**(b)** Find $\det A$ using the first row, then write down $\operatorname{adj}(A)$ and $A^{-1}$. *[4]*

**(c)** Find $\det(\operatorname{adj}A)$, $\det(2A)$ and $\det(A^{-1}A^T)$. *[3]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 1 & -2 & -1 \\ 1 & -2 & 1 & 1 \\ 1 & 0 & -3 & -1\end{pmatrix},\qquad B=\begin{pmatrix}0 & 1 & 2 & -3 \\ 1 & 0 & 3 & 1 \\ 0 & -1 & -2 & 3\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}3 \\ -5 \\ 1\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}2 \\ 3 \\ 1 \\ -2\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}2 & 0 & 0 \\ -2 & 0 & -2 \\ 0 & 0 & -1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** The row echelon form (REF) of a matrix is unique. *[4]*

**(b)** For every $m\times n$ matrix $A$, the matrix $A^TA$ is symmetric. *[4]*

**(c)** A square matrix with two equal rows has determinant $0$. *[4]*

**(d)** If $A$ and $B$ have the same null space, then they have the same number of rows. *[4]*

**(e)** Every square matrix has an LU-decomposition (with $L$ lower and $U$ upper triangular). *[4]*


*End of paper.*
