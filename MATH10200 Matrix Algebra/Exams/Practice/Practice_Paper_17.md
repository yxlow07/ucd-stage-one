# MATH10200 Matrix Algebra

## Practice Paper 17

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** $B$ is obtained from the $4\times4$ matrix $A$ by the EROs (in order) $R_2 \to R_2 + 5R_1$, $R_3 \to 2R_3$, $R_3 \to R_3 + 7R_2$, $R_1 \leftrightarrow R_3$. If $\det A=5$, what is $\det B$? *[1]*

**(b)** $A^{-1}=\begin{pmatrix}1 & 0 \\ 2 & -1\end{pmatrix}$ and $B^{-1}=\begin{pmatrix}0 & -1 \\ -1 & 2\end{pmatrix}$. Compute $(AB)^{-1}$. *[1]*

**(c)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 3 & 1 \\ 1 & c + 1 & 1\end{array}\right)$ have a unique solution? *[1]*

**(d)** An undirected simple graph has $10$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric? *[1]*

**(e)** $A$ is an $4\times4$ matrix with $A\operatorname{adj}(A)=3\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$. *[1]*

**(f)** Let $A=\begin{pmatrix}0 & 0 & 0 \\ 1 & -1 & 0\end{pmatrix}$ and $B=\begin{pmatrix}-2 & -2 \\ 1 & 3 \\ -2 & 3\end{pmatrix}$. What is the $(1,2)$ entry of $AB$? *[1]*

**(g)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 1 & 0 & 1 \\ 0 & 0 & 0 & 1 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 1 & 0\end{pmatrix}$. How many walks of length 2 go from $v_3$ to $v_4$? *[1]*

**(h)** Write down the augmented matrix of
$$
\begin{aligned}
2x + 2y + 3z &= -2 \\
x - 3y + 4z &= 4 \\
-2x + y + 2z &= 5
\end{aligned}
$$
 *[1]*

**(i)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & 4 \\ 2 & 8\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent? *[1]*

**(j)** Find the value of $t$ for which $\begin{pmatrix}0 & 3 & 1 \\ t & -2 & -3 \\ 1 & 0 & 3\end{pmatrix}$ is not invertible. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x$, $y$, $z$.

$$
\begin{aligned}
x &= -1 \\
y &= -2 \\
2x + z &= -1 \\
-y &= 2
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

A one-way road network has 4 junctions $A, B, C, D$. The unknown hourly flows (vehicles per hour) along the internal roads are $x_1,\dots,x_4$; the roads and the traffic entering or leaving the network are as follows. In a *balanced* network the total inflow at each junction equals the total outflow. All flows are non-negative.

| Junction | Inflows | Outflows |
|---|---|---|
| A | $x_1$ (from B); 34 (from outside) | $x_4$ (to D); 13 (to outside) |
| B | 38 (from outside) | $x_1$ (to A); $x_2$ (to C); 13 (to outside) |
| C | $x_2$ (from B); $x_3$ (from D); 14 (from outside) | 36 (to outside) |
| D | $x_4$ (from A); 14 (from outside) | $x_3$ (to C); 38 (to outside) |

**(a)** Write down a system of linear equations that describes the balanced network. *[2]*

**(b)** Write down the augmented matrix and reduce it to reduced row echelon form. *[3]*

**(c)** Find the general solution. *[2]*

**(d)** Using $x_i\ge 0$ for every road, find the least and the greatest possible value of $x_1$ (if they exist). *[2]*

**(e)** If $x_1=9$, determine all the other flows. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}2 & -2 \\ 0 & 2 \\ 1 & -2\end{pmatrix},\qquad B=\begin{pmatrix}1 & -2 \\ 0 & 2\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $|AB|$
- (ii) $A^{T}A$
- (iii) $AA^{T}$
- (iv) $A^{T}B$
- (v) $B^{T}A$ *[4]*

**(b)** Let $A,B$ be $n\times n$ matrices with $AB=BA$. Show that $A^2B=BA^2$. *[2]*

**(c)** Let $C=\begin{pmatrix}-2 & 0 & -2 & -2 \\ 1 & -2 & 0 & 0 \\ -1 & 0 & -3 & -3\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}2 \\ 2 \\ 3 \\ -2\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_4$ has the edges $v_1\to v_4$, $v_2\to v_1$, $v_2\to v_3$, $v_3\to v_1$, $v_3\to v_4$, $v_4\to v_1$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_2$ to $v_1$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}1 & 3 \\ -1 & -1\end{pmatrix}$, $B=\begin{pmatrix}0 & 3 \\ -1 & -2\end{pmatrix}$ and $C=\begin{pmatrix}0 & 1 \\ 1 & 2\end{pmatrix}$. Find the matrix $X$ with $XA+B=C$.

**(a)** Show that $A$ is invertible and compute $A^{-1}$ using the $2\times2$ formula.  *[3]*

**(b)** Solve for $X$ in terms of $A,B,C$ (justifying each step), then compute $X$. *[4]*

**(c)** Check your answer by substituting back into the equation. *[2]*

**(d)** Is the solution $X$ unique? Why? *[1]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
-2x + y + 5z &= 0 \\
x - 2z &= -1 \\
-x - y + (h + 1)z &= h
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

Let $A=\begin{pmatrix}0 & -1 & -1 \\ 1 & 0 & 0 \\ -1 & 1 & 2\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}4 \\ -3 \\ 2\end{pmatrix}$.

**(a)** Use elementary row operations on $[A\mid I]$ to show that $A$ is invertible and to compute $A^{-1}$. State each ERO. *[5]*

**(b)** Write $A^{-1}$ as a product of elementary matrices, listing each one. *[2]*

**(c)** Use $A^{-1}$ to solve $A\mathbf x=\mathbf b$. *[1]*

**(d)** Write $A$ itself as a product of elementary matrices and use this to compute $\det A$. *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}-2 & 3 & 0 \\ -1 & -3 & -1 \\ -2 & -3 & 2\end{pmatrix}$ by cofactor expansion along column 3, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}-1 & -1 & -1 & 0 \\ -1 & -2 & 0 & 0 \\ -1 & 0 & -3 & 0 \\ 0 & 0 & 0 & 1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $C=\begin{pmatrix}1 & 2 & -2 & -3 \\ 2 & -3 & -2 & -2 \\ -3 & 2 & -2 & -2 \\ 3 & -1 & -4 & -5\end{pmatrix}$. Without expanding, decide whether $C$ is invertible. Then find $\det(C^T C)$ and $\det(3C)$. *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}2 & -3 & -1 \\ -3 & 3 & t \\ -3 & 3 & 1\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}1 & -2 & 1 \\ 1 & -4 & 3 \\ -1 & 6 & -2\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}10 \\ 16 \\ -22\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Without repeating the elimination, solve $A\mathbf x=\begin{pmatrix}-3 \\ -3 \\ 6\end{pmatrix}$. Why is the LU factorisation useful when there are many right-hand sides? *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Consider the system $B\mathbf x=\mathbf c$ with
$$
B=\begin{pmatrix}0 & 0 & 0 & 3 \\ 0 & 2 & 2 & 2 \\ 0 & -2 & -1 & -3 \\ 1 & 1 & 0 & 1\end{pmatrix},\qquad \mathbf c=\begin{pmatrix}-9 \\ -4 \\ 8 \\ 0\end{pmatrix}.
$$
**(a)** Compute $\det B$ by reducing to upper triangular form with EROs (state them). *[3]*

**(b)** Use Cramer's rule to find $x_4$ only (you do not need the other unknowns). *[3]*

Now let $G=\begin{pmatrix}1 & 0 & 0 \\ 0 & -1 & -2 \\ -1 & -2 & -2\end{pmatrix}$.

**(c)** Compute the cofactor matrix and $\operatorname{adj}(G)$, and verify that the first row of $G\operatorname{adj}(G)$ is $(\det G,0,0)$. *[3]*

**(d)** Write down $G^{-1}$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & -2 & 0 & 4 \\ 0 & 0 & 1 & -1\end{pmatrix},\qquad B=\begin{pmatrix}0 & 1 & 0 & -2 \\ 0 & -2 & 0 & 4 \\ 0 & -1 & 0 & 2\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}-6 \\ 12 \\ 0\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}0 \\ -2 \\ 2 \\ 2\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}-1 & 0 & -1 \\ 1 & 1 & 1 \\ -2 & 1 & -3\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** If $\det A=1$ then $A=I$. *[4]*

**(b)** In a balanced traffic network (inflow $=$ outflow at every junction), the total traffic entering the network from outside equals the total traffic leaving it. *[4]*

**(c)** If $A$ is invertible, then $A^k$ is invertible for every integer $k\ge1$, with $(A^k)^{-1}=(A^{-1})^k$. *[4]*

**(d)** The adjacency matrix of a directed graph is always symmetric. *[4]*

**(e)** If $A$ is $m\times n$ with $\operatorname{rank}(A)=m$, then $A\mathbf x=\mathbf b$ is consistent for every $\mathbf b\in\mathbb R^m$. *[4]*


*End of paper.*
