# W1 SLEs and EROs
Gaussian elimination -> Gauss-Jordan algorithm

> A pair of ($x_{0}, y_{0}$) is a solution of ($ax+by=c$) if it makes the equation true. The set of all solutions of a linear equation is called solution set

ERO operations
- Multiply an equation by a non-zero constant
- Add equation to another equation
- Interchange two rows

> Back substitution: Iteratively substitute the values back in when matrix is in REF

REF
- First non-zero entry in each row is 1 (pivot)
- If column has a pivot, then everything else is 0 below the pivot
- Pivots move from left to right
- All zeroed rows are grouped at the bottom

$$
\begin{bmatrix}
1 & 0 & 2 & 1 \\
0 & 0 & 1 & 2 \\
0 & 0 & 0 & 0
\end{bmatrix}
$$
