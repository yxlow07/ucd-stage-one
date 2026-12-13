# MATH10200 Matrix Algebra: Proofs Paper

*Unofficial practice. Show every step, and say which fact you use at each step.*

## 1. **Systems of linear equations.**

Throughout, $A$ is an $m\times n$ matrix and $\mathbf b\in\mathbb R^m$.

**(a)** Show that if $\mathbf u$ and $\mathbf v$ are solutions of $A\mathbf x=\mathbf b$, then $\mathbf u-\mathbf v$ is a solution of $A\mathbf x=\mathbf 0$.

**(b)** Let $\mathbf x_b$ be one solution of $A\mathbf x=\mathbf b$. Show that the solutions of $A\mathbf x=\mathbf b$ are exactly the vectors $\mathbf x_b+\mathbf y$ with $A\mathbf y=\mathbf 0$.

**(c)** Show that if $A\mathbf x=\mathbf b$ has two different solutions, then it has infinitely many.

**(d)** Show that if $\mathbf u,\mathbf v$ solve $A\mathbf x=\mathbf 0$, then so does $s\mathbf u+t\mathbf v$ for all $s,t\in\mathbb R$.

**(e)** True or false? If $m<n$, then $A\mathbf x=\mathbf b$ has infinitely many solutions.

**(f)** True or false? If $m<n$, then $A\mathbf x=\mathbf 0$ has a solution $\mathbf x\neq\mathbf 0$.

## 2. **Matrix algebra and transpose.**

**(a)** Let $A$ be $m\times n$ and $B$ be $n\times p$. Show that $(AB)^T=B^TA^T$.

**(b)** Show that $A^TA$ and $AA^T$ are symmetric for every matrix $A$.

**(c)** Let $A,B$ be symmetric $n\times n$ matrices. Show that $AB$ is symmetric **if and only if** $AB=BA$.

**(d)** Show that if $AB=BA$, then $A$ commutes with $B^2$, and $A^2$ commutes with $B^2$.

**(e)** True or false? $(A+B)^2=A^2+2AB+B^2$ for all $n\times n$ matrices $A,B$.

**(f)** True or false? If $AB=0$ for square matrices $A,B$, then $BA=0$.

## 3. **Inverses.**

All matrices here are $n\times n$.

**(a)** Show that a matrix has at most one inverse.

**(b)** Show that if $A,B$ are invertible, then $AB$ is invertible and $(AB)^{-1}=B^{-1}A^{-1}$.

**(c)** Show that if $A$ is invertible, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

**(d)** Show that if $A$ is invertible, then $A^{-1}$ is invertible and $(A^{-1})^{-1}=A$.

**(e)** Show that if $A$ is invertible, then $A\mathbf x=\mathbf b$ has exactly one solution.

**(f)** A matrix $A$ is a zero divisor if $AB=0$ for some $B\neq0$. Show that a zero divisor is not invertible.

**(g)** Suppose $A^2-3A+I=0$. Show that $A$ is invertible and find $A^{-1}$ in terms of $A$.

**(h)** Show by induction that if $A$ is invertible then $(A^k)^{-1}=(A^{-1})^k$ for all $k\ge1$.

**(i)** True or false? If $AB$ is invertible, then both $A$ and $B$ are invertible. (You may use $\det(AB)=\det A\det B$, and that $M$ is invertible exactly when $\det M\neq0$.)

**(j)** True or false? If $A$ and $B$ are invertible, then $A+B$ is invertible.

## 4. **Elementary matrices, row-equivalence and rank.**

**(a)** Show that every elementary matrix is invertible and that its inverse is elementary.

**(b)** Show that a square matrix is invertible **if and only if** it is a product of elementary matrices.

**(c)** Show that row-equivalence is an equivalence relation on $m\times n$ matrices.

**(d)** Show that if $B$ is row-equivalent to $A$, then $A\mathbf x=\mathbf 0$ and $B\mathbf x=\mathbf 0$ have the same solutions.

**(e)** True or false? Any two matrices of the same size and the same rank are row-equivalent.

**(f)** True or false? If $A$ is $n\times n$ with $\operatorname{rank}(A)=n$, then $A$ is invertible.

## 5. **Determinants.**

All matrices here are $n\times n$.

**(a)** Show that if $A$ is invertible, then $\det A\neq0$ and $\det(A^{-1})=\dfrac1{\det A}$.

**(b)** Show that $\det(\lambda A)=\lambda^n\det A$.

**(c)** Show that a matrix with two equal rows has determinant $0$.

**(d)** Show that if $P$ is invertible, then $\det(P^{-1}AP)=\det A$.

**(e)** Suppose $n$ is odd and $A^T=-A$. Show that $\det A=0$.

**(f)** True or false? If $A^2=A$, then $\det A$ is $0$ or $1$.

**(g)** True or false? $\det(A+B)=\det A+\det B$.

## 6. **Adjoint, triangular matrices and LU.**

You may use $A\operatorname{adj}A=(\operatorname{adj}A)A=(\det A)I$.

**(a)** Show that if $\det A\neq0$, then $A$ is invertible with $A^{-1}=\dfrac{1}{\det A}\operatorname{adj}A$.

**(b)** Show that if $A$ is $n\times n$ and invertible, then $\det(\operatorname{adj}A)=(\det A)^{n-1}$.

**(c)** True or false? If $A$ has integer entries and $\det A=1$, then $A^{-1}$ has integer entries.

**(d)** Show that the product of two lower triangular $n\times n$ matrices is lower triangular.

**(e)** Show that if $A=LU$, where $L$ is lower triangular with $1$s on its diagonal and $U$ is upper triangular, then $\det A=u_{11}u_{22}\cdots u_{nn}$.

**(f)** Show that $\begin{pmatrix}0&1\\1&0\end{pmatrix}$ has no $LU$-decomposition.

## 7. **Induction and graphs.**

**(a)** Show by induction that $\begin{pmatrix}1&1\\0&1\end{pmatrix}^n=\begin{pmatrix}1&n\\0&1\end{pmatrix}$ for all $n\ge1$.

**(b)** Show that if $AB=BA$, then $(AB)^n=A^nB^n$ for all $n\ge1$.

**(c)** Let $G$ be the adjacency matrix of a directed graph. Show that $(G^2)_{ij}$ is the number of walks of length $2$ from vertex $i$ to vertex $j$.

**(d)** Show that if $G$ is symmetric, then $G^k$ is symmetric for every $k\ge1$.

## 8. **True or false (as in the final exam question).**

Decide whether each statement is true or false. Give a proof if it is true and a counterexample if it is false.

**(a)** A square matrix with a row of zeros is not invertible.

**(b)** If $A^2=0$, then $A=0$.

**(c)** If $AB=AC$ and $A\neq0$, then $B=C$.

**(d)** If $\det A=\det B$, then $A$ and $B$ are row-equivalent.

**(e)** If $A$ is $n\times n$ and $A\mathbf x=\mathbf b$ is consistent for **every** $\mathbf b\in\mathbb R^n$, then $A$ is invertible.

oOo
