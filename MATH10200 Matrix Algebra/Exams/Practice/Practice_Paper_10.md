# MATH10200 Matrix Algebra

## Practice Paper 10

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Write down the $(2,2)$ entry of $\begin{pmatrix}-2 & 1 \\ -3 & 2\end{pmatrix}^{-1}$. *[1]*

**(b)** Let $A=\begin{pmatrix}2 & -2 & 2 \\ -2 & 2 & 3\end{pmatrix}$ and $\mathbf x=\begin{pmatrix}-2 \\ 0 \\ 1\end{pmatrix}$. Write $A\mathbf x$ as a linear combination of the columns of $A$ and evaluate it. *[1]*

**(c)** Let $A=\begin{pmatrix}1 & 0 & 3 & 0 & 3 \\ 0 & 1 & -1 & -2 & 1 \\ 0 & 0 & 0 & 0 & 0\end{pmatrix}$. Which of the following vectors lies in the null space of $A$?

- (A) $(0, -2, 1, 0, 1)$
- (B) $(0, -2, -1, -1, 1)$
- (C) $(0, -2, -1, 0, 0)$
- (D) $(0, -2, -1, 0, 1)$ *[1]*

**(d)** Write down the $(3,1)$ minor and the $(3,1)$ cofactor of $\begin{pmatrix}1 & 2 & -2 \\ 4 & 1 & 0 \\ 2 & 0 & 1\end{pmatrix}$. *[1]*

**(e)** The RREF of the augmented matrix of an SLE in $x_1,\dots,x_4$ is $\left(\begin{array}{cccc|c}0 & 1 & -1 & 0 & 2 \\ 0 & 0 & 0 & 1 & -3 \\ 0 & 0 & 0 & 0 & 0\end{array}\right)$. State the leading and free variables. *[1]*

**(f)** A homogeneous SLE $A\mathbf x=\mathbf0$ has $A$ of size $3\times6$ and $\operatorname{rank}(A)=3$. How many free variables does it have? Is the solution set $\lbrace\mathbf 0\rbrace$? *[1]*

**(g)** Let $\mathbf u=(4, -2, 1)$ and $\mathbf v=(2, -1, 0)$. Compute $\mathbf u\cdot\mathbf v$ and $|\mathbf u|$. *[1]*

**(h)** $A=LU$ with $L=\begin{pmatrix}1 & 0 & 0 \\ -2 & 1 & 0 \\ 1 & 2 & 1\end{pmatrix}$ and $U=\begin{pmatrix}2 & 3 & -1 \\ 0 & -2 & 1 \\ 0 & 0 & 4\end{pmatrix}$. Find $\det A$. *[1]*

**(i)** The RREF of a $3\times3$ matrix $A$ is $\begin{pmatrix}1 & 0 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$. Is $A$ invertible? How many solutions does $A\mathbf x=\mathbf 0$ have? *[1]*

**(j)** Let $A=\begin{pmatrix}3 & 1 & 2 & 4 & 2 \\ -1 & -3 & 1 & -1 & -3 \\ 1 & -1 & 0 & 0 & 4\end{pmatrix}$. Write down row 1 of the matrix obtained by $R_1 \to R_1 - R_3$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
-x_1 + x_2 + 5x_4 &= 1 \\
x_1 - 3x_3 - 2x_4 &= -3 \\
-x_1 + 3x_3 + 2x_4 &= 4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[3]*

**(c)** Identify the leading and free variables, and state whether the system is consistent. *[1]*

**(d)** Write down the solution set. *[2]*

**(e)** Replace the right-hand side of the last equation by a constant $c$. For which value of $c$ is the new system consistent? For that value, find the general solution. *[3]*


---

## Question 3. Modelling with linear systems *[10]*

A thin metal plate has four interior grid points with temperatures $T_1,T_2,T_3,T_4$ (in degrees). In equilibrium the temperature at each interior point is the **average of the temperatures at its four neighbouring points**. The neighbours of each interior point are:

- $T_1$: boundary temperatures 50 and 29, and interior points $T_2$ and $T_3$
- $T_2$: boundary temperatures 8 and 25, and interior points $T_1$ and $T_4$
- $T_3$: boundary temperatures 35 and 42, and interior points $T_1$ and $T_4$
- $T_4$: boundary temperatures 10 and 33, and interior points $T_2$ and $T_3$

**(a)** Write down the four equations that the temperatures satisfy. *[2]*

**(b)** Write down the augmented matrix of the system. *[1]*

**(c)** Solve the system by the Gauss–Jordan algorithm, stating your EROs. *[4]*

**(d)** Check your answer in the equation for $T_1$. *[1]*

**(e)** The RREF of the *coefficient* matrix has no free variable. What does this tell you about the number of solutions, for *any* boundary temperatures? Justify. *[2]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}-1 & 1 \\ -1 & 0\end{pmatrix},\qquad B=\begin{pmatrix}0 & -1 & 2 \\ 0 & -2 & 1\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $A^{T}B$
- (ii) $BA$
- (iii) $(AB^{T})^{-1}$
- (iv) $AA^{T}$
- (v) $|BA|$ *[4]*

**(b)** Let $A$ be an invertible matrix. Show that $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$. *[2]*

**(c)** Let $C=\begin{pmatrix}1 & 3 & 3 & 0 \\ -1 & -3 & 2 & 3 \\ 2 & 3 & 0 & -3\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}3 \\ -2 \\ -1 \\ 1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_5$ has the edges $\lbrace v_1,v_2\rbrace$, $\lbrace v_1,v_3\rbrace$, $\lbrace v_1,v_4\rbrace$, $\lbrace v_2,v_5\rbrace$, $\lbrace v_3,v_4\rbrace$, $\lbrace v_3,v_5\rbrace$, $\lbrace v_4,v_5\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_3$ to $v_1$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}0 & -2 \\ 2 & -1\end{pmatrix}$. Find **all** $2\times2$ matrices $X$ that commute with $A$, i.e. $AX=XA$.

**(a)** Write $X=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ and write $AX-XA=0$ as a homogeneous system of linear equations in $a,b,c,d$. Give its augmented matrix. *[3]*

**(b)** Solve by Gauss–Jordan elimination (state your EROs) and give the general solution. *[3]*

**(c)** Show that every such $X$ has the form $pI+qA$ for real numbers $p,q$. *[2]*

**(d)** For which $p,q$ is $X$ symmetric? Hence decide whether *every* matrix commuting with $A$ is symmetric. *[2]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x - z &= -3 \\
-x + y + z &= 0 \\
-2y + hz &= 2 h + 6
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}2 & 1 & -2 \\ 0 & -1 & 3 \\ 2 & 0 & 1\end{pmatrix}$.

**(a)** Reduce $A$ to RREF using EROs (state each). Is $A$ invertible? *[3]*

**(b)** Find a non-zero vector $\mathbf x$ with $A\mathbf x=\mathbf 0$ and check it. *[2]*

**(c)** For which $\mathbf b=(b_1,b_2,b_3)^T$ is $A\mathbf x=\mathbf b$ consistent? Give the condition on $b_1,b_2,b_3$. *[3]*

**(d)** Can $A$ be written as a product of elementary matrices? Justify. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}-1 & 0 & 1 \\ 4 & 4 & 1 \\ -2 & 1 & 0\end{pmatrix}$ by cofactor expansion along row 3, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}1 & 0 & 1 & 0 \\ 0 & 2 & 0 & 0 \\ -1 & 0 & 1 & 0 \\ 1 & 2 & 1 & 2\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** The $4\times4$ matrix $B$ is obtained from $A$ by the EROs (in order): $R_2 \to R_2 + 5R_1$, $R_3 \to R_3 - R_2$, $R_4 \to 3R_4$, $R_4 \to R_4 + 7R_3$, $R_2 \leftrightarrow R_4$. If $\det A=7$, find $\det B$. Is $B$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}2 & t & 1 \\ -1 & -1 & 0 \\ -2 & -1 & -1\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}-1 & 2 & 1 & 3 \\ 2 & -2 & 1 & -5 \\ 1 & 2 & 3 & 1 \\ -2 & 6 & 1 & 9\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}9 \\ -10 \\ 11 \\ 26\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Let $A=\begin{pmatrix}1 & 0 & 1 \\ 2 & 3 & 2 \\ -1 & 3 & 0\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}0 \\ 3 \\ 5\end{pmatrix}$.

**(a)** Find the matrix of minors of $A$. *[2]*

**(b)** Find the matrix of cofactors and the adjoint $\operatorname{adj}(A)$. *[2]*

**(c)** Compute $\det A$ by cofactor expansion along row 1, and hence find $A^{-1}$ using $A^{-1}=\frac{1}{\det A}\operatorname{adj}(A)$. *[2]*

**(d)** Solve $A\mathbf x=\mathbf b$ using Cramer's rule. *[3]*

**(e)** Find $\det(\operatorname{adj}A)$ and $\det(A^{-1})$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 1 & 0 & 3 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 2 & -6\end{pmatrix},\qquad B=\begin{pmatrix}0 & 1 & 4 & -9 \\ 0 & 2 & 5 & -9 \\ 0 & 0 & 2 & -6\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}12 \\ 2 \\ -20\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}-2 \\ 3 \\ -1 \\ 3\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}1 & 0 & 2 \\ -2 & 3 & 1 \\ -1 & 3 & 3\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** If $A$ is $m\times n$ with $m<n$, then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b\in\mathbb R^m$. *[4]*

**(b)** Every SLE with more unknowns than equations has at least one solution. *[4]*

**(c)** The product of two elementary matrices is an elementary matrix. *[4]*

**(d)** If $A$ is an upper triangular $n\times n$ matrix, then $\det A=a_{11}a_{22}\cdots a_{nn}$. *[4]*

**(e)** If $A,B$ are $n\times n$ matrices with $AB=BA$, then $A^2B=BA^2$. *[4]*


*End of paper.*
