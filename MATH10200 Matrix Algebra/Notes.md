# W1 SLEs and EROs
Gaussian elimination -> Gauss-Jordan algorithm

> A pair of ($x_{0}, y_{0}$) is a solution of ($ax+by=c$) if it makes the equation true. The set of all solutions of a linear equation is called solution set

#### ERO operations
- Multiply an equation by a non-zero constant
- Add equation to another equation
- Interchange two rows

> Back substitution: Iteratively substitute the values back in when matrix is in REF

#### REF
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

# W2 Gauss Jordan and RREF
Gauss-Jordan puts the matrix in RREF
> A matrix is in reduced row-echelon form (RREF) if
> - It's in REF
> - If a column has a leading, all other entries are 0

*RREF is unique but REF can be non-unique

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
- Consistent: Infinite solutions (Free variables exist), One solution (No free variables)
- Inconsistent: No solutions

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
$$

$$
\xrightarrow{R_3 + 2R_2}
\begin{pmatrix}
1 & -1 & 1 & 2 & 0 \\
0 & 1 & 0 & -1 & 10 \\
0 & 0 & 3 & 3 & 22 \\
0 & 0 & 2 & 3 & -6
\end{pmatrix}
\xrightarrow{\begin{matrix} \frac{1}{3}R_3 \\ R_4 - \frac{2}{3}R_3 \end{matrix}}
\begin{pmatrix}
1 & -1 & 1 & 2 & 0 \\
0 & 1 & 0 & -1 & 10 \\
0 & 0 & 1 & 1 & \frac{22}{3} \\
0 & 0 & 0 & 1 & 2
\end{pmatrix}
$$

$$
\xrightarrow{\begin{matrix} R_2 - 3R_4 \\ R_1 - 2R_4 \end{matrix}} \downarrow R_3 - R_4
$$

$$
\begin{pmatrix}
1 & -1 & 0 & 0 & -4 \\
0 & 1 & 0 & 0 & 4 \\
0 & 0 & 1 & 0 & 0 \\
0 & 0 & 0 & 1 & 2
\end{pmatrix}
\xrightarrow{\begin{matrix} R_2 - 4R_3 \\ R_1 + R_2 \end{matrix}}
\begin{pmatrix}
1 & 0 & 0 & 0 & 0 \\
0 & 1 & 0 & 0 & 4 \\
0 & 0 & 1 & 0 & 0 \\
0 & 0 & 0 & 1 & 2
\end{pmatrix}
$$

Solution set: $\{ (0,4,0,2) \}$
