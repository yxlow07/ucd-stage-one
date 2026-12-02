# MATH10200 Matrix Algebra: Practice Problems (Quizzes 0–10)

Autumn 2026/27. These are all the questions from Quizzes 0–10, with no answers or solutions.
Options are listed one per line, lettered (A), (B), … The worked solutions are in a separate file, MATH10200_Quiz_Solutions.md.

## Contents

- [Quiz-0](#quiz-0): [Q0-1](#q0-1) · [Q0-2](#q0-2) · [Q0-3](#q0-3) · [Q0-4](#q0-4) · [Q0-5](#q0-5) · [Q0-6](#q0-6) · [Q0-7](#q0-7) · [Q0-8](#q0-8) · [Q0-9](#q0-9)
- [Quiz-1](#quiz-1): [Q1-1](#q1-1) · [Q1-2](#q1-2) · [Q1-3](#q1-3) · [Q1-4](#q1-4) · [Q1-5](#q1-5) · [Q1-6](#q1-6) · [Q1-7](#q1-7) · [Q1-8](#q1-8) · [Q1-9](#q1-9)
- [Quiz-2](#quiz-2): [Q2-1](#q2-1) · [Q2-2](#q2-2) · [Q2-3](#q2-3) · [Q2-4](#q2-4) · [Q2-5](#q2-5) · [Q2-6](#q2-6) · [Q2-7](#q2-7) · [Q2-8](#q2-8) · [Q2-9](#q2-9)
- [Quiz-3](#quiz-3): [Q3-1](#q3-1) · [Q3-2](#q3-2) · [Q3-3](#q3-3) · [Q3-4](#q3-4) · [Q3-5](#q3-5) · [Q3-6](#q3-6) · [Q3-7](#q3-7) · [Q3-8](#q3-8) · [Q3-9](#q3-9) · [Q3-10](#q3-10)
- [Quiz-4](#quiz-4): [Q4-1](#q4-1) · [Q4-2](#q4-2) · [Q4-3](#q4-3) · [Q4-4](#q4-4) · [Q4-5](#q4-5) · [Q4-6](#q4-6) · [Q4-7](#q4-7) · [Q4-8](#q4-8) · [Q4-9](#q4-9)
- [Quiz-5](#quiz-5): [Q5-1](#q5-1) · [Q5-2](#q5-2) · [Q5-3](#q5-3) · [Q5-4](#q5-4) · [Q5-5](#q5-5) · [Q5-6](#q5-6) · [Q5-7](#q5-7) · [Q5-8](#q5-8) · [Q5-9](#q5-9) · [Q5-10](#q5-10)
- [Quiz-6](#quiz-6): [Q6-1](#q6-1) · [Q6-2](#q6-2) · [Q6-3](#q6-3) · [Q6-4](#q6-4) · [Q6-5](#q6-5) · [Q6-6](#q6-6) · [Q6-7](#q6-7) · [Q6-8](#q6-8) · [Q6-9](#q6-9)
- [Quiz-7](#quiz-7): [Q7-1](#q7-1) · [Q7-2](#q7-2) · [Q7-3](#q7-3) · [Q7-4](#q7-4) · [Q7-5](#q7-5) · [Q7-6](#q7-6) · [Q7-7](#q7-7) · [Q7-8](#q7-8) · [Q7-9](#q7-9) · [Q7-10](#q7-10)
- [Quiz-8](#quiz-8): [Q8-1](#q8-1) · [Q8-2](#q8-2) · [Q8-3](#q8-3) · [Q8-4](#q8-4) · [Q8-5](#q8-5) · [Q8-6](#q8-6) · [Q8-7](#q8-7) · [Q8-8](#q8-8) · [Q8-9](#q8-9)
- [Quiz-9](#quiz-9): [Q9-1](#q9-1) · [Q9-2](#q9-2) · [Q9-3](#q9-3) · [Q9-4](#q9-4) · [Q9-5](#q9-5) · [Q9-6](#q9-6) · [Q9-7](#q9-7) · [Q9-8](#q9-8) · [Q9-9](#q9-9)
- [Quiz-10](#quiz-10): [Q10-1](#q10-1) · [Q10-2](#q10-2) · [Q10-3](#q10-3) · [Q10-4](#q10-4) · [Q10-5](#q10-5) · [Q10-6](#q10-6) · [Q10-7](#q10-7) · [Q10-8](#q10-8) · [Q10-9](#q10-9) · [Q10-10](#q10-10)

---

## Quiz-0

*Topics: systems of linear equations (SLEs), augmented matrices, elementary row operations (EROs).*

### Q0-1

Which of the following is the solution set of the SLE shown?

$$
\begin{aligned}
x + 3y &= 0\\
2x - y &= 1
\end{aligned}
$$

- (A) $(12,-4)$
- (B) $\lbrace (3/7,\,-1/7) \rbrace$
- (C) $\lbrace (3-t,\,t) : t\in\mathbb{R} \rbrace$
- (D) $(3/7,\,-1/7)$

### Q0-2

Which of the following is the augmented matrix of the SLE?

$$
\begin{aligned}
x+2y+z &= 0\\
-x-y+z &= 2\\
x+z &= 5
\end{aligned}
$$

- (A) $\begin{pmatrix}1&2&3&1\\-1&1&-1&2\\0&3&2&3\end{pmatrix}$
- (B) $\begin{pmatrix}1&2&1&0\\-1&-1&1&2\\1&0&1&5\end{pmatrix}$
- (C) $\begin{pmatrix}1&-2&4&1\\0&1&3&2\\0&3&0&0\end{pmatrix}$
- (D) $\begin{pmatrix}2&2&2&2\\2&1&-1&1\\3&0&2&9\end{pmatrix}$

### Q0-3

Let $A$ and $B$ be augmented matrices of SLE A and SLE B. If $B$ is obtained from $A$ by replacing the 1st row of $A$ with the sum of the first 2 rows, then both SLEs have the same solution set.

- True
- False

### Q0-4

Let $A$, $B$ be $3\times 5$ augmented matrices. If $B$ is obtained from $A$ by replacing the 1st row of $A$ with the sum of the **last** 2 rows, then the two SLEs necessarily have the same solution set.

- True
- False

### Q0-5

Which matrix is obtained from $I_4$ by performing a **single** ERO?

- (A) $\begin{pmatrix}1&0&0&0\\0&1&0&2\\0&0&1&0\\0&0&0&1\end{pmatrix}$
- (B) $\begin{pmatrix}1&0&0&0\\0&1&0&0\\0&0&1&0\\0&0&0&0\end{pmatrix}$
- (C) $\begin{pmatrix}1&0&0&0\\0&1&0&0\\0&0&1&0\\1&0&1&1\end{pmatrix}$
- (D) $\begin{pmatrix}1&0&0&0\\0&2&0&0\\0&0&2&0\\0&0&0&1\end{pmatrix}$

### Q0-6

Which of the following statements is **false**?

- (A) The solution set of $x+y+z=0$ is a sphere, when interpreted geometrically.
- (B) A pair of SLEs with augmented matrices $A$ and $B$ have the same solution set iff $B$ can be obtained from $A$ by a sequence of EROs.
- (C) If $B$ and $C$ are REF matrices obtained from $A$ by EROs, then $B$ and $C$ have the same number of leading ones.
- (D) If $B$ is obtained from $A$ by multiplying a row by zero, then the solution set of SLE $A$ is contained in that of SLE $B$.

### Q0-7

Let

$$
A=\begin{bmatrix}1&1&-2&0&3\\0&2&0&4&1\\3&1&1&3&0\end{bmatrix}.
$$

Write down the 3rd row of the matrix obtained by adding $(-3)\times$ row 1 to row 3. Use the form `[?? , ?? , ?? , ?? , ??]`.

Answer: ______________

### Q0-8

Let $A$, $B$ be augmented matrices for a pair of different SLEs. If $B$ can be obtained from $A$ by a sequence of EROs, then their solution sets must be the same.

- True
- False

### Q0-9

Consider the SLE

$$
\begin{aligned}
x \phantom{{}-y} - 2z + w &= 6\\
2x - y + z - 3w &= 0\\
9x - 3y - z - 7w &= 4
\end{aligned}
$$

Select **all** solutions of this SLE.

- (A) $(-8,-23,-7,0)$
- (B) $(-8,-23,-7,1)$
- (C) $(0,-28,-6,2)$
- (D) $(-8,-28,-6,2)$

---

## Quiz-1

*Topics: REF/RREF, augmented matrices, EROs, Gauss–Jordan.*

### Q1-1

Which of the following matrices are in RREF?

$$
(a)\ \begin{pmatrix}1&0&2&1\\0&0&1&2\\0&0&0&0\end{pmatrix},\quad
(b)\ \begin{pmatrix}1&0&1&2\\0&0&0&1\\0&0&0&0\end{pmatrix},\quad
(c)\ \begin{pmatrix}1&0&2&0\\0&0&0&0\\0&0&0&1\end{pmatrix},\quad
(d)\ \begin{pmatrix}1&0&0&2\\0&1&0&2\\0&0&1&-3\end{pmatrix}
$$

- (A) (d)
- (B) (c) and (d)
- (C) (b), (c) and (d)
- (D) (b)

### Q1-2

Which is the augmented matrix of

$$
\begin{aligned}
y - z &= 1\\
x - y + 2z &= 2\\
-x + y + 5z &= 0\ ?
\end{aligned}
$$

- (A) $\begin{bmatrix}1&0&1&-1\\2&1&-1&2\\0&-1&1&5\end{bmatrix}$
- (B) $\begin{bmatrix}1&2&3&0\\1&2&3&0\\1&2&3&0\end{bmatrix}$
- (C) $\begin{bmatrix}0&-1&-1&1\\1&1&2&0\\1&-1&5&2\end{bmatrix}$
- (D) $\begin{bmatrix}0&1&-1&1\\1&-1&2&2\\-1&1&5&0\end{bmatrix}$

### Q1-3

Which best describes the geometric shape of the solution set of $x_1+x_2+x_3=0$?

- (A) a sphere that passes through $(0,0,0)$
- (B) a plane through $(0,0,0)$
- (C) a sphere centred at $(0,0,0)$
- (D) a line through $(0,0,0)$

### Q1-4

Which of the following EROs would give a leading one in row 1, column 1 of

$$
\begin{bmatrix}0&1&-1&1\\1&-1&2&2\\-1&1&5&0\end{bmatrix}?
$$

The EROs:

1. (A) Replace Row 1 with (Row 3 + Row 1).
2. (B) Interchange Row 2 and Row 3.
3. (C) Replace Row 1 with (Row 1 + Row 2).
4. (D) Replace Row 1 with (Row 2 + Row 3).
5. (E) Interchange Row 1 and Row 2.

Options:

- (A)
- (B) and (C)
- (C) and (E)
- (E)

### Q1-5

Which matrix can be derived by a **single** ERO from

$$
\begin{bmatrix}1&0&2&2\\3&-1&-3&2\\7&1&5&0\end{bmatrix}?
$$

- (A) $\begin{bmatrix}1&0&2&2\\0&-1&-9&-4\\0&1&-9&-14\end{bmatrix}$
- (B) $\begin{bmatrix}1&0&2&2\\2&-1&5&0\\7&1&5&0\end{bmatrix}$
- (C) $\begin{bmatrix}1&0&2&2\\3&-1&-3&2\\0&0&0&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&2&2\\0&-1&-9&-4\\7&1&5&0\end{bmatrix}$

### Q1-6

If the constants of an SLE are all zero, then the SLE is consistent.

- True
- False

### Q1-7

Any $3\times 5$ matrix can be brought to REF using at most 5 EROs.

- True
- False

### Q1-8

Which RREF matrix does Gauss–Jordan produce from

$$
\begin{bmatrix}1&1&1&0&0\\1&1&1&1&1\\0&-1&1&-1&1\end{bmatrix}?
$$

- (A) $\begin{bmatrix}1&0&0&0&0\\0&1&0&1&1\\0&0&1&-1&1\end{bmatrix}$
- (B) $\begin{bmatrix}1&0&2&0&2\\0&1&-1&0&-2\\0&0&0&1&1\end{bmatrix}$
- (C) $\begin{bmatrix}1&0&1&0&2\\0&1&2&0&-2\\0&0&0&1&-1\end{bmatrix}$
- (D) $\begin{bmatrix}1&1&1&0&0\\0&0&0&1&1\\0&0&0&0&1\end{bmatrix}$

### Q1-9

Which REF matrices can be derived by EROs from

$$
M=\begin{bmatrix}1&2&-2&4\\0&1&-2&3\\3&-3&2&6\\0&1&1&8\end{bmatrix}?
$$

$$
(A)\begin{bmatrix}1&2&-2&4\\0&1&-2&3\\0&0&1&-36\\0&0&0&1\end{bmatrix},\
(B)\begin{bmatrix}1&2&-2&4\\0&1&-2&3\\0&0&1&0\\0&0&0&1\end{bmatrix},\
(C)\begin{bmatrix}1&2&-2&0\\0&1&0&3\\0&0&1&0\\0&0&0&1\end{bmatrix},\
(D)\begin{bmatrix}1&2&-2&4\\0&1&-2&3\\0&0&0&1\\0&0&0&0\end{bmatrix}
$$

Options:

- (A), (B) and (D)
- (A) and (B)
- (B), (C) and (D)
- (A), (B) and (C)

---

## Quiz-2

*Topics: leading/free variables, solution sets, applications (heat, chemistry), parameters.*

### Q2-1

The SLE in $x_1,\dots,x_5$ has augmented matrix

$$
\begin{bmatrix}1&0&0&0&0&1\\0&0&1&1&0&1\\0&0&0&0&1&1\\0&0&0&0&0&0\end{bmatrix}.
$$

Which answer gives the leading and free variables correctly?

- (A) leading $x_2,x_4$; free $x_1,x_3,x_5$
- (B) leading $x_1,x_2,x_3,x_5$; free $x_4$
- (C) leading $x_1,x_3,x_5$; free $x_2,x_4$
- (D) leading $x_1,x_3,x_4$; free $x_2$

### Q2-2

Find the solution set of the SLE in 5 variables with augmented matrix

$$
\begin{bmatrix}1&0&0&0&1&-4\\0&1&0&0&-2&5\\0&0&0&1&3&-2\end{bmatrix}.
$$

- (A) $\lbrace(-4-t,\,5+2t,\,s,\,-2-3t,\,t):s,t\in\mathbb{R}\rbrace$
- (B) $\lbrace(-4-t,\,5+2t,\,t,\,-2-3t,\,s):s,t\in\mathbb{R}\rbrace$
- (C) $\lbrace(-4-t,\,5+2t,\,1,\,-2-3t,\,t):t\in\mathbb{R}\rbrace$
- (D) $\lbrace(-4-t,\,5+2t,\,0,\,-2-3t,\,t):t\in\mathbb{R}\rbrace$

### Q2-3

What is the cardinality of the solution set of the SLE in 4 variables with augmented matrix

$$
\begin{bmatrix}1&0&0&0&30\\0&0&1&-1&20\\0&0&0&0&10\end{bmatrix}?
$$

- (A) 2
- (B) 1
- (C) infinite
- (D) 0

### Q2-4

The temperature at each interior node of a metal plate is the average of its 4 neighbours. The neighbours are:

- $T_1$: $30, 20, T_2, T_3$
- $T_2$: $30, 0, T_1, T_4$
- $T_3$: $20, 10, T_1, T_4$
- $T_4$: $10, 0, T_2, T_3$

Which is the augmented matrix?

- (A) $\begin{bmatrix}1&-4&-4&0&200\\4&-1&0&4&-120\\4&0&-1&4&-120\\0&-4&-4&1&40\end{bmatrix}$
- (B) $\begin{bmatrix}1&-4&-4&0&200\\4&-1&0&4&120\\4&0&-1&4&120\\0&-4&-4&1&40\end{bmatrix}$
- (C) $\begin{bmatrix}4&-1&-1&0&50\\1&-4&0&1&30\\1&0&-4&1&30\\0&-1&-1&4&10\end{bmatrix}$
- (D) $\begin{bmatrix}4&-1&-1&0&50\\1&-4&0&1&-30\\1&0&-4&1&-30\\0&-1&-1&4&10\end{bmatrix}$

### Q2-5

Balance $x\,\mathrm{KOH}+y\,\mathrm{H_3PO_4}\to z\,\mathrm{K_3PO_4}+w\,\mathrm{H_2O}$. Which augmented matrix gives the SLE?

- (A) $\begin{bmatrix}1&0&3&0&0\\1&-4&4&1&0\\1&3&2&-1&0\\1&1&-1&0&0\end{bmatrix}$
- (B) $\begin{bmatrix}1&0&-3&0&0\\1&4&-4&-1&0\\1&3&0&-2&0\\0&1&-1&0&0\end{bmatrix}$
- (C) $\begin{bmatrix}1&0&3&0&0\\2&-4&4&1&0\\1&1&0&-1&0\\0&1&-1&1&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&3&0&1\\1&-4&4&-1&0\\0&3&0&2&0\\0&1&-1&1&0\end{bmatrix}$
- (E) $\begin{bmatrix}1&0&-3&0&0\\1&-4&-4&1&0\\2&3&0&-4&0\\0&1&-1&3&0\end{bmatrix}$

### Q2-6

For which $c$ does the SLE in 2 variables with augmented matrix

$$
\begin{bmatrix}c&1&1\\2&c-1&1\end{bmatrix}
$$

have a unique solution?

- (A) $c$ can be any real number except $-1$
- (B) $c$ can be any real number except $-1$ or $2$
- (C) $c>1$
- (D) $c$ can be any real number

### Q2-7

Determine the triples $(a,b,c)$ for which the SLE in 3 variables with augmented matrix

$$
\begin{bmatrix}1&2&-1&a\\2&3&-2&b\\-1&-1&1&c\end{bmatrix}
$$

is inconsistent.

- (A) $\lbrace(a,b,c): b=a-c\rbrace$
- (B) $\lbrace(a,b,c): b=a+c\rbrace$
- (C) $\lbrace(a,b,c): b\neq a+c\rbrace$
- (D) $\lbrace(a,b,c): b\neq a-c\rbrace$

### Q2-8

Suppose an SLE of 3 equations in 2 variables $x,y$ is consistent. Then at least 2 of the equations determine the same line in the $xy$-plane.

- True
- False

### Q2-9

*(Written response, 2 points.)* Suppose an SLE has fewer equations than variables and you have found a solution. Can that solution be unique? Justify.

Answer: ______________

---

## Quiz-3

*Topics: matrix–vector and matrix–matrix products, dot product.*

### Q3-1

$A$ is $4\times7$ and $v$ has 7 entries. Which is true?

- (A) $Av$ is defined and is a vector with 7 entries.
- (B) $Av$ is defined and is a vector with 4 entries.
- (C) $Av$ is a scalar.
- (D) $Av$ is not defined.

### Q3-2

Which products $Av$ are defined? (Select all.)

- (A) $A$ is $3\times1$, $v$ has length 3.
- (B) $A$ is $2\times5$, $v$ has length 5.
- (C) $A$ is $3\times4$, $v$ has length 3.
- (D) $A$ is $7\times10$, $v$ has length 10.

### Q3-3

Let

$$
A=\begin{bmatrix}1&0&1&2&-3\\0&2&-1&0&7\\1&1&2&3&0\end{bmatrix},\quad v=\begin{bmatrix}1\\0\\1\\2\\-3\end{bmatrix}.
$$

Which is true?

- (A) $Av=(15,-22,9)^T$
- (B) $Av=(15,12,9)^T$
- (C) $Av=(-3,-1,9)^T$

### Q3-4

Choose all statements that are true for **all** $u,v,w\in\mathbb{R}^3$.

- (A) $u\cdot v$ is a non-negative real number.
- (B) $u\cdot u=|u|^2$.
- (C) The value of $|u|$ measures the distance of $u$ to the origin $(0,0,0)$.
- (D) The set $\lbrace z\in\mathbb{R}^3: |z|=|w|\rbrace$ is the set of points on the surface of a sphere whose centre is at the origin.

### Q3-5

Which SLE does this matrix equation represent?

$$
\begin{bmatrix}1&0&3&4\\2&3&0&0\\0&1&2&1\end{bmatrix}\begin{bmatrix}x_1\\x_2\\x_3\\x_4\end{bmatrix}=\begin{bmatrix}0\\1\\1\end{bmatrix}
$$

- (A) $x_1+3x_3+4x_4=0,\ \ 2x_1+3x_2=1,\ \ x_2+2x_3+x_4=1$
- (B) $x_1+x_2+3x_3+4x_4=0,\ \ x_1+3x_2=1,\ \ x_2+x_3+x_4=1$
- (C) $x_1+3x_3+4x_4=0,\ \ 2x_1+3x_2+x_3=1,\ \ x_2+2x_3+x_4=1$
- (D) $x_1+3x_3+4x_4=0,\ \ 2x_1+3x_2+x_3+x_4=1,\ \ -x_1+x_2+2x_3+x_4=1$

### Q3-6

$X$ is $3\times4$, $Y$ is $4\times4$ and $Z$ is $4\times3$. Select all expressions that are well-defined.

- (A) $XYZ+XZ$
- (B) $XYXZ$
- (C) $ZX+X$
- (D) $ZXYZ+YZ$

### Q3-7

Let $A$ and $B$ be matrices. Choose all the correct statements.

- (A) If $A$ is $3\times3$ and $B$ is $3\times7$, then $AB$ is defined and is $3\times7$.
- (B) If $A$ is $3\times2$ and $B$ is $2\times4$, then $AB$ is defined and is $3\times4$.
- (C) If $A$ is $3\times2$ and $B$ is $2\times4$, then $AB$ is defined and is $2\times4$.
- (D) If $A$ is $5\times1$ and $B$ is $1\times4$, then $AB$ is defined and is $1\times1$.
- (E) If $A$ is $5\times1$ and $B$ is $1\times4$, then $AB$ is defined and is $5\times4$.

### Q3-8

Find $AB$ for

$$
A=\begin{bmatrix}1&1&1\\-1&2&2\\1&1&0\end{bmatrix},\ B=\begin{bmatrix}1&3&1\\0&-1&1\\-1&2&0\end{bmatrix}.
$$

- (A) $\begin{bmatrix}0&4&2\\3&-1&1\\1&2&0\end{bmatrix}$
- (B) $\begin{bmatrix}0&4&2\\-3&-1&1\\1&2&2\end{bmatrix}$
- (C) $\begin{bmatrix}0&4&2\\3&-1&1\\1&2&2\end{bmatrix}$
- (D) $\begin{bmatrix}0&-4&2\\-3&-1&1\\0&2&0\end{bmatrix}$

### Q3-9

Let

$$
A=\begin{bmatrix}1&0&0&5\\2&5&1&4\\3&4&2&3\end{bmatrix},\ B=\begin{bmatrix}2&-1&0\\1&0&3\end{bmatrix}.
$$

What is the $(2,3)$ entry of $BA$?

- (A) $BA$ is not defined.
- (B) $-1$
- (C) $6$
- (D) $4$

### Q3-10

$A=(a_{ij})$ is $3\times5$ and $B=(b_{ij})$ is $5\times4$. What is the $(2,2)$ entry of $AB$?

- (A) $a_{21}b_{12}+a_{22}b_{22}+a_{23}b_{32}+a_{24}b_{42}$
- (B) $a_{12}+b_{14}+a_{22}b_{24}+a_{32}b_{34}$
- (C) $a_{12}b_{12}+a_{23}b_{23}+a_{33}b_{33}+a_{43}b_{43}$
- (D) $a_{21}b_{12}+a_{22}b_{22}+a_{23}b_{32}+a_{24}b_{42}+a_{25}b_{52}$

---

## Quiz-4

*Topics: matrix algebra, transpose, commuting matrices.*

### Q4-1

Let

$$
A=\begin{bmatrix}1&0&3&4\\2&3&0&0\\0&1&2&1\end{bmatrix},\ B=\begin{bmatrix}1&0&0\\0&0&-1\\0&1&1\\2&-1&1\end{bmatrix}.
$$

What is the 2nd row of $AB$?

- (A) $[0,-1,4-2]$
- (B) $[2,0,-3]$
- (C) $[9,-1,7]$
- (D) $[1,0,-2,1]$

### Q4-2

If $A$ is square and has an all-zero column, then $A^2$ has an all-zero column.

- True
- False

### Q4-3

$A$ is $2\times3$, $B$ is $3\times4$ and $C$ is $4\times2$. Select all expressions that are defined.

- (A) $BCA+CC^T$
- (B) $ABCA$
- (C) $AB+C^T$
- (D) $AB+C$
- (E) $ABC+C^TC$
- (F) $AC+BC$

### Q4-4

Let

$$
A=\begin{bmatrix}1&2&3\\4&5&6\end{bmatrix},\ b=\begin{bmatrix}7\\8\\9\end{bmatrix}.
$$

Which equals $Ab$?

- (A) $\begin{bmatrix}1\\4\end{bmatrix}\cdot b+\begin{bmatrix}2\\5\end{bmatrix}\cdot b+\begin{bmatrix}3\\6\end{bmatrix}\cdot b$
- (B) $7\begin{bmatrix}1\\2\\3\end{bmatrix}+8\begin{bmatrix}4\\5\\6\end{bmatrix}$
- (C) $\begin{bmatrix}1\\4\end{bmatrix}+\begin{bmatrix}2\\5\end{bmatrix}+\begin{bmatrix}3\\6\end{bmatrix}$
- (D) $7\begin{bmatrix}1\\4\end{bmatrix}+8\begin{bmatrix}2\\5\end{bmatrix}+9\begin{bmatrix}3\\6\end{bmatrix}$

### Q4-5

Let $A$ be $n\times n$. If $Ax=0$ for all $x\in\mathbb{R}^n$, then $A=0$.

- True
- False

### Q4-6

Consider

$$
\begin{bmatrix}1&1\\2&2\end{bmatrix}\begin{bmatrix}s\\t\end{bmatrix}=\begin{bmatrix}x\\y\end{bmatrix}.
$$

Select all true statements.

- (A) If this matrix equation is consistent, then it has an infinite number of solutions.
- (B) This matrix equation is inconsistent for all possible values of $x$ and $y$.
- (C) If $(s,t)$ satisfies this matrix equation, then $s=x-t$ and $y=2x$.
- (D) If $y=2x$, then this matrix equation always has a solution.
- (E) If $s=x-t$, then $(s,t)$ is a solution of this matrix equation for all $x,y$.
- (F) If $y\neq2x$, then this matrix equation has a unique solution $(s,t)$.

### Q4-7

Let $A$ be a matrix. Then $A^TA$ is symmetric.

- True
- False

### Q4-8

If $A,B$ ($n\times n$) commute, then $A^2B=BA^2$.

- True
- False

### Q4-9

Let

$$
A=\begin{bmatrix}1&2\\2&1\end{bmatrix}.
$$

Select all true statements.

- (A) $A^2=AA^T$
- (B) $A$ is the only matrix that commutes with $A$.
- (C) There are an infinite number of matrices that commute with $A$.
- (D) If $AB=BA$, then $B$ is symmetric.
- (E) If $B$ is a $2\times2$ symmetric matrix, then $AB=BA$.

---

## Quiz-5

*Topics: $2\times2$ determinants, inverses, Gauss–Jordan inversion.*

### Q5-1

Compute $\det\begin{bmatrix}0&1\\-1&2\end{bmatrix}$.

Answer: ______________

### Q5-2

Of the matrices shown, select all those that are **not** invertible.

- (A) $\begin{bmatrix}1&1\\-1&-1\end{bmatrix}$
- (B) $\begin{bmatrix}1&\tfrac12\\\tfrac34&1\end{bmatrix}$
- (C) $\begin{bmatrix}2&1\\7&\tfrac72\end{bmatrix}$
- (D) $\begin{bmatrix}1&\sqrt2\\\sqrt2&2\end{bmatrix}$

### Q5-3

Write down the $(1,1)$ entry of $\begin{bmatrix}1&2\\3&4\end{bmatrix}^{-1}$.

Answer: ______________

### Q5-4

Let $A=\begin{pmatrix}1&1\\1&0\end{pmatrix}$ and $B=\begin{pmatrix}0&1\\1&0\end{pmatrix}$. Which matrix is a solution $X$ of $AXB=AB-B^{-1}$?

- (A) $\begin{bmatrix}1&-1\\-1&2\end{bmatrix}$
- (B) $\begin{bmatrix}1&1\\1&1\end{bmatrix}$
- (C) $\begin{bmatrix}2&-1\\-3&1\end{bmatrix}$
- (D) $\begin{bmatrix}-1&-1\\3&2\end{bmatrix}$

### Q5-5

If $A$ is invertible, then $A^T$ is invertible and has inverse $(A^{-1})^T$.

- True
- False

### Q5-6

Let $A$, $B$, $C$ be matrices with $A$ and $B$ invertible, satisfying $ABC=AB-BC$. Then $C$ is necessarily invertible.

- True
- False

### Q5-7

Which is the 1st row of the inverse of $\begin{bmatrix}1&0&1\\0&1&0\\0&1&1\end{bmatrix}$?

- (A) $[1,1,-1]$
- (B) $[-1,-1,1]$
- (C) $[1,1,1]$
- (D) $[-1,1,1]$

### Q5-8

Write down the $(3,3)$ entry of the inverse of $\begin{bmatrix}1&2&3\\1&2&2\\1&1&1\end{bmatrix}$.

Answer: ______________

### Q5-9

$A$ is $3\times3$ and $B$ is the RREF of $[A\mid I]$. Select all possible descriptions of $B$ ($*$ is arbitrary).

- (A) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&1&*&*&*\end{bmatrix}$
- (B) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&0&0&0&0\end{bmatrix}$
- (C) $\begin{bmatrix}1&0&0&*&*&*\\0&1&1&*&*&*\\0&0&0&*&*&1\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&0&1&*&*\end{bmatrix}$

### Q5-10

$A$, $B$, $C$ are square, with $A$ and $B$ invertible. Select all true statements.

- (A) The equation $AXB=C$ has a unique solution $X$.
- (B) If $AXB=C$ has a solution $X$, then $C$ is invertible.
- (C) The equation $CX=AB$ has a unique solution $X$.
- (D) If $CX=AB$ has a solution $X$, then $C$ is invertible.

---

## Quiz-6

*Topics: minors, cofactors, determinants, the adjoint.*

### Q6-1

Write down the $(2,1)$ minor of $\begin{pmatrix}1&-1&1\\-1&0&1\\3&4&5\end{pmatrix}$.

Answer: ______________

### Q6-2

Write down the value of $t$ for which $\begin{pmatrix}1&2&4\\3&1&6\\t&3&2\end{pmatrix}$ is not invertible.

Answer: ______________

### Q6-3

Write down $\det\begin{bmatrix}0&3&19\\1&1&-12\\0&0&-5\end{bmatrix}$.

Answer: ______________

### Q6-4

Let $A$ be square with $A\operatorname{adj}(A)=\tfrac15 I$. What is $|A|$?

Answer: ______________

### Q6-5

Let $A$ be a $7\times7$ matrix. Write down the number of different expressions for $\det A$ that come from cofactor expansions.

Answer: ______________

### Q6-6

Which is the adjoint of $\begin{bmatrix}1&1&1\\1&0&1\\0&-1&2\end{bmatrix}$?

- (A) $\begin{bmatrix}1&-3&1\\-2&2&0\\-1&1&-1\end{bmatrix}$
- (B) $\begin{bmatrix}1&3&1\\2&2&0\\-1&-1&-1\end{bmatrix}$
- (C) $\begin{bmatrix}1&-2&-1\\-3&2&1\\1&0&-1\end{bmatrix}$
- (D) $\begin{bmatrix}1&2&-1\\-3&-2&1\\1&0&1\end{bmatrix}$

### Q6-7

Let $A=\begin{bmatrix}1&2&3\\4&5&6\\7&8&9\end{bmatrix}$. Which is the cofactor expansion of $|A|$ along the 3rd column?

- (A) $3\begin{vmatrix}4&5\\7&8\end{vmatrix}-6\begin{vmatrix}1&2\\7&8\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (B) $7\begin{vmatrix}2&3\\5&6\end{vmatrix}-8\begin{vmatrix}1&4\\3&6\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (C) $3\begin{vmatrix}4&5\\7&8\end{vmatrix}+6\begin{vmatrix}1&2\\7&8\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (D) $-3\begin{vmatrix}4&5\\7&8\end{vmatrix}+6\begin{vmatrix}1&2\\7&8\end{vmatrix}-9\begin{vmatrix}1&2\\4&5\end{vmatrix}$

### Q6-8

Which is the matrix of cofactors of $\begin{bmatrix}1&0&1\\5&0&1\\5&4&2\end{bmatrix}$?

- (A) $\begin{bmatrix}-4&5&20\\-4&-3&4\\0&-4&0\end{bmatrix}$
- (B) $\begin{bmatrix}4&-5&20\\4&3&-4\\0&4&0\end{bmatrix}$
- (C) $\begin{bmatrix}-4&-5&20\\4&-3&-4\\0&4&0\end{bmatrix}$
- (D) $\begin{bmatrix}-4&5&20\\4&-3&4\\0&4&0\end{bmatrix}$

### Q6-9

$A$ is $n\times n$ with $a_{ij}=x^{3^i}$ if $i\le j$ and $0$ otherwise. Which is $|A|$?

- (A) $x^{(3^{n+1}-3)/2}$
- (B) $x^{3^n}$
- (C) $x^{3^{n+1}-1}$
- (D) $x^{(3^n-1)/3}$

---

## Quiz-7

*Topics: determinants and EROs, properties of determinants.*

### Q7-1

Write down

$$
\det\begin{pmatrix}1&1&0&2&2\\1&1&1&2&3\\0&2&-2&5&0\\1&1&1&2&-3\\0&2&0&0&0\end{pmatrix}.
$$

Answer: ______________

### Q7-2

$B$ is obtained from $A$ ($4\times4$) by these EROs:

1. $R_2\mapsto R_2+5R_1$
2. $R_3\mapsto R_3-R_2$
3. $R_4\mapsto 3R_4$
4. $R_4\mapsto R_4+7R_3$
5. $R_2\leftrightarrow R_4$

If $|A|=10$, what is $|B|$?

Answer: ______________

### Q7-3

$B$ is obtained from a $6\times6$ matrix $A$ by these EROs:

1. $R_1\mapsto R_1+3R_2$
2. $R_6\mapsto4R_6$
3. $R_3\leftrightarrow R_4$
4. $R_2\mapsto\tfrac12R_2$

If $|B|=\tfrac23$, write down $|A^{-1}|$.

Answer: ______________

### Q7-4

Let $A$ and $B$ be square matrices. Then $|A+B|\le|A|+|B|$.

- True
- False

### Q7-5

Let $X$ be a $3\times2$ matrix. Then $|XX^T|=0$.

- True
- False

### Q7-6

$A$, $B$ are $4\times4$ with $|A|=2$ and $|B|=9$. Write down $|3A^{-1}|\,|2B^{-1}|$.

Answer: ______________

### Q7-7

Select all matrices that have zero determinant.

- (A) $\begin{pmatrix}0&1&0&1\\1&0&0&0\\0&0&1&1\\1&1&0&0\end{pmatrix}$
- (B) $\begin{pmatrix}1&0&2&1\\1&0&1&0\\0&0&1&1\\0&0&0&1\end{pmatrix}$
- (C) $\begin{pmatrix}1&1&0&1\\1&0&1&-2\\0&0&1&1\\0&1&-1&3\end{pmatrix}$
- (D) $\begin{pmatrix}0&1&1&1\\1&0&1&0\\1&0&1&1\\1&0&1&0\end{pmatrix}$

### Q7-8

Let $A=(a_{ij})$ be $4\times4$ with $|A|=10$, and let

$$
B=\begin{pmatrix}a_{11}&a_{12}&a_{13}&5a_{14}\\a_{21}&a_{22}&a_{23}&5a_{24}\\2a_{31}&2a_{32}&2a_{33}&10a_{34}\\a_{11}+3a_{41}&a_{12}+3a_{42}&a_{13}+3a_{43}&5a_{14}+15a_{44}\end{pmatrix}.
$$

What is $|B|$?

Answer: ______________

### Q7-9

$C$ is the matrix of cofactors of $A$ and $b$ is a vector of length $n$. Let $f(b)=b_1C_{11}+b_2C_{21}+\cdots+b_nC_{n1}$. Which is true?

- (A) $f(b)=0$ necessarily if $|A|=0$.
- (B) $f(b)$ is the value of the determinant of the matrix found by replacing the 1st row of $A$ with the vector $b$.
- (C) $f(b)$ is the value of the determinant of the matrix found by replacing the 1st column of $A$ with the vector $b$.
- (D) $f(b)=0$.

### Q7-10

Let

$$
A=\begin{pmatrix}1&2&3&4\\a&b&c&d\\e&f&g&h\\1&2&0&-1\end{pmatrix},\
B=\begin{pmatrix}2&4&6&8\\a&b&c&d\\e&f&g&h\\1&1&2&4\end{pmatrix},\
C=\begin{pmatrix}1&2&3&4\\a&b&c&d\\e&f&g&h\\-2&-3&-2&-3\end{pmatrix}.
$$

Which is true?

- (A) $|C|=|A|+|B|$
- (B) $|C|+|A|+|B|=0$
- (C) $2|A|+|B|+2|C|=0$
- (D) $|C|=|A|-2|B|$

---

## Quiz-8

*Topics: elementary matrices, LU factorisation, block inverses.*

### Q8-1

Select all elementary matrices shown below.

- (A) $\begin{pmatrix}1&0&0\\0&1&-2\\0&0&1\end{pmatrix}$
- (B) $\begin{pmatrix}1&0&0\\0&2&0\\1&0&1\end{pmatrix}$
- (C) $\begin{pmatrix}1&1&0\\0&1&1\\0&0&1\end{pmatrix}$
- (D) $\begin{pmatrix}1&0&\sqrt2\\0&1&0\\0&0&1\end{pmatrix}$

### Q8-2

For every square matrix $A$, there exist a lower triangular $L$ and an upper triangular $U$ with $A=LU$.

- True
- False

### Q8-3

Match each ERO with its elementary matrix. The EROs are:

1. $R_2\mapsto R_2+5R_3$
2. $R_2\mapsto5R_2$
3. $R_1\mapsto R_1-R_3$
4. $R_3\leftrightarrow R_2$

Matrices:

- (i) $\begin{pmatrix}1&0&-1\\0&1&0\\0&0&1\end{pmatrix}$
- (ii) $\begin{pmatrix}1&0&0\\0&1&5\\0&0&1\end{pmatrix}$
- (iii) $\begin{pmatrix}1&0&0\\0&5&0\\0&0&1\end{pmatrix}$
- (iv) $\begin{pmatrix}1&0&0\\0&0&1\\0&1&0\end{pmatrix}$

Answer: (i) → ___  (ii) → ___  (iii) → ___  (iv) → ___

### Q8-4

A matrix is invertible if and only if it is a product of elementary matrices.

- True
- False

### Q8-5

Let

$$
A=\begin{pmatrix}1&2&1\\0&5&1\\2&-1&4\end{pmatrix},\ B=\begin{pmatrix}1&2&1\\2&-1&4\\0&5&1\end{pmatrix}.
$$

Which statement holds?

- (A) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&1&0\\0&0&1/2\end{pmatrix}$.
- (B) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&1&0\\0&1&2\end{pmatrix}$.
- (C) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&0&1\\0&1&0\end{pmatrix}$.
- (D) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&1&0\\-2&0&1\end{pmatrix}$.

### Q8-6

Let $A$ be square and suppose some non-zero $x$ has $Ax=0$. Then $A$ is not invertible.

- True
- False

### Q8-7

Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}\in M_4(\mathbb{R})$ with $A$, $B$ $2\times2$ and $A$ invertible. Which is true?

- (A) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\AB^{-1}A^{-1}&A^{-1}\end{pmatrix}$
- (B) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}B^{-1}A&A^{-1}\end{pmatrix}$
- (C) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\B^{-1}&A^{-1}\end{pmatrix}$
- (D) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$

### Q8-8

How many $3\times3$ lower-triangular elementary matrices have entries only in $\lbrace0,1,-1\rbrace$, excluding $I$?

Answer: ______________

### Q8-9

Let

$$
A=\begin{pmatrix}1&0&0\\0&1&0\\2&-1&1\end{pmatrix}\begin{pmatrix}1&2&1\\0&1&3\\0&0&1\end{pmatrix}=LU,\quad Ax=b.
$$

Which is the entry $x_3$?

- (A) $b_1+b_2+b_3$
- (B) $-2b_1+b_2+b_3$
- (C) $b_1-2b_2+5b_3$
- (D) $6b_1-2b_2-3b_3$

---

## Quiz-9

*Topics: null space, consistency, solving methods and efficiency.*

### Q9-1

Let

$$
A=\begin{pmatrix}1&0&1&2&3\\0&1&1&0&2\\0&0&0&0&0\end{pmatrix},\ B=\begin{pmatrix}1&0&1&2&3\\0&1&1&0&2\\0&0&1&0&1\end{pmatrix}.
$$

Which is true?

- (A) The null space of $A$ is equal to the null space of $B$.
- (B) The null space of $B$ is contained in the null space of $A$.
- (C) The only common element of both null spaces is the all-zero vector.
- (D) The null space of $A$ is contained in the null space of $B$.

### Q9-2

For

$$
A=\begin{pmatrix}1&0&1&0&2\\0&1&1&0&-1\\0&0&0&1&1\end{pmatrix},\ b=\begin{pmatrix}b_1\\b_2\\b_3\end{pmatrix},
$$

there exist scalars $x_1,\dots,x_5$ such that $b=x_1(1,0,0)^T+x_2(0,1,0)^T+x_3(1,1,0)^T+x_4(0,0,1)^T+x_5(2,-1,1)^T$.

- True
- False

### Q9-3

$A$ is $3\times5$ in RREF and $b=(-1,2,1)^T$. The general solution of $Ax=b$ is $(t+s-1,\ s+2,\ t+1,\ s,\ t)$. Which is a solution of the homogeneous SLE $Ax=0$?

- (A) $(-1,2,1,0,0)$
- (B) $(0,2,2,0,1)$
- (C) $(0,3,1,1,0)$
- (D) $(1,0,1,0,1)$

### Q9-4

A matrix is invertible if and only if it is a product of elementary matrices.

- True
- False

### Q9-5

$A=\begin{pmatrix}1&0&1&-1&2\\0&1&1&3&-1\\0&0&0&0&0\end{pmatrix}$ and $b=(1,1,0)^T$. Then there exists $x$ with $Ax=b$.

- True
- False

### Q9-6

$A$ is an invertible $100\times100$ matrix. Which method solves $Ax=b$ with the fewest real-number multiplications?

- (A) Form the augmented matrix $[A\mid b]$ and apply the Gauss–Jordan algorithm to solve for $x$.
- (B) Compute $A^{-1}$ without using EROs, then compute $x=A^{-1}b$.
- (C) Apply Cramer's rule to solve for $x$, without using any EROs to compute the determinants.

### Q9-7

$A$ is $10\times10$, invertible, and has an LU factorisation. Which is the most efficient way to solve $Ax=b$?

- (A) Obtain an LU factorisation of $A$, then solve $Ly=b$ and then $Ux=y$.
- (B) Find $A^{-1}$ using EROs and compute $x=A^{-1}b$.

### Q9-8

$A=\begin{bmatrix}1&1&1&0\\0&1&1&2\\2&1&0&1\\3&0&1&0\end{bmatrix}$ and $b=(2,3,3,4)^T$. What is $x_2$ in $Ax=b$?

Answer: ______________

### Q9-9

Which augmented matrix gives an SLE with the same solution set as the SLE with augmented matrix $A=\begin{bmatrix}1&1&1&0\\0&1&1&2\\2&1&0&3\end{bmatrix}$?

- (A) $\begin{bmatrix}1&0&0&1\\0&1&0&7\\0&0&1&5\end{bmatrix}$
- (B) $\begin{bmatrix}1&0&0&-2\\0&1&0&7\\0&0&1&-5\end{bmatrix}$
- (C) $\begin{bmatrix}1&0&0&-2\\0&1&0&1\\0&0&1&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&0&-2\\0&1&0&7\\0&0&0&0\end{bmatrix}$

---

## Quiz-10

*Topics: rank, row-equivalence, structure of solutions.*

### Q10-1

A homogeneous SLE in 7 unknowns has free variables $x_3,x_5,x_7$. If $(a,b,1,c,0,d,0)$ is a solution, which holds?

- (A) $a=b=c=d=0$
- (B) $c=0$, and we don't have further information on $a,b,d$.
- (C) $a=b=0$, and we don't have further information on $c,d$.
- (D) $c=d=0$, and we don't have further information on $a,b$.

### Q10-2

Let $A$ be $m\times n$. If $Ax=b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid b])$.

- True
- False

### Q10-3

Let $A$, $B$ be square matrices that are row-equivalent to each other. Then $AB$ and $B^2$ are row-equivalent.

- True
- False

### Q10-4

$A$ is $3\times6$, and $Ax=b$ is inconsistent for $b=(1,-1,3)^T$. $A$ was obtained from a $3\times6$ matrix $B$ by these EROs, in order:

1. $R_1\leftrightarrow R_2$
2. $R_2\mapsto R_2-3R_1$
3. $R_2\mapsto2R_2$
4. $R_3\mapsto R_3+R_1$

For which vector $c$ can we be sure that $Bx=c$ is inconsistent?

- (A) $c=(5,2,4)^T$
- (B) $c=(-1,-1,4)^T$
- (C) $c=(-1,8,2)^T$
- (D) $c=(-2,1,4)^T$

### Q10-5

If $x_i$ is a leading variable of a homogeneous SLE, then $x_i$ can be expressed solely in terms of the free variables $x_j$ with $j>i$.

- True
- False

### Q10-6

$A=LU$ is an LU factorisation obtained by applying EROs to $A$. Select all true statements.

- (A) $L$ is invertible.
- (B) $U$ is invertible.
- (C) $A$ and $L$ are row-equivalent.
- (D) $A$ and $U$ are row-equivalent.

### Q10-7

Let $A$ be $m\times n$. If $Ax=b$ is inconsistent, then $\operatorname{rank}(A)<\operatorname{rank}([A\mid b])$.

- True
- False

### Q10-8

Let $A$ be a $3\times6$ matrix of rank 3. Then $A$ is row-equivalent to a matrix of the form $[I\mid B]$, where $B$ is $3\times3$.

- True
- False

### Q10-9

Same SLE as [Q10-1](#q10-1), now with solution $(a,b,0,c,0,d,0)$. Which holds?

- (A) $c=d=0$, and we don't have further information on $a,b$.
- (B) $a=b=c=d=0$
- (C) $c=0$, and we don't have further information on $a,b,d$.
- (D) $a=b=0$, and we don't have further information on $c,d$.

### Q10-10

Let $A$ be $3\times6$ and row-equivalent to $[I\mid B]$, with $B$ $3\times3$. Then $A=[X\mid Y]$ where $X$, $Y$ are $3\times3$ and $X$ is invertible.

- True
- False

