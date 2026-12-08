# MATH10200 Matrix Algebra

## Practice Paper 05

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** $A$ is an $5\times5$ matrix with $A\operatorname{adj}(A)=\frac{1}{2}\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$. *[1]*

**(b)** Let $A=\begin{pmatrix}1 & 3 & -2 \\ 2 & -2 & 0\end{pmatrix}$ and $B=\begin{pmatrix}1 & 1 \\ 2 & -1 \\ 2 & -1\end{pmatrix}$. What is the $(1,1)$ entry of $AB$? *[1]*

**(c)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 0 & 1 & 0 \\ 1 & 0 & 1 & 1 \\ 0 & 1 & 0 & 1 \\ 0 & 1 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_4$ to $v_2$? *[1]*

**(d)** Write down the augmented matrix of
$$
\begin{aligned}
2x + 3y &= -3 \\
-2x + y - 2z &= 1 \\
-3x - y - 3z &= 1
\end{aligned}
$$
 *[1]*

**(e)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -1 \\ 2 & -2\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent? *[1]*

**(f)** Find the value of $t$ for which $\begin{pmatrix}4 & 2 & 3 \\ -2 & -1 & -1 \\ t & 1 & 0\end{pmatrix}$ is not invertible. *[1]*

**(g)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 3 & 2 \\ 0 & 1 & 1 & 0 \\ 0 & 0 & 0 & 0\end{array}\right)$ have: none, one or infinitely many? *[1]*

**(h)** $A$ is $5\times3$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric. *[1]*

**(i)** How many $4\times4$ lower-triangular elementary matrices with all entries in $\lbrace0,1,-1\rbrace$ are there, not counting $I$? *[1]*

**(j)** Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}$ with $A=\begin{pmatrix}1 & -1 \\ 0 & 1\end{pmatrix}$, $B=\begin{pmatrix}-2 & 0 \\ 1 & 3\end{pmatrix}$. Find the lower-left $2\times2$ block of $X^{-1}$. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x_1,\dots,x_4$.

$$
\begin{aligned}
x_1 - 3x_3 &= 2 \\
x_1 - x_2 - 3x_3 - x_4 &= -2 \\
-x_1 + 3x_3 + x_4 &= 0 \\
-x_2 &= -2
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A one-way road network has 5 junctions $A, B, C, D, E$. The unknown hourly flows (vehicles per hour) along the internal roads are $x_1,\dots,x_5$; the roads and the traffic entering or leaving the network are as follows. In a *balanced* network the total inflow at each junction equals the total outflow. All flows are non-negative.

| Junction | Inflows | Outflows |
|---|---|---|
| A | $x_1$ (from B); $x_5$ (from E); 23 (from outside) | 45 (to outside) |
| B | 34 (from outside) | $x_1$ (to A); $x_2$ (to C); 5 (to outside) |
| C | $x_2$ (from B); 38 (from outside) | $x_3$ (to D); 37 (to outside) |
| D | $x_3$ (from C); 33 (from outside) | $x_4$ (to E); 36 (to outside) |
| E | $x_4$ (from D); 32 (from outside) | $x_5$ (to A); 37 (to outside) |

**(a)** Write down a system of linear equations that describes the balanced network. *[2]*

**(b)** Write down the augmented matrix and reduce it to reduced row echelon form. *[3]*

**(c)** Find the general solution. *[2]*

**(d)** Using $x_i\ge 0$ for every road, find the least and the greatest possible value of $x_2$ (if they exist). *[2]*

**(e)** If $x_2=13$, determine all the other flows. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}2 & -1 & 0 \\ 1 & 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}1 & -1 & -2 \\ 1 & 2 & 0 \\ 0 & 2 & -1\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $|AB|$
- (ii) $B^{T}A^{T}$
- (iii) $AB$
- (iv) $A^{T}+B$
- (v) $BA$ *[4]*

**(b)** Let $A$ be an $m\times n$ matrix. Show that $A^TA$ is symmetric. *[2]*

**(c)** Let $C=\begin{pmatrix}1 & 3 & 1 & -1 \\ -1 & 0 & -2 & -3 \\ -2 & -1 & -2 & -3\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}2 \\ 1 \\ 3 \\ -2\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_4$ has the edges $v_1\to v_2$, $v_2\to v_3$, $v_3\to v_1$, $v_3\to v_2$, $v_3\to v_4$, $v_4\to v_1$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_1$ to $v_4$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}-2 & 0 \\ 1 & -1\end{pmatrix}$, $B=\begin{pmatrix}2 & 2 \\ -2 & -1\end{pmatrix}$ and $C=\begin{pmatrix}12 & 10 \\ -2 & -3\end{pmatrix}$. Find the matrix $X$ with $AXB=C$.

**(a)** Show that $A$ is invertible and compute $A^{-1}$ using the $2\times2$ formula. Do the same for $B$. *[3]*

**(b)** Solve for $X$ in terms of $A,B,C$ (justifying each step), then compute $X$. *[4]*

**(c)** Check your answer by substituting back into the equation. *[2]*

**(d)** Is the solution $X$ unique? Why? *[1]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
x + 3z &= 2 \\
y + 2z &= 2 \\
x - 2y + (h + 1)z &= h - 2
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}-1 & -2 & 1 \\ 0 & 1 & 0 \\ 0 & 1 & 1\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}2 \\ 2 \\ 4\end{pmatrix}$.

**(a)** Use elementary row operations on $[A\mid I]$ to show that $A$ is invertible and to compute $A^{-1}$. State each ERO. *[5]*

**(b)** Write $A^{-1}$ as a product of elementary matrices, listing each one. *[2]*

**(c)** Use $A^{-1}$ to solve $A\mathbf x=\mathbf b$. *[1]*

**(d)** Write $A$ itself as a product of elementary matrices and use this to compute $\det A$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}3 & 2 & -1 \\ -3 & -3 & 0 \\ 2 & 0 & -3\end{pmatrix}$ by cofactor expansion along column 2, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}3 & 3 & 0 & 0 \\ 3 & 4 & 0 & 0 \\ 0 & 1 & 1 & 1 \\ 0 & 1 & 0 & 1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $C=\begin{pmatrix}3 & 3 & -3 & 0 \\ 1 & 0 & -3 & -3 \\ 2 & -1 & 2 & -3 \\ 7 & 6 & -9 & -3\end{pmatrix}$. Without expanding, decide whether $C$ is invertible. Then find $\det(C^T C)$ and $\det(3C)$. *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}t & 0 & -3 \\ 2 & 3 & 0 \\ 3 & 3 & -3\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}1 & 1 & 1 \\ 2 & 5 & 1 \\ 3 & 6 & 0\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}4 \\ 18 \\ 18\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Without repeating the elimination, solve $A\mathbf x=\begin{pmatrix}1 \\ -1 \\ -6\end{pmatrix}$. Why is the LU factorisation useful when there are many right-hand sides? *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Consider the system $B\mathbf x=\mathbf c$ with
$$
B=\begin{pmatrix}-1 & -1 & 0 & 0 \\ -1 & -2 & 1 & -1 \\ -1 & -1 & 3 & 0 \\ 0 & 0 & -3 & 1\end{pmatrix},\qquad \mathbf c=\begin{pmatrix}-4 \\ -7 \\ 5 \\ -5\end{pmatrix}.
$$
**(a)** Compute $\det B$ by reducing to upper triangular form with EROs (state them). *[3]*

**(b)** Use Cramer's rule to find $x_2$ only (you do not need the other unknowns). *[3]*

Now let $G=\begin{pmatrix}1 & -1 & 1 \\ 1 & 0 & 1 \\ -1 & 1 & 2\end{pmatrix}$.

**(c)** Compute the cofactor matrix and $\operatorname{adj}(G)$, and verify that the first row of $G\operatorname{adj}(G)$ is $(\det G,0,0)$. *[3]*

**(d)** Write down $G^{-1}$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 0 & 0 & 0 \\ 0 & 0 & 1 & -1 \\ 0 & 1 & 0 & -2\end{pmatrix},\qquad B=\begin{pmatrix}0 & 0 & -1 & 1 \\ 0 & 0 & 2 & -2 \\ 0 & 0 & 1 & -1\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}0 \\ -2 \\ -5\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}-1 \\ 1 \\ 1 \\ 3\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}1 & 1 & -1 \\ 0 & 2 & 0 \\ 1 & 5 & 0\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** Performing an elementary row operation on the augmented matrix of an SLE does not change the solution set. *[4]*

**(b)** If $AB=AC$ then $B=C$. *[4]*

**(c)** If $\det A=0$ then $A$ has a row of zeros. *[4]*

**(d)** A square matrix is invertible if and only if it is a product of elementary matrices. *[4]*

**(e)** Row-equivalence of $m\times n$ matrices is an equivalence relation. *[4]*


*End of paper.*
