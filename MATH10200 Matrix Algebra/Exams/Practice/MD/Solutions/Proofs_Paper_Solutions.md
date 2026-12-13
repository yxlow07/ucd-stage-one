# MATH10200 Proofs Paper: Solutions

*Each answer starts with how to approach it, then the proof as you would write it.*

## How to start any proof

| The question says | What to write first |
|---|---|
| Show $X=Y$ (matrices) | Start from one side and reach the other, or compare $(i,j)$ entries |
| Show $B$ is the inverse of $A$ | Multiply them and get $I$ |
| Show $S$ is symmetric | Compute $S^T$ and get $S$ |
| $\mathbf u$ is a solution | $A\mathbf u=\mathbf b$ |
| If and only if | Two separate proofs: $\Rightarrow$ and $\Leftarrow$ |
| Unique / at most one | Suppose there are two, show they are equal |
| Not invertible | Suppose it is, find a contradiction |
| For all $n$ | Induction: $n=1$, assume $n$, prove $n+1$ |
| True or false | Test small matrices ($I$, $0$, one non-zero entry) before trying to prove |

## 1. **Systems of linear equations.**

Throughout, $A$ is an $m\times n$ matrix and $\mathbf b\in\mathbb R^m$.

**(a)** Show that if $\mathbf u$ and $\mathbf v$ are solutions of $A\mathbf x=\mathbf b$, then $\mathbf u-\mathbf v$ is a solution of $A\mathbf x=\mathbf 0$.

*How to start:* "$\mathbf u$ is a solution" means exactly $A\mathbf u=\mathbf b$. Write that down for both, then multiply $A$ into the thing you are asked about.

We know $A\mathbf u=\mathbf b$ and $A\mathbf v=\mathbf b$. So $A(\mathbf u-\mathbf v)=A\mathbf u-A\mathbf v=\mathbf b-\mathbf b=\mathbf 0$.

**(b)** Let $\mathbf x_b$ be one solution of $A\mathbf x=\mathbf b$. Show that the solutions of $A\mathbf x=\mathbf b$ are exactly the vectors $\mathbf x_b+\mathbf y$ with $A\mathbf y=\mathbf 0$.

*How to start:* "Exactly" means two directions: every such vector is a solution, and every solution is such a vector.

**($\Leftarrow$)** If $A\mathbf y=\mathbf 0$ then $A(\mathbf x_b+\mathbf y)=A\mathbf x_b+A\mathbf y=\mathbf b+\mathbf 0=\mathbf b$.

**($\Rightarrow$)** If $A\mathbf x=\mathbf b$, set $\mathbf y=\mathbf x-\mathbf x_b$. Then $A\mathbf y=\mathbf b-\mathbf b=\mathbf 0$ and $\mathbf x=\mathbf x_b+\mathbf y$.

**(c)** Show that if $A\mathbf x=\mathbf b$ has two different solutions, then it has infinitely many.

*How to start:* To show "infinitely many", build a family with one solution for every real number $t$.

Let $\mathbf u\neq\mathbf v$ be solutions and $\mathbf y=\mathbf u-\mathbf v\neq\mathbf 0$. For every $t\in\mathbb R$, $A(\mathbf u+t\mathbf y)=A\mathbf u+tA\mathbf y=\mathbf b+t\,\mathbf 0=\mathbf b$. Since $\mathbf y\neq\mathbf 0$, different $t$ give different vectors, so there are infinitely many solutions.

**(d)** Show that if $\mathbf u,\mathbf v$ solve $A\mathbf x=\mathbf 0$, then so does $s\mathbf u+t\mathbf v$ for all $s,t\in\mathbb R$.

*How to start:* Same method: apply $A$ to $s\mathbf u+t\mathbf v$ and use linearity.

$A(s\mathbf u+t\mathbf v)=sA\mathbf u+tA\mathbf v=s\mathbf 0+t\mathbf 0=\mathbf 0$.

**(e)** True or false? If $m<n$, then $A\mathbf x=\mathbf b$ has infinitely many solutions.

*How to start:* Be suspicious: fewer equations than unknowns says nothing about whether the equations contradict each other.

**FALSE.** Take $A=\begin{pmatrix}1&0&0\\1&0&0\end{pmatrix}$ and $\mathbf b=\begin{pmatrix}0\\1\end{pmatrix}$. The equations say $x_1=0$ and $x_1=1$, so there is no solution.

**(f)** True or false? If $m<n$, then $A\mathbf x=\mathbf 0$ has a solution $\mathbf x\neq\mathbf 0$.

*How to start:* A homogeneous system is always consistent, so the only question is whether there is a free variable. Count leading 1s.

**TRUE.** The RREF of $A$ has at most one leading 1 per row, so at most $m<n$ leading variables. So at least one variable is free. Setting it equal to $1$ gives a solution that is not $\mathbf 0$.

## 2. **Matrix algebra and transpose.**

**(a)** Let $A$ be $m\times n$ and $B$ be $n\times p$. Show that $(AB)^T=B^TA^T$.

*How to start:* To show two matrices are equal: same size, then same $(i,j)$ entry.

Both sides are $p\times m$. For all $i,j$:

$$
((AB)^T)_{ij}=(AB)_{ji}=\sum_{k=1}^nA_{jk}B_{ki}=\sum_{k=1}^n(B^T)_{ik}(A^T)_{kj}=(B^TA^T)_{ij}.
$$

**(b)** Show that $A^TA$ and $AA^T$ are symmetric for every matrix $A$.

*How to start:* "$S$ is symmetric" means $S^T=S$. So transpose it and simplify.

$(A^TA)^T=A^T(A^T)^T=A^TA$, and $(AA^T)^T=(A^T)^TA^T=AA^T$.

**(c)** Let $A,B$ be symmetric $n\times n$ matrices. Show that $AB$ is symmetric **if and only if** $AB=BA$.

*How to start:* "If and only if": prove both directions. First simplify $(AB)^T$, which both directions need.

Because $A,B$ are symmetric, $(AB)^T=B^TA^T=BA$.

**($\Rightarrow$)** If $AB$ is symmetric, $AB=(AB)^T=BA$.

**($\Leftarrow$)** If $AB=BA$, then $(AB)^T=BA=AB$.

**(d)** Show that if $AB=BA$, then $A$ commutes with $B^2$, and $A^2$ commutes with $B^2$.

*How to start:* Write the powers out as products and swap one adjacent $A$ and $B$ at a time.

$AB^2=(AB)B=(BA)B=B(AB)=B(BA)=B^2A$. Then $A^2B^2=A(AB^2)=A(B^2A)=(AB^2)A=(B^2A)A=B^2A^2$.

**(e)** True or false? $(A+B)^2=A^2+2AB+B^2$ for all $n\times n$ matrices $A,B$.

*How to start:* Expand it carefully: $(A+B)^2=A^2+AB+BA+B^2$. It fails when $AB\neq BA$, so pick two matrices that do not commute.

**FALSE.** $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\1&0\end{pmatrix}$. Then $(A+B)^2=I$, but $A^2+2AB+B^2=\begin{pmatrix}2&0\\0&0\end{pmatrix}$.

**(f)** True or false? If $AB=0$ for square matrices $A,B$, then $BA=0$.

*How to start:* Try $2\times 2$ matrices made mostly of zeros.

**FALSE.** $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$, $B=\begin{pmatrix}1&0\\0&0\end{pmatrix}$ give $AB=0$ but $BA=\begin{pmatrix}0&1\\0&0\end{pmatrix}\neq0$.

## 3. **Inverses.**

All matrices here are $n\times n$.

**(a)** Show that a matrix has at most one inverse.

*How to start:* To show something is unique, suppose there are two and prove they are equal.

Let $B,C$ both be inverses of $A$. Then $B=BI=B(AC)=(BA)C=IC=C$.

**(b)** Show that if $A,B$ are invertible, then $AB$ is invertible and $(AB)^{-1}=B^{-1}A^{-1}$.

*How to start:* You are **given** the candidate inverse. Multiply it by $AB$ on both sides and get $I$.

$(AB)(B^{-1}A^{-1})=A(BB^{-1})A^{-1}=AA^{-1}=I$ and $(B^{-1}A^{-1})(AB)=B^{-1}(A^{-1}A)B=B^{-1}B=I$.

**(c)** Show that if $A$ is invertible, then $A^T$ is invertible and $(A^T)^{-1}=(A^{-1})^T$.

*How to start:* Again check the candidate. Use $(XY)^T=Y^TX^T$.

$A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I$ and $(A^{-1})^TA^T=(AA^{-1})^T=I$.

**(d)** Show that if $A$ is invertible, then $A^{-1}$ is invertible and $(A^{-1})^{-1}=A$.

*How to start:* What must you multiply $A^{-1}$ by to get $I$?

$A^{-1}A=I$ and $AA^{-1}=I$. These say precisely that $A$ is an inverse of $A^{-1}$.

**(e)** Show that if $A$ is invertible, then $A\mathbf x=\mathbf b$ has exactly one solution.

*How to start:* "Exactly one" is two claims: at least one (existence) and at most one (uniqueness).

**Existence:** $A(A^{-1}\mathbf b)=(AA^{-1})\mathbf b=\mathbf b$. **Uniqueness:** if $A\mathbf x=\mathbf b$, multiply on the left by $A^{-1}$ to get $\mathbf x=A^{-1}\mathbf b$.

**(f)** A matrix $A$ is a zero divisor if $AB=0$ for some $B\neq0$. Show that a zero divisor is not invertible.

*How to start:* "Is **not** something" is a good place for proof by contradiction: assume it is.

Suppose $AB=0$, $B\neq 0$, and $A^{-1}$ exists. Then $B=IB=(A^{-1}A)B=A^{-1}(AB)=A^{-1}0=0$, contradicting $B\neq0$.

**(g)** Suppose $A^2-3A+I=0$. Show that $A$ is invertible and find $A^{-1}$ in terms of $A$.

*How to start:* Rearrange the equation into the form $A\times(\text{something})=I$.

$3A-A^2=I$, so $A(3I-A)=I$ and also $(3I-A)A=I$. Hence $A$ is invertible with $A^{-1}=3I-A$.

**(h)** Show by induction that if $A$ is invertible then $(A^k)^{-1}=(A^{-1})^k$ for all $k\ge1$.

*How to start:* Induction: check $k=1$, assume it for $k$, then write $A^{k+1}=A^kA$.

$k=1$ is clear. Assume $(A^k)^{-1}=(A^{-1})^k$. Then $(A^{k+1})^{-1}=(A^kA)^{-1}=A^{-1}(A^k)^{-1}=A^{-1}(A^{-1})^k=(A^{-1})^{k+1}$.

**(i)** True or false? If $AB$ is invertible, then both $A$ and $B$ are invertible. (You may use $\det(AB)=\det A\det B$, and that $M$ is invertible exactly when $\det M\neq0$.)

*How to start:* A product statement about invertibility: determinants turn it into a statement about numbers.

**TRUE.** $AB$ invertible gives $\det(AB)\neq0$. But $\det(AB)=\det A\,\det B$, so $\det A\neq0$ and $\det B\neq0$. Hence both are invertible.

**(j)** True or false? If $A$ and $B$ are invertible, then $A+B$ is invertible.

*How to start:* Make the sum cancel.

**FALSE.** $A=I$ and $B=-I$ are invertible, but $A+B=0$ is not.

## 4. **Elementary matrices, row-equivalence and rank.**

**(a)** Show that every elementary matrix is invertible and that its inverse is elementary.

*How to start:* An elementary matrix is one row operation done to $I$. Each row operation can be undone.

The reverse of $R_i\leftrightarrow R_j$ is the same swap; of $R_i\to\lambda R_i$ ($\lambda\neq0$) is $R_i\to\lambda^{-1}R_i$; of $R_i\to R_i+\lambda R_j$ is $R_i\to R_i-\lambda R_j$. If $E$ performs an operation and $F$ performs its reverse, then $FE=EF=I$. So $E^{-1}=F$, which is elementary.

**(b)** Show that a square matrix is invertible **if and only if** it is a product of elementary matrices.

*How to start:* Two directions. For one of them, use what Gauss-Jordan does to an invertible matrix.

**($\Rightarrow$)** If $A$ is invertible, its RREF is $I$, so $E_k\cdots E_1A=I$ for elementary $E_i$. Then $A=E_1^{-1}\cdots E_k^{-1}$, and each $E_i^{-1}$ is elementary.

**($\Leftarrow$)** Elementary matrices are invertible, and a product of invertible matrices is invertible.

**(c)** Show that row-equivalence is an equivalence relation on $m\times n$ matrices.

*How to start:* Name the three properties and prove each: reflexive, symmetric, transitive.

**Reflexive:** $A$ is obtained from $A$ by no operations. **Symmetric:** if $B$ comes from $A$ by a sequence of EROs, doing the reverse operations in the reverse order takes $B$ back to $A$. **Transitive:** if $A\to B$ and $B\to C$, doing the first sequence then the second takes $A$ to $C$.

**(d)** Show that if $B$ is row-equivalent to $A$, then $A\mathbf x=\mathbf 0$ and $B\mathbf x=\mathbf 0$ have the same solutions.

*How to start:* Turn "row-equivalent" into an equation: $B=PA$ with $P$ invertible. Then show each solution set is inside the other.

$B=E_k\cdots E_1A=PA$ where $P$ is invertible. If $A\mathbf x=\mathbf 0$ then $B\mathbf x=PA\mathbf x=\mathbf 0$. If $B\mathbf x=\mathbf 0$ then $A\mathbf x=P^{-1}B\mathbf x=\mathbf 0$.

**(e)** True or false? Any two matrices of the same size and the same rank are row-equivalent.

*How to start:* Row-equivalent matrices have the same RREF. So find two different RREFs with the same number of leading 1s.

**FALSE.** $\begin{pmatrix}1&0\\0&0\end{pmatrix}$ and $\begin{pmatrix}0&1\\0&0\end{pmatrix}$ both have rank $1$ and are already in RREF, but they are different, so they are not row-equivalent.

**(f)** True or false? If $A$ is $n\times n$ with $\operatorname{rank}(A)=n$, then $A$ is invertible.

*How to start:* What does the RREF look like if there are $n$ leading 1s in $n$ columns?

**TRUE.** Rank $n$ means the RREF has a leading 1 in every row and every column, so it is $I$. Then $E_k\cdots E_1A=I$, and $A=E_1^{-1}\cdots E_k^{-1}$ is invertible.

## 5. **Determinants.**

All matrices here are $n\times n$.

**(a)** Show that if $A$ is invertible, then $\det A\neq0$ and $\det(A^{-1})=\dfrac1{\det A}$.

*How to start:* Start from $AA^{-1}=I$ and take $\det$ of both sides.

$\det A\,\det(A^{-1})=\det(AA^{-1})=\det I=1$. So $\det A\neq0$, and dividing gives the result.

**(b)** Show that $\det(\lambda A)=\lambda^n\det A$.

*How to start:* Write $\lambda A$ as a product so that $\det(XY)=\det X\det Y$ applies.

$\lambda A=(\lambda I)A$. The matrix $\lambda I$ is diagonal with $n$ entries equal to $\lambda$, so $\det(\lambda I)=\lambda^n$. Hence $\det(\lambda A)=\lambda^n\det A$.

**(c)** Show that a matrix with two equal rows has determinant $0$.

*How to start:* What happens to the matrix, and to its determinant, if you swap the equal rows?

Swapping the two equal rows leaves $A$ unchanged, but a row swap multiplies $\det$ by $-1$. So $\det A=-\det A$, which gives $\det A=0$.

**(d)** Show that if $P$ is invertible, then $\det(P^{-1}AP)=\det A$.

*How to start:* Determinants are numbers, so you may reorder them even though matrices do not commute.

$\det(P^{-1}AP)=\det(P^{-1})\det A\det P=\dfrac1{\det P}\det A\det P=\det A$.

**(e)** Suppose $n$ is odd and $A^T=-A$. Show that $\det A=0$.

*How to start:* Take $\det$ of both sides of $A^T=-A$ and use the two rules for $A^T$ and $\lambda A$.

$\det A=\det(A^T)=\det(-A)=(-1)^n\det A=-\det A$ since $n$ is odd. So $\det A=0$.

**(f)** True or false? If $A^2=A$, then $\det A$ is $0$ or $1$.

*How to start:* Turn the matrix equation into an equation for the number $d=\det A$.

**TRUE.** $(\det A)^2=\det(A^2)=\det A$, so $\det A(\det A-1)=0$.

**(g)** True or false? $\det(A+B)=\det A+\det B$.

*How to start:* There is no sum rule. Test with $I$.

**FALSE.** For $A=B=I_2$: $\det(2I)=4$ but $\det I+\det I=2$.

## 6. **Adjoint, triangular matrices and LU.**

You may use $A\operatorname{adj}A=(\operatorname{adj}A)A=(\det A)I$.

**(a)** Show that if $\det A\neq0$, then $A$ is invertible with $A^{-1}=\dfrac{1}{\det A}\operatorname{adj}A$.

*How to start:* Divide the given identity by the number $\det A$.

$A\left(\frac1{\det A}\operatorname{adj}A\right)=\frac1{\det A}(\det A)I=I$. In the same way $\left(\frac1{\det A}\operatorname{adj}A\right)A=I$, so $A^{-1}=\frac1{\det A}\operatorname{adj}A$.

**(b)** Show that if $A$ is $n\times n$ and invertible, then $\det(\operatorname{adj}A)=(\det A)^{n-1}$.

*How to start:* Take $\det$ of the given identity. Remember $\det(kI)=k^n$.

$\det A\,\det(\operatorname{adj}A)=\det((\det A)I)=(\det A)^n$. Divide by $\det A\neq0$.

**(c)** True or false? If $A$ has integer entries and $\det A=1$, then $A^{-1}$ has integer entries.

*How to start:* Use the adjoint formula: what are cofactors made of?

**TRUE.** Each cofactor is plus or minus a determinant of a matrix of integers, so it is an integer. $A^{-1}=\frac11\operatorname{adj}A$ therefore has integer entries.

**(d)** Show that the product of two lower triangular $n\times n$ matrices is lower triangular.

*How to start:* "Lower triangular" means $L_{ij}=0$ whenever $i<j$. Show the product has that property.

Take $i<j$. $(LM)_{ij}=\sum_kL_{ik}M_{kj}$. If $k>i$ then $L_{ik}=0$. If $k\le i$ then $k<j$, so $M_{kj}=0$. Every term is $0$.

**(e)** Show that if $A=LU$, where $L$ is lower triangular with $1$s on its diagonal and $U$ is upper triangular, then $\det A=u_{11}u_{22}\cdots u_{nn}$.

*How to start:* Product rule, then the determinant of a triangular matrix.

$\det A=\det L\det U$. A triangular determinant is the product of the diagonal, so $\det L=1$ and $\det U=u_{11}\cdots u_{nn}$.

**(f)** Show that $\begin{pmatrix}0&1\\1&0\end{pmatrix}$ has no $LU$-decomposition.

*How to start:* Assume it has one, write $L$ and $U$ with unknown entries, and find a contradiction.

Suppose $\begin{pmatrix}l_1&0\\l_2&l_3\end{pmatrix}\begin{pmatrix}u_1&u_2\\0&u_3\end{pmatrix}=\begin{pmatrix}0&1\\1&0\end{pmatrix}$. Comparing entries: $l_1u_1=0$, $l_1u_2=1$, $l_2u_1=1$. The second gives $l_1\neq0$, so the first gives $u_1=0$. Then $l_2u_1=0\neq1$. Contradiction.

## 7. **Induction and graphs.**

**(a)** Show by induction that $\begin{pmatrix}1&1\\0&1\end{pmatrix}^n=\begin{pmatrix}1&n\\0&1\end{pmatrix}$ for all $n\ge1$.

*How to start:* Base case, assumption, then multiply the assumed formula by one more copy of the matrix.

True for $n=1$. Assume it for $n$. Then

$$
\begin{pmatrix}1&1\\0&1\end{pmatrix}^{n+1}=\begin{pmatrix}1&n\\0&1\end{pmatrix}\begin{pmatrix}1&1\\0&1\end{pmatrix}=\begin{pmatrix}1&n+1\\0&1\end{pmatrix}.
$$

This is the formula for $n+1$.

**(b)** Show that if $AB=BA$, then $(AB)^n=A^nB^n$ for all $n\ge1$.

*How to start:* Induction. In the step you will need to move $A$ past $B^n$, so prove that first.

First, $B^nA=AB^n$: true for $n=1$, and if true for $n$ then $B^{n+1}A=B(B^nA)=B(AB^n)=(BA)B^n=AB^{n+1}$.

Now $(AB)^1=AB$. If $(AB)^n=A^nB^n$, then $(AB)^{n+1}=A^nB^nAB=A^n(B^nA)B=A^n(AB^n)B=A^{n+1}B^{n+1}$.

**(c)** Let $G$ be the adjacency matrix of a directed graph. Show that $(G^2)_{ij}$ is the number of walks of length $2$ from vertex $i$ to vertex $j$.

*How to start:* Write out the sum for $(G^2)_{ij}$ and say what each term means.

$(G^2)_{ij}=\sum_kG_{ik}G_{kj}$. A term is $1$ exactly when both edges $i\to k$ and $k\to j$ exist, and is $0$ otherwise. So the sum counts the walks $i\to k\to j$, one for each middle vertex $k$.

**(d)** Show that if $G$ is symmetric, then $G^k$ is symmetric for every $k\ge1$.

*How to start:* Transpose $G^k$. The rule $(XY)^T=Y^TX^T$ extends to any number of factors.

$(G^k)^T=(GG\cdots G)^T=G^TG^T\cdots G^T=(G^T)^k=G^k$.

## 8. **True or false (as in the final exam question).**

Decide whether each statement is true or false. Give a proof if it is true and a counterexample if it is false.

**(a)** A square matrix with a row of zeros is not invertible.

*How to start:* Look at that row in the product $AB$.

**TRUE.** If row $i$ of $A$ is zero, then row $i$ of $AB$ is zero for every $B$. Row $i$ of $I$ is not zero, so $AB\neq I$ for every $B$.

**(b)** If $A^2=0$, then $A=0$.

*How to start:* Think of a matrix with a single non-zero entry off the diagonal.

**FALSE.** $A=\begin{pmatrix}0&1\\0&0\end{pmatrix}$ has $A^2=0$ but $A\neq0$.

**(c)** If $AB=AC$ and $A\neq0$, then $B=C$.

*How to start:* $A\neq0$ is weaker than $A$ invertible. Use a matrix that wipes out a row.

**FALSE.** $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=0$, $C=\begin{pmatrix}0&0\\0&1\end{pmatrix}$: then $AB=AC=0$ but $B\neq C$.

**(d)** If $\det A=\det B$, then $A$ and $B$ are row-equivalent.

*How to start:* Two matrices with determinant $0$ can still have different ranks.

**FALSE.** $A=0$ (the $2\times2$ zero matrix) and $B=\begin{pmatrix}1&0\\0&0\end{pmatrix}$ both have determinant $0$. But $\operatorname{rank}A=0$ and $\operatorname{rank}B=1$, so they are not row-equivalent.

**(e)** If $A$ is $n\times n$ and $A\mathbf x=\mathbf b$ is consistent for **every** $\mathbf b\in\mathbb R^n$, then $A$ is invertible.

*How to start:* Suppose $A$ is not invertible, and construct one bad $\mathbf b$.

**TRUE.** Let $R=PA$ be the RREF, with $P$ invertible. If $A$ is not invertible, then the last row of $R$ is zero. Take $\mathbf b=P^{-1}\mathbf e_n$, where $\mathbf e_n$ is the last column of $I$. Then $A\mathbf x=\mathbf b$ is equivalent to $R\mathbf x=\mathbf e_n$, whose last row reads $0=1$. That contradicts consistency, so $A$ is invertible.

