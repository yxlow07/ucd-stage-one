# MATH10200 Matrix Algebra: Practice Examination 5

*Unofficial. Time allowed: 2 hours. Answer Questions 1 to 4, either Question 5 or 6, and Question 7. Show all steps.*

**1.** Consider the following system of linear equations.

$$
\left\{\begin{array}{rcl}x_1 + x_2 + x_3 &=& 2 \\ x_1 + 2x_2 + x_4 &=& 3 \\ 2x_1 + 3x_2 + x_3 + x_4 &=& 7\end{array}\right.
$$

**(a)** Construct the augmented matrix for this system.

**(b)** Use the Gauss-Jordan algorithm to put the matrix in reduced row echelon form, specifying the elementary row operations you perform.

**(c)** Identify the free variables and the leading variables of this system.

**(d)** Write down the general solution for this system.

**(e)** The constant on the right-hand side of the last equation is replaced by $d$. Find the value of $d$ for which the new system is consistent, and solve it.

**2.** The diagram below shows a network of one-way streets, with flows in vehicles per minute. The in-flow at each node equals the out-flow, and flows are non-negative.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="630" height="380" viewBox="0 0 630 380"><line x1="144.5" y1="167.7" x2="241.7" y2="85.5" stroke="#000" stroke-width="2.2"/><polygon points="245.5,82.3 235.9,85.1 241.2,91.3" fill="#000"/><text x="183" y="116" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">1</tspan></text><line x1="279.0" y1="70.0" x2="406.0" y2="70.0" stroke="#000" stroke-width="2.2"/><polygon points="411.0,70.0 401.9,65.9 401.9,74.1" fill="#000"/><text x="345" y="62" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">2</tspan></text><line x1="437.6" y1="87.4" x2="490.4" y2="208.0" stroke="#000" stroke-width="2.2"/><polygon points="492.4,212.6 492.5,202.6 485.0,205.9" fill="#000"/><text x="484" y="146" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">3</tspan></text><line x1="481.7" y1="235.0" x2="303.2" y2="283.7" stroke="#000" stroke-width="2.2"/><polygon points="298.3,285.0 308.2,286.5 306.1,278.7" fill="#000"/><text x="386" y="250" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">4</tspan></text><line x1="145.3" y1="191.2" x2="260.6" y2="275.8" stroke="#000" stroke-width="2.2"/><polygon points="264.7,278.8 259.7,270.1 254.9,276.7" fill="#000"/><text x="216" y="225" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">x</tspan><tspan font-size="12" dy="4">5</tspan></text><line x1="50.0" y1="180.0" x2="106.0" y2="180.0" stroke="#000" stroke-width="2.2"/><polygon points="111.0,180.0 101.9,175.9 101.9,184.1" fill="#000"/><text x="74" y="169" text-anchor="middle" font-family="KaTeX_Main" font-size="17">40</text><line x1="254.5" y1="51.8" x2="238.4" y2="-1.8" stroke="#000" stroke-width="2.2"/><polygon points="237.0,-6.6 235.7,3.3 243.5,0.9" fill="#000"/><text x="254" y="18" text-anchor="start" font-family="KaTeX_Main" font-size="17">10</text><line x1="498.6" y1="28.8" x2="450.6" y2="57.7" stroke="#000" stroke-width="2.2"/><polygon points="446.3,60.2 456.2,59.0 452.0,52.0" fill="#000"/><text x="472" y="32" text-anchor="end" font-family="KaTeX_Main" font-size="17">25</text><line x1="518.2" y1="235.5" x2="571.8" y2="251.6" stroke="#000" stroke-width="2.2"/><polygon points="576.6,253.0 569.1,246.5 566.7,254.3" fill="#000"/><text x="557" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17">35</text><line x1="280.0" y1="309.0" x2="280.0" y2="365.0" stroke="#000" stroke-width="2.2"/><polygon points="280.0,370.0 284.1,360.9 275.9,360.9" fill="#000"/><text x="269" y="351" text-anchor="end" font-family="KaTeX_Main" font-size="17">20</text><circle cx="130" cy="180" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="130" y="186" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">A</tspan></text><circle cx="260" cy="70" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="260" y="76" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">B</tspan></text><circle cx="430" cy="70" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="430" y="76" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">C</tspan></text><circle cx="500" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="500" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">D</tspan></text><circle cx="280" cy="290" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="280" y="296" text-anchor="middle" font-family="KaTeX_Main" font-size="17"><tspan font-family="KaTeX_Math" font-style="italic">E</tspan></text></svg></div>

**(a)** Write out a system of linear equations that describes the problem.

**(b)** Write down the augmented matrix of the system you have found and bring it to reduced row echelon form.

**(c)** Find the general solution to the system of equations.

**(d)** What is the least value that $x_{1}$ can take in any feasible solution?

**(e)** The street carrying $x_5$ is closed. What are the other flows?

**3.** Let

$$
A=\begin{pmatrix}1 & 2 \\ 0 & 1\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 1 & 1\end{pmatrix},\qquad X=\begin{pmatrix}A&0\\B&A\end{pmatrix}.
$$

**(a)** Compute $A^2$ and $A^3$, and guess a formula for $A^n$.

**(b)** Prove your formula by induction on $n$.

**(c)** Show that $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$, multiplying in blocks.

**(d)** Hence write down $X^{-1}$ as a $4\times4$ matrix.

**4.** Let

$$
A=\begin{pmatrix}1 & 0 & 2 \\ 2 & 1 & 0 \\ 1 & 1 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}5 \\ 4 \\ 4\end{pmatrix}.
$$

**(a)** Compute the matrix of minors of $A$.

**(b)** Compute $\det A$.

**(c)** Write down $\operatorname{adj}(A)$ and $A^{-1}$.

**(d)** Use $A^{-1}$ to solve $A\mathbf x=\mathbf b$.

Answer either Question 5 **or** Question 6.

**5.** Let

$$
C=\begin{pmatrix}1 & 1 & 0 & 1 \\ 2 & 3 & 2 & 2 \\ -1 & 0 & 3 & 0 \\ 0 & 2 & 3 & 1\end{pmatrix},\qquad\mathbf b=\begin{pmatrix}1 \\ 5 \\ 5 \\ 5\end{pmatrix}.
$$

**(a)** Obtain an $LU$-decomposition of $C$.

**(b)** Use Part (a) to solve $C\mathbf x=\mathbf b$.

**(c)** Use Part (a) to compute $\det C$.

**6.** Let

$$
A=\begin{pmatrix}1 & 2 & 0 & 1 \\ 0 & 1 & 1 & 1 \\ 1 & 3 & 1 & 2\end{pmatrix},\qquad B=\begin{pmatrix}1 & 2 & 0 & 1 \\ 1 & 3 & 1 & 2 \\ 2 & 5 & 1 & 3\end{pmatrix}.
$$

**(a)** Determine whether or not $A$ and $B$ are row-equivalent.

**(b)** Compute $\operatorname{rank}(A)$ and $\operatorname{rank}(B)$.

**(c)** Show that the solution set of $A\mathbf x=\mathbf 0$ is contained in the solution set of $B\mathbf x=\mathbf 0$. Are the solution sets equal? Justify your answer.

**(d)** Check that $\mathbf x_b=\begin{pmatrix}-1 \\ 2 \\ 0 \\ 0\end{pmatrix}$ solves $A\mathbf x=\begin{pmatrix}3 \\ 2 \\ 5\end{pmatrix}$, and hence write down all solutions of this equation.

Question 7 is compulsory.

**7.** Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

**(a)** Performing an elementary row operation on the augmented matrix of an SLE does not change the solution set.

**(b)** If $AB=AC$ then $B=C$.

**(c)** A square matrix is invertible if and only if it is a product of elementary matrices.

**(d)** If $\det A=0$ then $A$ has a row of zeros.

**(e)** Row-equivalence of $m\times n$ matrices is an equivalence relation.

oOo
