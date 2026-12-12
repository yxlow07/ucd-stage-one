# MATH10200 Matrix Algebra: Practice Examination 4

*Unofficial. Time allowed: 2 hours. Answer all ten questions. Show all steps.*

**1.** Consider the following system of linear equations:

$$
\left\{\begin{array}{rcl}x_1 - x_2 + 2x_3 + x_5 &=& 2 \\ x_3 + x_4 - x_5 &=& 1 \\ x_1 - x_2 + 3x_3 + x_4 &=& 3\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use Gaussian elimination to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**(e)** Write the general solution in the form $\mathbf x=\mathbf x_b+\mathbf y$, where $\mathbf x_b$ is one particular solution and $\mathbf y$ solves the corresponding homogeneous system.

**2.** Let

$$
A=\begin{pmatrix}1 & 2 & -1 \\ 0 & 3 & 4\end{pmatrix},\qquad\mathbf x=\begin{pmatrix}2 \\ -1 \\ 3\end{pmatrix}.
$$

**(a)** Compute $A\mathbf x$ by taking the dot product of each row of $A$ with $\mathbf x$.

**(b)** Write $A\mathbf x$ as a linear combination of the columns of $A$.

**(c)** Is there a vector $\mathbf y\neq\mathbf 0$ with $A\mathbf y=\mathbf 0$? Find one or explain why not.

**3.** Find all $2\times2$ matrices $X$ that satisfy

$$
\begin{pmatrix}2 & 1 \\ 0 & 2\end{pmatrix}X=X\begin{pmatrix}2 & 1 \\ 0 & 2\end{pmatrix}.
$$

**4.** Let $A$ be a $4\times4$ matrix such that $A\,\operatorname{adj}(A)=5I$.

**(a)** Compute $\det A$.

**(b)** Compute $\det(\operatorname{adj}A)$.

**(c)** Compute $\det(2A^{-1})$ and $\det(-A)$.

**(d)** Express $A^{-1}$ in terms of $\operatorname{adj}A$.

**5.** Show that if a square matrix $A$ has an inverse, then that inverse is unique.

**6.** Consider the following system of linear equations, where $a$ and $b$ are parameters.

$$
\left\{\begin{array}{rcl}x + y + z &=& 1 \\ y + 2z &=& 2 \\ x + 2y + az &=& b\end{array}\right.
$$

Determine all pairs $(a,b)$ for which the system has (i) no solution, (ii) a unique solution, (iii) infinitely many solutions. Give the solutions when the system is consistent.

**7.** Let

$$
C=\begin{pmatrix}2 & 1 & 1 \\ 4 & 1 & 3 \\ -2 & 2 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}4 \\ 8 \\ -1\end{pmatrix}.
$$

**(a)** Find an $LU$-decomposition of $C$.

**(b)** Hence solve $C\mathbf x=\mathbf b$.

**(c)** Hence compute $\det C$.

**8.** A gardener has three brands of fertiliser. Each bag of brand $X$ contains 1 kg of nitrogen, 2 kg of phosphorus and 1 kg of potash; each bag of brand $Y$ contains 2 kg, 1 kg and 1 kg respectively; each bag of brand $Z$ contains 1 kg, 1 kg and 3 kg respectively. The garden needs exactly 11 kg of nitrogen, 12 kg of phosphorus and 17 kg of potash. Let $x,y,z$ be the number of bags of each brand used.

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of this system and bring it to reduced row echelon form.

**(c)** Find the general solution of the system.

**(d)** How many bags of each brand should the gardener buy?

**9.** Compute the determinant of

$$
D=\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & 0 & 1 & 0 \\ 2 & 1 & 5 & 1 & 2 \\ 0 & 2 & 1 & 4 & 1 \\ 1 & 0 & 2 & 1 & 4\end{pmatrix}.
$$

**10.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** If an SLE has a free variable, then it has infinitely many solutions.

**(b)** If $A$ and $B$ are $n\times n$ symmetric matrices with $AB=BA$, then $AB$ is symmetric.

**(c)** If $A$ and $B$ are invertible $n\times n$ matrices, then $(AB)^{-1}=A^{-1}B^{-1}$.

**(d)** For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k^n\det A$.

**(e)** Any two $2\times2$ matrices of the same rank are row-equivalent.

&mdash;o0o&mdash;
