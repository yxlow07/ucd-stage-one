# W1 SLEs and EROs
Gaussian elimination -> Gauss-Jordan algorithm

> A pair of ($x_{0}, y_{0}$) is a solution of ($ax+by=c$) if it makes the equation true. The set of all solutions of a linear equation is called solution set

#### ERO operations
- Multiply an equation by a non-zero constant
- Add equation to another equation
- Interchange two rows

> Back substitution: Iteratively substitute the values back in when matrix is in REF

#### REF

> - First non-zero entry in each row is 1 (pivot)
> - If column has a pivot, then everything else is 0 below the pivot
> - Pivots move from left to right
> - All zeroed rows are grouped at the bottom

$$
\begin{bmatrix}
1 & 0 & 2 & 1 \\
0 & 0 & 1 & 2 \\
0 & 0 & 0 & 0
\end{bmatrix}
$$

#### Results of applying EROs
- If row operations does not cause matrix operation to *"lose information"*, the solution set is the same
- E.g.
	- ${}R_{1}\to R_{1}+R_{2}{}$ : Does not lose information, solution set is the same
	- ${}R_{1}\to R_{2}+R_{3}{}$ : Lose information of ${}R_{1}{}$, solution set is not the same, however new solution set contains the old solution set. ${}Sol_{original} \in Sol_{new}{}$
	- A pair of SLEs $(A,B)$ have the same solution set if sequence of EROs bring ${}A\to B{}$
# W2 Gauss Jordan and RREF
Gauss-Jordan puts the matrix in RREF

> A matrix is in reduced row-echelon form (RREF) if
> - It's in REF
> - If a column has a leading, all other entries are 0 (Everything above a leading 1 is zero'able)

*RREF is unique but REF can be non-unique
$$
\begin{pmatrix}
1 & -1 & 1 & 2 & 0 \\
2 & 1 & -1 & -2 & 8 \\
1 & -3 & 2 & 7 & 2 \\
1 & -1 & 3 & 5 & -6
\end{pmatrix}
\xrightarrow{\begin{matrix} R_3 - R_1 \\ R_4 - R_1 \\ R_2 - 2R_1 \end{matrix}}
\begin{pmatrix}
1 & -1 & 1 & 2 & 0 \\
0 & 3 & -3 & -6 & 8 \\
0 & -2 & 3 & 5 & 2 \\
0 & 0 & 2 & 3 & -6
\end{pmatrix}
\xrightarrow{R_2 + R_3}
\begin{pmatrix}
1 & -1 & 1 & 2 & 0 \\
0 & 1 & 0 & -1 & 10 \\
0 & -2 & 3 & 5 & 2 \\
0 & 0 & 2 & 3 & -6
\end{pmatrix}
\dots
$$
$$
\begin{bmatrix}
1 & 0 & 0 & 0 & 0 \\
0 & 1 & 0 & 0 & 4 \\
0 & 0 & 1 & 0 & 0 \\
0 & 0 & 0 & 1 & 2
\end{bmatrix}
$$
$$ \text{Solution Set: } \{ (0,4,0,2) \} $$

Any variables that can't be cleared is called a leading variables / free variable

SLEs can be 
- **Consistent**: *Infinite* solutions (Free variables exist), *One* solution (No free variables)
- **Inconsistent**: *No* solutions

## Additional Note
$$
\begin{array}{l}
\text{Problem: Find values of a where the SLE has a solution} \\
\begin{pmatrix}
a & 1 & 1 \\
2 & a-1 & 1
\end{pmatrix} \\ \\
\text{Solution:}
\end{array}
$$
$$
\begin{pmatrix}
a & 1 & 1 \\
2 & a-1 & 1
\end{pmatrix}
\xrightarrow{R_{1}\leftrightarrow R_{2}}
\begin{pmatrix}
2 & a-1 & 1 \\
a & 1 & 1
\end{pmatrix}
\xrightarrow{\begin{array}{c}\\R_{2}-\frac{a}{2}R_{1}\\{\frac{1}{2}R_{1}}\end{array}}
\begin{pmatrix}
1 & \frac{a-1}{2} & \frac{1}{2} \\
0 & \frac{{2-a^2+a}}{2} & \frac{{2-a}}{2}
\end{pmatrix}
$$
$$
\begin{array}{c}
\dots \xrightarrow{2R_{2}}
\begin{pmatrix}
1 & \frac{{a-1}}{2} & \frac{1}{2} \\
0 & 2-a^2+a & 2-a
\end{pmatrix} \\ \\
\text{To find when the matrix has no solutions, we use the condition that } 0=c, c \in \mathbb{R} \text{ has no solution if } 2-a \neq 0 \\ \\
2-a^2+1 \neq 0 \\
a^2-a-2 \neq 0 \\
(a-2)(a+1) \neq 0 \\
a\neq2,a\neq-1 \\
 \\
\text{So by substituting }a=2 \text{ and } a=-1, \text{We find that when }a=2, 0=0, \infty \text{ solutions, } a=-1 \text{ yields no solutions}
\end{array}
$$

# W3 Network Flow
In a *balanced network*, *in flow* is equal to *out flow* ${}\to{}$ *formulate 1 more constraint/equation*
To solve the problem, model each question as a graph (vertex and edges), then model as an SLE.

![[Pasted image 20260927014642.png]]
$$
\begin{array}{l}
\text{We want to find combination so it is } 10Ph + 9K + 10N \\
Ph: 10 = 2x+y+z \\
K: 9 = 3x+3y \\
N: 10 = 5x+4y+z \\
 \\
\text{To know whether there will be a solution, check if augmented matrix is consistent.} \\ \\
\left(
\begin{array}{ccc|c}
2 & 1 & 1 & 10 \\
3 & 3 & 0 & 9 \\
5 & 4 & 1 & 10
\end{array}
\right) \xrightarrow{ \begin{array}{c}\\
R_{1} \leftrightarrow R_{2} \\
R_{1} \to \frac{1}{3} R_{1}
\end{array} } \left(
\begin{array}{ccc|c}
1 & 1 & 0 & 3 \\
2 & 1 & 1 & 10 \\
5 & 4 & 1 & 10
\end{array}
\right) \xrightarrow{ \begin{array}{c} \\
R_{2} - 2R_{1} \\
R_{3} - 5R_{1}
\end{array} } \left(
\begin{array}{ccc|c}
1 & 1 & 0 & 3 \\
0 & -1 & 1 & 4 \\
0 & -1 & 1 & -5
\end{array}
\right) \\
 \\
\text{As we can see, final 2 rows of the matrix is parallel but not same.} \\
\text{Therefore, there are no solutions to the SLE.}
\end{array}
$$

$$
\begin{array}{c} \\
\text{By making N to 19, the augmented matrix now looks like:} \\
\left(
\begin{array}{ccc|c}
2 & 1 & 1 & 10 \\
3 & 3 & 0 & 9 \\
5 & 4 & 1 & 19
\end{array}
\right) \xrightarrow{ \dots } 
\left(
\begin{array}{ccc|c}
1 & 1 & 0 & 3 \\
0 & -1 & 1 & 4 \\
0 & -1 & 1 & 4
\end{array}
\right) \\
 \\
\text{Now the matrix is consistent as }R_{1}, R_{2} \text{ represent same plane, so infinite solutions}
\end{array}
$$
## homogeneous solution (Assignment 5)***
figure out -> general solutions etc.
# W4 Matrix Algebra
> Vector Space
> Set of elements that can be added together and scaled

$\mathbb{R}^2$ is defined as either a column matrix or a row matrix.
$\mathbb{R}^n:=\set{(x_{1},x_{2},\dots,x_{n}):x_{i}\in\mathbb{R}}$ 

Basic operations of a vector:
- Addition
- Scalar multiplication

Length / Modulus: $|(x,y)|:=\sqrt{ x^2 + y^2 }$ 
Scalar product: $<x,y>:=x_{1}y_{1}+\dots+x_{n}y_{n}$ 
# W7 Inverse, Adjoint, Minors, Cofactors and Det

# W8 Dets, Triangular Matrix, Summary
$$
\begin{array}{l} \\
\text{Prove: } \\
\text{If B is the } n \times n \text{ matrix obtained from A by replacing } A_{i} \text{ of A by } \lambda A_{i} \\
\text{then } \det(B) = \lambda \det(A) \\
 \\
\text{Solution: } \\
\text{Let A = } \\
\begin{pmatrix}

\end{pmatrix}
\end{array}
$$