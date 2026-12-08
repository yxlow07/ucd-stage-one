# MATH10200 Matrix Algebra

## Practice Paper 02

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** Let $A=\begin{pmatrix}3 & -1 & 1 \\ -1 & 2 & 3\end{pmatrix}$ and $B=\begin{pmatrix}1 & 2 \\ 1 & 1 \\ 1 & -2\end{pmatrix}$. What is the $(1,1)$ entry of $AB$? *[1]*

**(b)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_3$ is $G=\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 1 \\ 0 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_2$ to $v_1$? *[1]*

**(c)** Write down the augmented matrix of
$$
\begin{aligned}
-2x - 3y - 2z &= 2 \\
x - y - 3z &= 5 \\
3y - 2z &= 3
\end{aligned}
$$
 *[1]*

**(d)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & 2 \\ 5 & 10\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent? *[1]*

**(e)** Find the value of $t$ for which $\begin{pmatrix}1 & 3 & 1 \\ 0 & t & -1 \\ 4 & 3 & 0\end{pmatrix}$ is not invertible. *[1]*

**(f)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 0 & 1 \\ 0 & 0 & 1 & -2 \\ 0 & 0 & 0 & 1\end{array}\right)$ have: none, one or infinitely many? *[1]*

**(g)** $A$ is $4\times2$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric. *[1]*

**(h)** How many $3\times3$ lower-triangular elementary matrices with all entries in $\lbrace0,1,-1\rbrace$ are there, not counting $I$? *[1]*

**(i)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-2 & -1 \\ 1 & -2\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$. *[1]*

**(j)** Describe the solution set of $2x_1 + 3x_2 + 2x_3 = 0$ in $\mathbb R^3$ geometrically. Does it pass through $(0,0,0)$? *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_1 + 3x_3 + 2x_4 &= 5 \\
-x_1 + x_2 - 5x_3 - 2x_4 &= -6 \\
-2x_1 - 6x_3 - 3x_4 &= -7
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

- $T_1$: boundary temperatures 7 and 22, and interior points $T_2$ and $T_3$
- $T_2$: boundary temperatures 36 and 6, and interior points $T_1$ and $T_4$
- $T_3$: boundary temperatures 23 and 15, and interior points $T_1$ and $T_4$
- $T_4$: boundary temperatures 15 and 6, and interior points $T_2$ and $T_3$

**(a)** Write down the four equations that the temperatures satisfy. *[2]*

**(b)** Write down the augmented matrix of the system. *[1]*

**(c)** Solve the system by the Gauss–Jordan algorithm, stating your EROs. *[4]*

**(d)** Check your answer in the equation for $T_1$. *[1]*

**(e)** The RREF of the *coefficient* matrix has no free variable. What does this tell you about the number of solutions, for *any* boundary temperatures? Justify. *[2]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}2 & 0 \\ 0 & 0 \\ -1 & 1\end{pmatrix},\qquad B=\begin{pmatrix}-2 & 1 \\ -1 & 0\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $A^{T}A$
- (ii) $A^{T}+B$
- (iii) $BA$
- (iv) $(AB^{T})^{-1}$
- (v) $A^{T}AB^{T}$ *[4]*

**(b)** Let $A$ be invertible and suppose $AB=AC$. Show that $B=C$. Give a $2\times2$ example showing this can fail if $A$ is not invertible. *[2]*

**(c)** Let $C=\begin{pmatrix}2 & -3 & 0 & -3 \\ -1 & -2 & 3 & -3 \\ 3 & 0 & 3 & -1\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}2 \\ 0 \\ -1 \\ -1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** An undirected graph on vertices $v_1,\dots,v_4$ has the edges $\lbrace v_1,v_4\rbrace$, $\lbrace v_2,v_3\rbrace$, $\lbrace v_2,v_4\rbrace$, $\lbrace v_3,v_4\rbrace$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_3$ to $v_1$. Explain why $G$ must be symmetric. *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}-2 & -1 \\ 0 & 2\end{pmatrix}$. Find **all** $2\times2$ matrices $X$ that commute with $A$, i.e. $AX=XA$.

**(a)** Write $X=\begin{pmatrix}a&b\\c&d\end{pmatrix}$ and write $AX-XA=0$ as a homogeneous system of linear equations in $a,b,c,d$. Give its augmented matrix. *[3]*

**(b)** Solve by Gauss–Jordan elimination (state your EROs) and give the general solution. *[3]*

**(c)** Show that every such $X$ has the form $pI+qA$ for real numbers $p,q$. *[2]*

**(d)** For which $p,q$ is $X$ symmetric? Hence decide whether *every* matrix commuting with $A$ is symmetric. *[2]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
2x + 2y + (h + 7)z &= 3 - h \\
y + 3z &= 1 \\
x + 2z &= -1
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}1 & 3 & 0 \\ 1 & 1 & 3 \\ 1 & 5 & -3\end{pmatrix}$.

**(a)** Reduce $A$ to RREF using EROs (state each). Is $A$ invertible? *[3]*

**(b)** Find a non-zero vector $\mathbf x$ with $A\mathbf x=\mathbf 0$ and check it. *[2]*

**(c)** For which $\mathbf b=(b_1,b_2,b_3)^T$ is $A\mathbf x=\mathbf b$ consistent? Give the condition on $b_1,b_2,b_3$. *[3]*

**(d)** Can $A$ be written as a product of elementary matrices? Justify. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}4 & 4 & 1 \\ 3 & 0 & 0 \\ -3 & -3 & 2\end{pmatrix}$ by cofactor expansion along column 3, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}2 & 0 & 2 & -2 \\ 2 & 3 & -1 & 1 \\ 2 & 0 & 4 & 0 \\ -2 & -3 & 1 & 0\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $P$ and $Q$ be $4\times4$ matrices with $\det P=-2$ and $\det Q=-3$. Compute $\det(2P^{-1})\,\det(-1Q^{-1})$, $\det(P^TQ)$ and $\det(P^3)$. Is $PQ$ invertible? *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}2 & -3 & 2 \\ 3 & 0 & t \\ 2 & 1 & -2\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}1 & -2 & 1 & 3 \\ -2 & 5 & 0 & -5 \\ 2 & -3 & 6 & 7 \\ 1 & -3 & -5 & 4\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}-4 \\ 7 \\ -15 \\ 11\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Compute $\det(A^2)$ and $\det(A^{T}A)$ using your answer to (c), and say whether $A^{-1}$ exists. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Consider the system $B\mathbf x=\mathbf c$ with
$$
B=\begin{pmatrix}-1 & 0 & -1 & 0 \\ -1 & 1 & 0 & 0 \\ -1 & 0 & -2 & 1 \\ -1 & 0 & 0 & -2\end{pmatrix},\qquad \mathbf c=\begin{pmatrix}-5 \\ -3 \\ -9 \\ 2\end{pmatrix}.
$$
**(a)** Compute $\det B$ by reducing to upper triangular form with EROs (state them). *[3]*

**(b)** Use Cramer's rule to find $x_4$ only (you do not need the other unknowns). *[3]*

Now let $G=\begin{pmatrix}-1 & -1 & 1 \\ 0 & 2 & 0 \\ 1 & 1 & 0\end{pmatrix}$.

**(c)** Compute the cofactor matrix and $\operatorname{adj}(G)$, and verify that the first row of $G\operatorname{adj}(G)$ is $(\det G,0,0)$. *[3]*

**(d)** Write down $G^{-1}$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}1 & -2 & 0 & -3 \\ 1 & -2 & 1 & -1 \\ 0 & 0 & 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}-2 & 4 & -1 & 4 \\ 4 & -8 & 2 & -8 \\ -6 & 12 & -3 & 12\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}-4 \\ 5 \\ 9\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}1 \\ -2 \\ 3 \\ 3\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}-1 & -1 & 1 \\ 1 & 2 & 0 \\ 2 & 3 & -1\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** For every $m\times n$ matrix $A$ and $n\times p$ matrix $B$, $(AB)^T=B^TA^T$. *[4]*

**(b)** Every $3\times6$ matrix $A$ of rank $3$ is row-equivalent to a matrix of the form $[I_3\mid B]$ with $B$ a $3\times3$ matrix. *[4]*

**(c)** A system of three linear equations in three unknowns always has exactly one solution. *[4]*

**(d)** If $A$ and $B$ are invertible $n\times n$ matrices, then $A+B$ is invertible. *[4]*

**(e)** If $A$ is invertible, then $\det(A^{-1})=\dfrac{1}{\det A}$. *[4]*


*End of paper.*
