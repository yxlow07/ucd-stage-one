# MATH10200 Matrix Algebra

## Practice Paper 11

*Unofficial practice paper, written in the style of the UCD MATH10200 examinations. It covers the whole course (weeks 1 to 10).*

**Time allowed:** 3 hours (a longer-than-usual practice paper; the real exam is 2 hours)  
**Total:** 130 marks  
**Name / student number:** ______________________

**Instructions.** Answer **all** questions. For full marks you must show clearly all steps and computations; where asked, state every elementary row operation you use. No calculators, notes or tables. Question 1 is 10 short answers (1 mark each); Questions 2 to 11 are worth 10 marks each; Question 12 (proof / counterexample) is worth 20 marks.

---

## Question 1. Short answers *[10]*

*Each part is worth 1 mark. Brief justification is enough.*

**(a)** For which real $c$ does the SLE with augmented matrix $\left(\begin{array}{cc|c}c & 3 & 1 \\ 1 & c - 2 & 1\end{array}\right)$ have a unique solution? *[1]*

**(b)** An undirected simple graph has $8$ edges. What is the sum of all entries of its adjacency matrix? Is the matrix symmetric? *[1]*

**(c)** $A$ is an $3\times3$ matrix with $A\operatorname{adj}(A)=4\,I$. Write down $\det A$ and $\det(\operatorname{adj}A)$. *[1]*

**(d)** Let $A=\begin{pmatrix}-2 & 1 & 2 \\ 2 & 2 & 0\end{pmatrix}$ and $B=\begin{pmatrix}-1 & -2 \\ 2 & 0 \\ 1 & 1\end{pmatrix}$. What is the $(2,2)$ entry of $AB$? *[1]*

**(e)** The adjacency matrix of a directed graph on vertices $v_1,\dots,v_4$ is $G=\begin{pmatrix}0 & 0 & 1 & 1 \\ 0 & 0 & 0 & 0 \\ 0 & 0 & 0 & 0 \\ 0 & 1 & 0 & 0\end{pmatrix}$. How many walks of length 2 go from $v_2$ to $v_4$? *[1]*

**(f)** Write down the augmented matrix of
$$
\begin{aligned}
x - 2y - z &= 0 \\
2x + 4y + 4z &= -1 \\
3x + 3z &= 5
\end{aligned}
$$
 *[1]*

**(g)** For which $(b_1,b_2)$ is $\begin{pmatrix}1 & -2 \\ 2 & -4\end{pmatrix}\mathbf x=\begin{pmatrix}b_1 \\ b_2\end{pmatrix}$ consistent? *[1]*

**(h)** Find the value of $t$ for which $\begin{pmatrix}-1 & -2 & 0 \\ 4 & 1 & 4 \\ t & 4 & 3\end{pmatrix}$ is not invertible. *[1]*

**(i)** How many solutions does the SLE in 3 variables with augmented matrix $\left(\begin{array}{ccc|c}1 & 0 & 2 & -3 \\ 0 & 1 & 3 & 3 \\ 0 & 0 & 0 & 0\end{array}\right)$ have: none, one or infinitely many? *[1]*

**(j)** $A$ is $5\times3$. State the sizes of $A^TA$ and $AA^T$ and say which of them are symmetric. *[1]*

## Question 2. Systems of linear equations *[10]*

Consider the following system of linear equations in $x$, $y$, $z$.

$$
\begin{aligned}
x &= -3 \\
-x + y - z &= 1 \\
z &= 4
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Use the Gauss–Jordan algorithm to reduce the augmented matrix to reduced row echelon form, stating each elementary row operation you use. *[4]*

**(c)** Identify the leading variables and the free variables. *[2]*

**(d)** Write down the general solution. How many solutions are there? *[2]*

**(e)** Write the general solution in vector form $\mathbf{x}=\mathbf{p}+\dots$ and verify that $\mathbf{p}$ satisfies the first equation. *[1]*


---

## Question 3. Modelling with linear systems *[10]*

Balance the chemical equation
$$
x\,\mathrm{Na} + y\,\mathrm{H_2O} \longrightarrow z\,\mathrm{NaOH} + w\,\mathrm{H_2}
$$
by finding the smallest positive integers $x, y, z, w$.

**(a)** Set up a homogeneous system of linear equations with one equation for each element, and write down its augmented matrix. *[3]*

**(b)** Reduce the augmented matrix to RREF, stating each ERO. *[3]*

**(c)** Write down the general solution and hence the balanced equation with the smallest positive integer coefficients. *[3]*

**(d)** Explain why the system always has a non-trivial solution and why a free parameter appears. *[1]*


---

## Question 4. Matrix algebra, transpose and graphs *[10]*

Let
$$
A=\begin{pmatrix}-1 & 2 \\ 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}-1 & 0 & -2 \\ 0 & -1 & 1\end{pmatrix}.
$$
**(a)** State the sizes of $A$ and $B$. Determine which of the following expressions are well defined, and compute those that are.

- (i) $B^{T}A^{T}$
- (ii) $BAB$
- (iii) $AA^{T}$
- (iv) $(BA)^{-1}$
- (v) $A^{T}AB^{T}$ *[4]*

**(b)** Show that if $A$ is symmetric then $A^2$ is symmetric, and that $AA^T$ is symmetric for every matrix $A$. *[2]*

**(c)** Let $C=\begin{pmatrix}-2 & 2 & 2 & 2 \\ 2 & -3 & -3 & -3 \\ -1 & -1 & 1 & -3\end{pmatrix}$ and $\mathbf{x}=\begin{pmatrix}2 \\ 1 \\ 1 \\ -1\end{pmatrix}$. Compute $C\mathbf x$ (i) as dot products of rows with $\mathbf x$, and (ii) as a linear combination of the columns of $C$. *[2]*

**(d)** A directed graph on vertices $v_1,\dots,v_4$ has the edges $v_1\to v_2$, $v_1\to v_3$, $v_2\to v_3$, $v_3\to v_1$, $v_3\to v_4$, $v_4\to v_2$. Write down its adjacency matrix $G$. Using a power of $G$, find the number of walks of length 3 from $v_2$ to $v_3$. What graph has adjacency matrix $G^T$? *[2]*


---

## Question 5. Matrix equations *[10]*

Let $A=\begin{pmatrix}2 & -2 \\ -6 & 6\end{pmatrix}$.

**(a)** Compute $\det A$. What does it tell you about invertibility of $A$? *[1]*

**(b)** Find **all** $2\times2$ matrices $B$ such that $AB=0$. (Consider the columns of $B$ separately.) *[4]*

**(c)** Write down one non-zero $B$ with $AB=0$ and verify it. *[1]*

**(d)** Prove: if $A$ is a square matrix and there is a matrix $B\neq 0$ with $AB=0$ (a *zero divisor*), then $A$ is not invertible. *[4]*


---

## Question 6. Parameters and consistency *[10]*

Consider the system of linear equations in $x,y,z$, where $h$ is a real **parameter** (not a variable):

$$
\begin{aligned}
2x - y + hz &= h + 6 \\
-x + y - z &= -4 \\
x + 2z &= 1
\end{aligned}
$$

**(a)** Write down the augmented matrix of the system. *[1]*

**(b)** Reduce the augmented matrix to row echelon form, stating each ERO (do not divide by an expression containing $h$). *[4]*

**(c)** Find all values of $h$ for which the system has (i) a unique solution, (ii) no solution, (iii) infinitely many solutions. *[3]*

**(d)** Find the solution(s) for those values of $h$ for which the system is consistent. *[2]*


---

## Question 7. Inverses and elementary matrices *[10]*

**(a)** Which of the following matrices are elementary matrices? For each one that is, state the elementary row operation that produces it from $I$ and the ERO that gives its inverse.

- (i) $\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
- (ii) $\begin{pmatrix}0 & 1 & 0 \\ 1 & 0 & 0 \\ 0 & 0 & 3\end{pmatrix}$
- (iii) $\begin{pmatrix}1 & 0 & 0 \\ 2 & 1 & 0 \\ 0 & 3 & 1\end{pmatrix}$
- (iv) $\begin{pmatrix}1 & 0 & 2 \\ 0 & 1 & 0 \\ 0 & 0 & 1\end{pmatrix}$
 *[3]*

**(b)** Let $A=\begin{pmatrix}2 & -3 & -1 \\ -2 & 0 & -1 \\ -1 & -3 & 2\end{pmatrix}$ and $B=\begin{pmatrix}2 & -3 & -1 \\ 2 & -6 & -3 \\ -1 & -3 & 2\end{pmatrix}$. $B$ is obtained from $A$ by a single ERO. Find that ERO, the elementary matrix $E$ with $B=EA$, and verify by multiplying. *[2]*

**(c)** Let $C=\begin{pmatrix}1 & 1 \\ -1 & 2\end{pmatrix}$. Reduce $C$ to $I$ by EROs and hence write $C^{-1}$, and then $C$ itself, as a product of elementary matrices. *[3]*

**(d)** State $\det E$ for each of the three types of elementary matrix. Verify $\det(EA)=\det E\,\det A$ for $E,A$ from (b). *[2]*


---

## Question 8. Determinants *[10]*

**(a)** Compute $\det\begin{pmatrix}-1 & -3 & 0 \\ -3 & -2 & 3 \\ 3 & 0 & 1\end{pmatrix}$ by cofactor expansion along row 1, showing the minors. *[3]*

**(b)** Compute the determinant of the $4\times4$ matrix $B=\begin{pmatrix}1 & -1 & 0 & 0 \\ 0 & 1 & -1 & -1 \\ 1 & -1 & -1 & 1 \\ 1 & 0 & 0 & -1\end{pmatrix}$ by reducing it to upper triangular form with EROs; state each ERO and keep track of its effect on the determinant. *[4]*

**(c)** Let $C=\begin{pmatrix}2 & -2 & 3 & -3 \\ 2 & 2 & 2 & -1 \\ -1 & -1 & 0 & 3 \\ 4 & 0 & 5 & -4\end{pmatrix}$. Without expanding, decide whether $C$ is invertible. Then find $\det(C^T C)$ and $\det(3C)$. *[2]*

**(d)** For which real $t$ is $\begin{pmatrix}-3 & 0 & t \\ 3 & -2 & -3 \\ -1 & -3 & 0\end{pmatrix}$ not invertible? *[1]*


---

## Question 9. LU decomposition *[10]*

Let
$$
A=\begin{pmatrix}-1 & 3 & 0 \\ -2 & 7 & 1 \\ 2 & -4 & 1\end{pmatrix},\qquad \mathbf b=\begin{pmatrix}4 \\ 8 \\ -7\end{pmatrix}.
$$
**(a)** Find an LU-decomposition $A=LU$ (with $L$ unit lower triangular and $U$ upper triangular) by Gaussian elimination, stating the EROs and the multipliers. *[4]*

**(b)** Use $A=LU$ to solve $A\mathbf x=\mathbf b$: first solve $L\mathbf y=\mathbf b$, then $U\mathbf x=\mathbf y$. *[3]*

**(c)** Use the factorisation to compute $\det A$. *[1]*

**(d)** Show that $X=\begin{pmatrix}0 & 1 \\ 1 & 3\end{pmatrix}$ has **no** LU-decomposition (no lower triangular $L$ and upper triangular $U$ with $X=LU$), but that swapping its rows gives a matrix that does. *[2]*


---

## Question 10. The adjoint and Cramer's rule *[10]*

Consider the system $B\mathbf x=\mathbf c$ with
$$
B=\begin{pmatrix}1 & 1 & 0 & -1 \\ 0 & 1 & 0 & 1 \\ 1 & 1 & 1 & 0 \\ 1 & 0 & 1 & -2\end{pmatrix},\qquad \mathbf c=\begin{pmatrix}8 \\ 4 \\ 10 \\ 6\end{pmatrix}.
$$
**(a)** Compute $\det B$ by reducing to upper triangular form with EROs (state them). *[3]*

**(b)** Use Cramer's rule to find $x_3$ only (you do not need the other unknowns). *[3]*

Now let $G=\begin{pmatrix}2 & 0 & -2 \\ 2 & 1 & -1 \\ -2 & 0 & 3\end{pmatrix}$.

**(c)** Compute the cofactor matrix and $\operatorname{adj}(G)$, and verify that the first row of $G\operatorname{adj}(G)$ is $(\det G,0,0)$. *[3]*

**(d)** Write down $G^{-1}$. *[1]*


---

## Question 11. Rank, row-equivalence and null spaces *[10]*

Let
$$
A=\begin{pmatrix}1 & -1 & -1 & -4 \\ 0 & 0 & 1 & 2 \\ 1 & -1 & 0 & -2\end{pmatrix},\qquad B=\begin{pmatrix}-1 & 1 & 0 & 2 \\ 2 & -2 & 0 & -4 \\ 1 & -1 & 0 & -2\end{pmatrix}.
$$
**(a)** Reduce $A$ and $B$ to RREF (state your EROs). Are $A$ and $B$ row-equivalent? Justify. *[3]*

**(b)** Write down $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$. *[1]*

**(c)** Find the general solution of $A\mathbf x=\mathbf 0$ and of $B\mathbf x=\mathbf 0$. Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in that of $B\mathbf x=\mathbf 0$, or find a vector showing it is not. Are the solution sets equal? *[3]*

**(d)** Let $\mathbf b=\begin{pmatrix}9 \\ -6 \\ 3\end{pmatrix}$. Given that $\mathbf x_0=\begin{pmatrix}-1 \\ 0 \\ -2 \\ -2\end{pmatrix}$ satisfies $A\mathbf x_0=\mathbf b$, find **all** solutions of $A\mathbf x=\mathbf b$ in the form $\mathbf x=\mathbf x_0+\mathbf y$. *[2]*

**(e)** Let $C=\begin{pmatrix}2 & 0 & 2 \\ 2 & 1 & 1 \\ 2 & -1 & 4\end{pmatrix}$. Without computing an inverse, say which of the following are true for $C$, and explain how they are linked (invertible matrix theorem): (1) $C$ is invertible; (2) $C\mathbf x=\mathbf 0$ has only the trivial solution; (3) $\mathrm{RREF}(C)=I$; (4) $C\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b$. *[1]*


---

## Question 12. True or false? *[20]*

Decide whether each statement is **true** or **false**. If it is true, give a proof; if it is false, give a counterexample and verify that it is one. A bare TRUE/FALSE earns 1 of the 4 marks. Each statement refers to general matrices of the sizes for which the expressions make sense.

**(a)** For all matrices $A,B$ with $AB$ defined, $(AB)^T=A^TB^T$. *[4]*

**(b)** A consistent SLE with fewer equations than unknowns has infinitely many solutions. *[4]*

**(c)** If $A$ is an invertible $n\times n$ matrix then $A\mathbf x=\mathbf b$ has exactly one solution for every $\mathbf b\in\mathbb R^n$. *[4]*

**(d)** For every invertible matrix $A$, $\det(A^{-1})=\det A$. *[4]*

**(e)** If $A\mathbf x=\mathbf b$ is inconsistent, then $\operatorname{rank}(A)<\operatorname{rank}([A\mid\mathbf b])$. *[4]*


*End of paper.*
