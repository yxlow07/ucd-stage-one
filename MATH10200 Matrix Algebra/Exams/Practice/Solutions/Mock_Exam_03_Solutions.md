# MATH10200 Practice Examination 3: Solutions

*Worked solutions. Any correct method or sequence of row operations earns full marks.*

<div class="part">

<span class="qn">1.</span>

Ethane burns in oxygen to give carbon dioxide and water. The unbalanced reaction is

$$
x\,\mathrm{C_2H_6}+y\,\mathrm{O_2}\longrightarrow z\,\mathrm{CO_2}+w\,\mathrm{H_2O}.
$$

The number of atoms of each element must be the same on both sides.

</div>

<span class="lb">(a)</span> Write out a system of linear equations that describes the problem.

<div class="sol">

One equation for each element (C, H, O):

$$
\left\{\begin{array}{rcl}2x - z &=& 0 \\ 6x - 2w &=& 0 \\ 2y - 2z - w &=& 0\end{array}\right.
$$

</div>

<span class="lb">(b)</span> Write down the augmented matrix of this system and bring it to reduced row echelon form.

<div class="sol">

$$
\left(\begin{array}{cccc|c}2 & 0 & -1 & 0 & 0 \\ 6 & 0 & 0 & -2 & 0 \\ 0 & 2 & -2 & -1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to \tfrac{1}{2}R_1,\ R_2 \to R_2 - 6R_1\;}\quad\left(\begin{array}{cccc|c}1 & 0 & - \frac{1}{2} & 0 & 0 \\ 0 & 0 & 3 & -2 & 0 \\ 0 & 2 & -2 & -1 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_3,\ R_2 \to \tfrac{1}{2}R_2\;}\quad\left(\begin{array}{cccc|c}1 & 0 & - \frac{1}{2} & 0 & 0 \\ 0 & 1 & -1 & - \frac{1}{2} & 0 \\ 0 & 0 & 3 & -2 & 0\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to \tfrac{1}{3}R_3,\ R_1 \to R_1 + \tfrac{1}{2}R_3,\ R_2 \to R_2 + R_3\;}\quad\left(\begin{array}{cccc|c}1 & 0 & 0 & - \frac{1}{3} & 0 \\ 0 & 1 & 0 & - \frac{7}{6} & 0 \\ 0 & 0 & 1 & - \frac{2}{3} & 0\end{array}\right)
$$

</div>

<span class="lb">(c)</span> Find the general solution of the system.

<div class="sol">

There are **infinitely many** solutions. The solution set is $\lbrace (\frac{1}{3}t, \frac{7}{6}t, \frac{2}{3}t, t) : t \in \mathbb{R} \rbrace$.

</div>

<span class="lb">(d)</span> Balance the equation using the smallest possible positive integers.

<div class="sol">

The smallest choice of the free variable giving integers is $w=6$: $x=2$, $y=7$, $z=4$, so

$$
2\,\mathrm{C_2H_6}+7\,\mathrm{O_2}\longrightarrow4\,\mathrm{CO_2}+6\,\mathrm{H_2O}.
$$

</div>

<div class="part">

<span class="qn">2.</span>

Consider the following system of linear equations, where $h$ is a parameter (and not a variable).

$$
\left\{\begin{array}{rcl}x + hz &=& 1 \\ y + (h + 1)z &=& 2 \\ x + y + (h^{2} + h + 1)z &=& h + 2\end{array}\right.
$$

Find all values of $h$ for which this system has (i) no solution, (ii) exactly one solution, (iii) infinitely many solutions. Solve the system in every case where it is consistent.

</div>

<div class="sol">

The augmented matrix and its reduction (never dividing by an expression that might be zero):

$$
\left(\begin{array}{ccc|c}1 & 0 & h & 1 \\ 0 & 1 & h + 1 & 2 \\ 1 & 1 & h^{2} + h + 1 & h + 2\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|c}1 & 0 & h & 1 \\ 0 & 1 & h + 1 & 2 \\ 0 & 1 & h^{2} + 1 & h + 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_2\;}\quad\left(\begin{array}{ccc|c}1 & 0 & h & 1 \\ 0 & 1 & h + 1 & 2 \\ 0 & 0 & h^{2} - h & h - 1\end{array}\right)
$$

The last row says $(h \left(h - 1\right))\,z=h - 1$.

- If $h \left(h - 1\right)\neq0$: $z=\dfrac{h - 1}{h \left(h - 1\right)}$ and back substitution gives the **unique** solution $(x, y, z)=\left(0, \frac{h - 1}{h}, \frac{1}{h}\right)$.
- If $h=0$: the last row becomes $0=-1$, so there is **no solution**.
- If $h=1$: the last row is $0=0$, so there are **infinitely many** solutions, $\lbrace (1 - t, 2 - 2t, t) : t \in \mathbb{R} \rbrace$.

</div>

<div class="part">

<span class="qn">3.</span>

Let

$$
A=\begin{pmatrix}1 & 2 \\ 2 & 4\end{pmatrix},\qquad B=\begin{pmatrix}1 & 0 \\ 2 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Find **all** $2\times2$ matrices $X$ such that $AX=B$.

<div class="sol">

Write $X=\begin{pmatrix}p & q \\ r & w\end{pmatrix}$. Then $AX=\begin{pmatrix}p + 2 r & q + 2 w \\ 2 p + 4 r & 2 q + 4 w\end{pmatrix}$. The first rows give $p+2r=1$ and $q+2w=0$, and the second rows are twice these, so $r$ and $w$ are free:

$$
X=\begin{pmatrix}1 - 2 r & - 2 w \\ r & w\end{pmatrix},\qquad r,w\in\mathbb R.
$$

</div>

<span class="lb">(b)</span> Find a non-zero matrix $Y$ with $AY=0$.

<div class="sol">

$Y=\begin{pmatrix}-2 & 0 \\ 1 & 0\end{pmatrix}$ works, since $AY=0$.

</div>

<span class="lb">(c)</span> Show that if a square matrix is a zero divisor then it is not invertible.

<div class="sol">

Let $PY=0$ with $Y\neq0$. If $P^{-1}$ existed then $Y=(P^{-1}P)Y=P^{-1}(PY)=0$, a contradiction.

</div>

<span class="lb">(d)</span> Is $A$ invertible? How many solutions $X$ does $AX=I$ have?

<div class="sol">

$A$ is a zero divisor, so it is not invertible. $AX=I$ has no solution: it would give $\det A\det X=1$, but $\det A=0$.

</div>

<div class="part">

<span class="qn">4.</span>

Let

$$
C=\begin{pmatrix}1 & 2 & 1 \\ 0 & 1 & 1 \\ 1 & 0 & 2\end{pmatrix},\qquad H=\begin{pmatrix}1 & 0 & 0 \\ 0 & 0 & 1 \\ 0 & 1 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Decide whether $C$ is invertible and, if it is, compute $C^{-1}$ by using elementary row operations (perform one operation at a time and keep track of them).

<div class="sol">

Row reduce $[C\mid I]$:

$$
\left(\begin{array}{ccc|ccc}1 & 2 & 1 & 1 & 0 & 0 \\ 0 & 1 & 1 & 0 & 1 & 0 \\ 1 & 0 & 2 & 0 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 - R_1\;}\quad\left(\begin{array}{ccc|ccc}1 & 2 & 1 & 1 & 0 & 0 \\ 0 & 1 & 1 & 0 & 1 & 0 \\ 0 & -2 & 1 & -1 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 - 2R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & -1 & 1 & -2 & 0 \\ 0 & 1 & 1 & 0 & 1 & 0 \\ 0 & -2 & 1 & -1 & 0 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to R_3 + 2R_2\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & -1 & 1 & -2 & 0 \\ 0 & 1 & 1 & 0 & 1 & 0 \\ 0 & 0 & 3 & -1 & 2 & 1\end{array}\right)
$$

$$
\xrightarrow{\;R_3 \to \tfrac{1}{3}R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & -1 & 1 & -2 & 0 \\ 0 & 1 & 1 & 0 & 1 & 0 \\ 0 & 0 & 1 & - \frac{1}{3} & \frac{2}{3} & \frac{1}{3}\end{array}\right)
$$

$$
\xrightarrow{\;R_1 \to R_1 + R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & \frac{2}{3} & - \frac{4}{3} & \frac{1}{3} \\ 0 & 1 & 1 & 0 & 1 & 0 \\ 0 & 0 & 1 & - \frac{1}{3} & \frac{2}{3} & \frac{1}{3}\end{array}\right)
$$

$$
\xrightarrow{\;R_2 \to R_2 - R_3\;}\quad\left(\begin{array}{ccc|ccc}1 & 0 & 0 & \frac{2}{3} & - \frac{4}{3} & \frac{1}{3} \\ 0 & 1 & 0 & \frac{1}{3} & \frac{1}{3} & - \frac{1}{3} \\ 0 & 0 & 1 & - \frac{1}{3} & \frac{2}{3} & \frac{1}{3}\end{array}\right)
$$

The left block is $I$, so $C$ is invertible and $C^{-1}=\begin{pmatrix}\frac{2}{3} & - \frac{4}{3} & \frac{1}{3} \\ \frac{1}{3} & \frac{1}{3} & - \frac{1}{3} \\ - \frac{1}{3} & \frac{2}{3} & \frac{1}{3}\end{pmatrix}$.

</div>

<span class="lb">(b)</span> Compute the determinant of $C$.

<div class="sol">

Expanding, or tracking the row operations above, gives $\det C=3$.

</div>

<span class="lb">(c)</span> Compute the determinant of $HC$.

<div class="sol">

$\det H=-1$, so $\det(HC)=\det H\,\det C=-3$.

</div>

<div class="part">

<span class="qn">5.</span>

A directed graph on the vertices $1,2,3,4$ is shown below.

<div class="fig"><svg xmlns="http://www.w3.org/2000/svg" width="440" height="320" viewBox="0 0 440 320"><line x1="109.0" y1="60.0" x2="286.0" y2="60.0" stroke="#000" stroke-width="2.2"/><polygon points="291.0,60.0 281.9,55.9 281.9,64.1" fill="#000"/><text x="200" y="52" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="310.0" y1="79.0" x2="310.0" y2="206.0" stroke="#000" stroke-width="2.2"/><polygon points="310.0,211.0 314.1,201.9 305.9,201.9" fill="#000"/><text x="323" y="150" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="295.0" y1="218.4" x2="109.0" y2="74.7" stroke="#000" stroke-width="2.2"/><polygon points="105.0,71.6 109.8,80.4 114.8,74.0" fill="#000"/><text x="208" y="140" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="291.0" y1="230.0" x2="114.0" y2="230.0" stroke="#000" stroke-width="2.2"/><polygon points="109.0,230.0 118.1,234.1 118.1,225.9" fill="#000"/><text x="200" y="222" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="90.0" y1="211.0" x2="90.0" y2="84.0" stroke="#000" stroke-width="2.2"/><polygon points="90.0,79.0 85.9,88.1 94.1,88.1" fill="#000"/><text x="103" y="150" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><line x1="295.0" y1="71.6" x2="109.0" y2="215.3" stroke="#000" stroke-width="2.2"/><polygon points="105.0,218.4 114.8,216.0 109.8,209.6" fill="#000"/><text x="192" y="140" text-anchor="middle" font-family="KaTeX_Main" font-size="17"></text><circle cx="90" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="90" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17">1</text><circle cx="310" cy="60" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="310" y="66" text-anchor="middle" font-family="KaTeX_Main" font-size="17">2</text><circle cx="310" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="310" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17">3</text><circle cx="90" cy="230" r="19" fill="#fff" stroke="#000" stroke-width="2.2"/><text x="90" y="236" text-anchor="middle" font-family="KaTeX_Main" font-size="17">4</text></svg></div>

</div>

<span class="lb">(a)</span> Write down its adjacency matrix $G$.

<div class="sol">

$$
G=\begin{pmatrix}0 & 1 & 0 & 0 \\ 0 & 0 & 1 & 1 \\ 1 & 0 & 0 & 1 \\ 1 & 0 & 0 & 0\end{pmatrix}.
$$

</div>

<span class="lb">(b)</span> Compute $G^2$ and $G^3$.

<div class="sol">

$$
G^2=\begin{pmatrix}0 & 0 & 1 & 1 \\ 2 & 0 & 0 & 1 \\ 1 & 1 & 0 & 0 \\ 0 & 1 & 0 & 0\end{pmatrix},\qquad G^3=\begin{pmatrix}2 & 0 & 0 & 1 \\ 1 & 2 & 0 & 0 \\ 0 & 1 & 1 & 1 \\ 0 & 0 & 1 & 1\end{pmatrix}.
$$

</div>

<span class="lb">(c)</span> How many walks of length $3$ are there from vertex $1$ to vertex $1$? List them.

<div class="sol">

$(G^3)_{11}=2$. The walks are $1\to2\to3\to1$ and $1\to2\to4\to1$.

</div>

<span class="lb">(d)</span> Find all $2\times2$ matrices which commute with $\begin{pmatrix}1 & 1 \\ 0 & 1\end{pmatrix}$.

<div class="sol">

With $X=\begin{pmatrix}p & q \\ r & s\end{pmatrix}$: $PX=\begin{pmatrix}p + r & q + s \\ r & s\end{pmatrix}$ and $XP=\begin{pmatrix}p & p + q \\ r & r + s\end{pmatrix}$. Equality forces $r=0$ and $q+s=p+q$, so $s=p$: $X=\begin{pmatrix}p & q \\ 0 & p\end{pmatrix}$ with $p,q\in\mathbb R$.

</div>

<div class="part">

<span class="qn">6.</span>

Let

$$
D=\begin{pmatrix}2 & 4 & 0 & 2 \\ 1 & 2 & 1 & 3 \\ 0 & 1 & 3 & 1 \\ 3 & 7 & 2 & 4\end{pmatrix}.
$$

</div>

<span class="lb">(a)</span> Obtain an upper triangular matrix from $D$ by elementary row operations, and hence compute $\det D$.

<div class="sol">

Row additions leave $\det$ unchanged and each swap changes its sign.

$$
\begin{pmatrix}2 & 4 & 0 & 2 \\ 1 & 2 & 1 & 3 \\ 0 & 1 & 3 & 1 \\ 3 & 7 & 2 & 4\end{pmatrix}
$$

$$
\xrightarrow{\;R_1 \leftrightarrow R_2,\ R_2 \to R_2 - 2R_1,\ R_4 \to R_4 - 3R_1\;}\quad\begin{pmatrix}1 & 2 & 1 & 3 \\ 0 & 0 & -2 & -4 \\ 0 & 1 & 3 & 1 \\ 0 & 1 & -1 & -5\end{pmatrix}
$$

$$
\xrightarrow{\;R_2 \leftrightarrow R_3,\ R_4 \to R_4 - R_2\;}\quad\begin{pmatrix}1 & 2 & 1 & 3 \\ 0 & 1 & 3 & 1 \\ 0 & 0 & -2 & -4 \\ 0 & 0 & -4 & -6\end{pmatrix}
$$

$$
\xrightarrow{\;R_4 \to R_4 - 2R_3\;}\quad\begin{pmatrix}1 & 2 & 1 & 3 \\ 0 & 1 & 3 & 1 \\ 0 & 0 & -2 & -4 \\ 0 & 0 & 0 & 2\end{pmatrix}
$$

The result $T$ is upper triangular, so $\det T=(1)\cdot (1)\cdot (-2)\cdot (2)=-4$. There were 2 row swaps, hence

$$
\det D=(-1)^{2}\det T=-4.
$$

</div>

<span class="lb">(b)</span> Compute $\det(2D^T)$.

<div class="sol">

$\det(2D^T)=2^4\det D=-64$.

</div>

<span class="lb">(c)</span> Compute $\det(D^{-1})$.

<div class="sol">

$\det(D^{-1})=1/\det D=- \frac{1}{4}$.

</div>

<div class="part">

<span class="qn">7.</span>

Decide if the following statements are true or false. Justify your answer for each statement, giving a proof (if true) or a counterexample (if false).

</div>

<span class="lb">(a)</span> Every homogeneous system of linear equations is consistent.

<div class="sol">

**TRUE.** The zero vector satisfies $A\mathbf 0=\mathbf 0$ (every equation reads $0=0$), so the trivial solution always exists.

</div>

<span class="lb">(b)</span> If $AB=0$ for matrices $A,B$ then $A=0$ or $B=0$.

<div class="sol">

**FALSE.** Counterexample: $A=\begin{pmatrix}1&0\\0&0\end{pmatrix}$, $B=\begin{pmatrix}0&0\\0&1\end{pmatrix}$: $AB=0$ but neither is zero.

</div>

<span class="lb">(c)</span> Every elementary matrix is invertible, and its inverse is again an elementary matrix.

<div class="sol">

**TRUE.** Each ERO is undone by an ERO: a swap by the same swap, $R_i\to\lambda R_i$ by $R_i\to\lambda^{-1}R_i$ ($\lambda\neq0$), $R_i\to R_i+\lambda R_j$ by $R_i\to R_i-\lambda R_j$. If $E$ performs an ERO and $E'$ performs the reverse ERO, then $E'E=EE'=I$, so $E^{-1}=E'$ is elementary.

</div>

<span class="lb">(d)</span> For an $n\times n$ matrix $A$ and $k\in\mathbb R$, $\det(kA)=k\det A$.

<div class="sol">

**FALSE.** Counterexample: $A=I_2$, $k=2$: $\det(2I)=4\neq2=2\det I$. The correct rule is $k^n\det A$.

</div>

<span class="lb">(e)</span> If $A$ and $B$ are row-equivalent matrices, then $\operatorname{rank}(A)=\operatorname{rank}(B)$.

<div class="sol">

**TRUE.** Row-equivalent matrices have the same RREF (the RREF is unique, and applying EROs does not change it). The rank is the number of leading 1s in the RREF, so it is the same.

</div>
