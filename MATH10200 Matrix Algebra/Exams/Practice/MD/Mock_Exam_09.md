# MATH10200 Matrix Algebra: Practice Examination 9

*Unofficial. Time allowed: 2 hours. Answer Questions 1 to 4, either Question 5 or 6, and Question 7. Show all steps.*

**1.** Consider the following **homogeneous** system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + 3x_2 + x_4 + 2x_5 &=& 0 \\ 2x_1 + 6x_2 + x_3 + 5x_5 &=& 0 \\ x_1 + 3x_2 + x_3 - x_4 + 3x_5 &=& 0\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**(e)** Write the general solution in vector form, as a linear combination of fixed vectors.

**2.** A nutritionist mixes three foods. One portion of food $P$ gives 2 units of protein, 1 of fat and 3 of fibre; one portion of $Q$ gives 1, 2 and 1 units; one portion of $R$ gives 3, 1 and 2 units. A meal must give exactly 19 units of protein, 14 of fat and 19 of fibre. Let $p,q,r$ be the number of portions of each food.

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of this system and bring it to reduced row echelon form.

**(c)** Find the general solution of the system.

**(d)** Can the meal be made? If so, how many portions of each food are needed?

**3.** Let $P=\begin{pmatrix}1 & 2 \\ 0 & 3\end{pmatrix}$.

**(a)** Find all $2\times2$ matrices $X$ such that $PX=XP$.

**(b)** Show that if square matrices $A$ and $B$ commute, then $A$ commutes with $B^2$.

**(c)** Show that if $A$ and $B$ commute and $A$ is invertible, then $A^{-1}$ commutes with $B$.

**4.** Let

$$
D=\begin{pmatrix}2 & 0 & 1 & 3 \\ 0 & 0 & 4 & 0 \\ 1 & 2 & 5 & 0 \\ 3 & 0 & 2 & 1\end{pmatrix}.
$$

**(a)** Compute $\det D$ using cofactor expansions.

**(b)** Write down the $(2,3)$ cofactor and the $(1,2)$ minor of $D$.

**(c)** Compute $\det(\operatorname{adj}D)$.

Answer either Question 5 **or** Question 6.

**5.** Let

$$
C=\begin{pmatrix}1 & 2 & 0 \\ 0 & 1 & 0 \\ 3 & 6 & 2\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}4 \\ 1 \\ 16\end{pmatrix}.
$$

**(a)** Compute $C^{-1}$ using elementary row operations.

**(b)** Express both $C^{-1}$ and $C$ as products of elementary matrices.

**(c)** Solve $C\mathbf x=\mathbf b$.

**(d)** Does $C$ have an $LU$-decomposition? If so, find one.

**6.** Let

$$
A=\begin{pmatrix}1 & 0 & 2 & 0 & 1 \\ 0 & 1 & -1 & 0 & 2 \\ 0 & 0 & 0 & 1 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 1 & 1 & 0 & 3 \\ 2 & 0 & 4 & 1 & 3 \\ 3 & 1 & 5 & 1 & 6\end{pmatrix}.
$$

**(a)** Determine whether or not $A$ and $B$ are row-equivalent.

**(b)** Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

**(c)** Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in the solution set of $B\mathbf x=\mathbf 0$. Are the solution sets equal? Justify your answer.

Question 7 is compulsory.

**7.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** If some sequence of EROs turns the augmented matrix of an SLE into one containing a row $(0\;0\;\cdots\;0\mid c)$ with $c\neq0$, then the original SLE has no solution.

**(b)** If $A$ and $B$ are symmetric $n\times n$ matrices, then $AB$ is symmetric.

**(c)** If $A$ is invertible, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

**(d)** Adding $\lambda$ times one row to another row multiplies the determinant by $\lambda$.

**(e)** If $A\mathbf x=\mathbf b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid\mathbf b])$.

oOo
