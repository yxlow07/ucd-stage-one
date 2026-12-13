# MATH10200 Matrix Algebra: Practice Examination 3

*Unofficial. Time allowed: 2 hours. Answer Questions 1 to 4, either Question 5 or 6, and Question 7. Show all steps.*

**1.** Ethane burns in oxygen to give carbon dioxide and water. The unbalanced reaction is

$$
x\,\mathrm{C_2H_6}+y\,\mathrm{O_2}\longrightarrow z\,\mathrm{CO_2}+w\,\mathrm{H_2O}.
$$

The number of atoms of each element must be the same on both sides.

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of this system and bring it to reduced row echelon form.

**(c)** Find the general solution of the system.

**(d)** Balance the equation using the smallest possible positive integers.

**2.** Consider the following system of linear equations, where $h$ is a parameter (and not a variable).

$$
\left\{\begin{array}{rcl}x + hz &=& 1 \\ y + (h + 1)z &=& 2 \\ x + y + (h^{2} + h + 1)z &=& h + 2\end{array}\right.
$$

Find all values of $h$ for which this system has (i) no solution, (ii) exactly one solution, (iii) infinitely many solutions. Solve the system in every case where it is consistent.

**3.** Let

$$
A=\begin{pmatrix}1 & 2 \\ 2 & 4\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 2 & 0\end{pmatrix}.
$$

**(a)** Find **all** $2\times2$ matrices $X$ such that $AX=B$.

**(b)** Find a non-zero matrix $Y$ with $AY=0$.

**(c)** Show that if a square matrix is a zero divisor then it is not invertible.

**(d)** Is $A$ invertible? How many solutions $X$ does $AX=I$ have?

**4.** Let

$$
C=\begin{pmatrix}1 & 2 & 1 \\ 0 & 1 & 1 \\ 1 & 0 & 2\end{pmatrix},\qquad H=\begin{pmatrix}1 & 0 & 0 \\ 0 & 0 & 1 \\ 0 & 1 & 0\end{pmatrix}.
$$

**(a)** Decide whether $C$ is invertible and, if it is, compute $C^{-1}$ by using elementary row operations (perform one operation at a time and keep track of them).

**(b)** Compute the determinant of $C$.

**(c)** Compute the determinant of $HC$.

Answer either Question 5 **or** Question 6.

**5.** A directed graph on the vertices $1,2,3,4$ is shown below.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="440" height="320" viewBox="0 0 440 320"><line x1="109.0" y1="60.0" x2="286.0" y2="60.0" stroke="#000" stroke-width="2.2"/><polygon points="291.0,60.0 281.9,55.9 281.9,64.1" fill="#000"/><text x="200" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="310.0" y1="79.0" x2="310.0" y2="206.0" stroke="#000" stroke-width="2.2"/><polygon points="310.0,211.0 314.1,201.9 305.9,201.9" fill="#000"/><text x="323" y="150" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="295.0" y1="218.4" x2="109.0" y2="74.7" stroke="#000" stroke-width="2.2"/><polygon points="105.0,71.6 109.8,80.4 114.8,74.0" fill="#000"/><text x="208" y="140" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="291.0" y1="230.0" x2="114.0" y2="230.0" stroke="#000" stroke-width="2.2"/><polygon points="109.0,230.0 118.1,234.1 118.1,225.9" fill="#000"/><text x="200" y="222" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="90.0" y1="211.0" x2="90.0" y2="84.0" stroke="#000" stroke-width="2.2"/><polygon points="90.0,79.0 85.9,88.1 94.1,88.1" fill="#000"/><text x="103" y="150" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="295.0" y1="71.6" x2="109.0" y2="215.3" stroke="#000" stroke-width="2.2"/><polygon points="105.0,218.4 114.8,216.0 109.8,209.6" fill="#000"/><text x="192" y="140" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><circle cx="90" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="90" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17">1</text><circle cx="310" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="310" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17">2</text><circle cx="310" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="310" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17">3</text><circle cx="90" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="90" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17">4</text></svg></div>

**(a)** Write down its adjacency matrix $G$.

**(b)** Compute $G^2$ and $G^3$.

**(c)** How many walks of length $3$ are there from vertex $1$ to vertex $1$? List them.

**(d)** Find all $2\times2$ matrices which commute with $P=\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix}$.

**6.** Let

$$
D=\begin{pmatrix}2 & 4 & 0 & 2 \\ 1 & 2 & 1 & 3 \\ 0 & 1 & 3 & 1 \\ 3 & 7 & 2 & 4\end{pmatrix}.
$$

**(a)** Obtain an upper triangular matrix from $D$ by elementary row operations, and hence compute $\det D$.

**(b)** Compute $\det(2D^T)$.

**(c)** Compute $\det(D^{-1})$.

Question 7 is compulsory.

**7.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** Every homogeneous system of linear equations is consistent.

**(b)** If $AB=0$ for matrices $A,B$ then $A=0$ or $B=0$.

**(c)** Every elementary matrix is invertible, and its inverse is again an elementary matrix.

**(d)** For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k\det A$.

**(e)** If $A$ and $B$ are row-equivalent matrices, then $\operatorname{rank}(A)=\operatorname{rank}(B)$.

oOo
