# MATH10200 Matrix Algebra: Quiz Solutions (Quizzes 0–10)

Autumn 2026/27. Every question from Quizzes 0–10 is here with the official answer, a worked solution and a note on each option.
Options are listed one per line, lettered (A), (B), … in the order Brightspace showed them. **The correct answer (per the official key) is in bold.**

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
- **(B) $\lbrace (3/7,\,-1/7) \rbrace$**
- (C) $\lbrace (3-t,\,t) : t\in\mathbb{R} \rbrace$
- (D) $(3/7,\,-1/7)$

**Solution:**

From the first equation $x=-3y$. Substituting gives $-6y-y=1$, so $y=-\tfrac17$ and $x=\tfrac37$.

- (A) satisfies the first equation ($12-12=0$) but not the second ($24+4\neq 1$).
- (B) The unique solution, written as a **set**.
- (C) A one-parameter family would mean infinitely many solutions. The coefficient determinant is $1\cdot(-1)-3\cdot 2=-7\neq 0$, so the solution is unique.
- (D) This is the correct point, but the question asks for the solution **set**, so the braces matter.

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
- **(B) $\begin{pmatrix}1&2&1&0\\-1&-1&1&2\\1&0&1&5\end{pmatrix}$**
- (C) $\begin{pmatrix}1&-2&4&1\\0&1&3&2\\0&3&0&0\end{pmatrix}$
- (D) $\begin{pmatrix}2&2&2&2\\2&1&-1&1\\3&0&2&9\end{pmatrix}$

**Solution:**

Each row holds the coefficients of $x,y,z$ followed by the constant. Row 3 is $x+0y+z=5$, which gives $(1,0,1\mid 5)$. Only (B) matches; the other options don't match the system at all.

### Q0-3

Let $A$ and $B$ be augmented matrices of SLE A and SLE B. If $B$ is obtained from $A$ by replacing the 1st row of $A$ with the sum of the first 2 rows, then both SLEs have the same solution set.

- **True**
- False

**Solution:**

$R_1\mapsto R_1+R_2$ is a replacement ERO. EROs are reversible (here $R_1\mapsto R_1-R_2$), so every solution of one system solves the other.

### Q0-4

Let $A$, $B$ be $3\times 5$ augmented matrices. If $B$ is obtained from $A$ by replacing the 1st row of $A$ with the sum of the **last** 2 rows, then the two SLEs necessarily have the same solution set.

- True
- **False**

**Solution:**

$R_1\mapsto R_2+R_3$ is **not** an ERO because the old $R_1$ is lost, and the step can't be reversed. Counterexample:

$$
A=\begin{pmatrix}1&0&0&0&1\\0&0&0&0&0\\0&0&0&0&0\end{pmatrix}\ \Rightarrow\ B=\begin{pmatrix}0&0&0&0&0\\0&0&0&0&0\\0&0&0&0&0\end{pmatrix}.
$$

SLE A forces $x_1=1$, while every vector in $\mathbb{R}^4$ solves SLE B.

### Q0-5

Which matrix is obtained from $I_4$ by performing a **single** ERO?

- **(A) $\begin{pmatrix}1&0&0&0\\0&1&0&2\\0&0&1&0\\0&0&0&1\end{pmatrix}$**
- (B) $\begin{pmatrix}1&0&0&0\\0&1&0&0\\0&0&1&0\\0&0&0&0\end{pmatrix}$
- (C) $\begin{pmatrix}1&0&0&0\\0&1&0&0\\0&0&1&0\\1&0&1&1\end{pmatrix}$
- (D) $\begin{pmatrix}1&0&0&0\\0&2&0&0\\0&0&2&0\\0&0&0&1\end{pmatrix}$

**Solution:**

- (A) $R_2\mapsto R_2+2R_4$.
- (B) would need $R_4\mapsto 0\cdot R_4$, and scaling by $0$ is not an ERO.
- (C) would need $R_4\mapsto R_4+R_1+R_3$, which is two replacements.
- (D) would need two scalings.

### Q0-6

Which of the following statements is **false**?

- **(A) The solution set of $x+y+z=0$ is a sphere, when interpreted geometrically.**
- (B) A pair of SLEs with augmented matrices $A$ and $B$ have the same solution set iff $B$ can be obtained from $A$ by a sequence of EROs.
- (C) If $B$ and $C$ are REF matrices obtained from $A$ by EROs, then $B$ and $C$ have the same number of leading ones.
- (D) If $B$ is obtained from $A$ by multiplying a row by zero, then the solution set of SLE $A$ is contained in that of SLE $B$.

**Solution:**

(A) is false: a single linear equation in 3 unknowns is a **plane** through the origin with normal $(1,1,1)$.

- (C) is true because the number of leading ones equals the rank, which EROs don't change.
- (D) is true because any solution of $A$ satisfies every row of $B$; the zeroed row just reads $0=0$.
- (B) is the course's intended "true" statement. Strictly, it can fail for **inconsistent** systems. For example, $\begin{pmatrix}1&0&0\\0&0&1\end{pmatrix}$ and $\begin{pmatrix}0&1&0\\0&0&1\end{pmatrix}$ both have empty solution sets but are different RREFs. For consistent systems of the same size it holds.

### Q0-7

Let

$$
A=\begin{bmatrix}1&1&-2&0&3\\0&2&0&4&1\\3&1&1&3&0\end{bmatrix}.
$$

Write down the 3rd row of the matrix obtained by adding $(-3)\times$ row 1 to row 3. Use the form `[?? , ?? , ?? , ?? , ??]`.

**Answer: `[0 , -2 , 7 , 3 , -9]`**

**Solution:**

$$
(3,1,1,3,0)-3(1,1,-2,0,3)=(0,\,-2,\,7,\,3,\,-9).
$$

### Q0-8

Let $A$, $B$ be augmented matrices for a pair of different SLEs. If $B$ can be obtained from $A$ by a sequence of EROs, then their solution sets must be the same.

- **True**
- False

**Solution:**

Each ERO is reversible and preserves the solution set, so a sequence of EROs does too.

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

- **(A) $(-8,-23,-7,0)$**
- (B) $(-8,-23,-7,1)$
- (C) $(0,-28,-6,2)$
- **(D) $(-8,-28,-6,2)$**

**Solution:**

Substitute each candidate.

- (A): $-8+14+0=6$, $-16+23-7-0=0$, $-72+69+7-0=4$. All three equations hold.
- (B): equation 1 gives $-8+14+1=7\neq 6$. Fails.
- (C): equation 1 gives $0+12+2=14\neq 6$. Fails.
- (D): $-8+12+2=6$, $-16+28-6-6=0$, $-72+84+6-14=4$. All three equations hold.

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

- **(A) (d)**
- (B) (c) and (d)
- (C) (b), (c) and (d)
- (D) (b)

**Solution:**

RREF needs four things: zero rows at the bottom, each leading entry equal to $1$, leading ones moving strictly right as you go down, and every other entry in a pivot column equal to $0$.

- (a) Row 2's leading 1 is in column 3, but there is a $2$ above it. Not RREF.
- (b) Row 2's leading 1 is in column 4, with a $2$ above it. Not RREF.
- (c) A zero row sits above a nonzero row. Not RREF.
- (d) Meets every condition.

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
- **(D) $\begin{bmatrix}0&1&-1&1\\1&-1&2&2\\-1&1&5&0\end{bmatrix}$**

**Solution:**

Row 1 has no $x$, so its first entry is $0$: $(0,1,-1\mid 1)$. The other rows give $(1,-1,2\mid 2)$ and $(-1,1,5\mid 0)$. Only (D) matches; (A)–(C) mis-copy the coefficients.

### Q1-3

Which best describes the geometric shape of the solution set of $x_1+x_2+x_3=0$?

- (A) a sphere that passes through $(0,0,0)$
- **(B) a plane through $(0,0,0)$**
- (C) a sphere centred at $(0,0,0)$
- (D) a line through $(0,0,0)$

**Solution:**

One linear equation in $\mathbb{R}^3$ gives a plane, here with normal $(1,1,1)$. It passes through the origin because the constant is $0$. A sphere would need squared terms, and a line would need two independent equations.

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
- **(C) and (E)**
- (E)

**Solution:**

- (A) The new $R_1$ is $(-1,2,4,1)$; its leading entry is $-1$, not $1$.
- (B) Leaves $R_1$ unchanged.
- (C) The new $R_1$ is $(1,0,1,3)$, which works.
- (D) $R_2+R_3=(0,0,7,2)$, and this isn't an ERO anyway.
- (E) The new $R_1$ is $(1,-1,2,2)$, which works.

### Q1-5

Which matrix can be derived by a **single** ERO from

$$
\begin{bmatrix}1&0&2&2\\3&-1&-3&2\\7&1&5&0\end{bmatrix}?
$$

- (A) $\begin{bmatrix}1&0&2&2\\0&-1&-9&-4\\0&1&-9&-14\end{bmatrix}$
- (B) $\begin{bmatrix}1&0&2&2\\2&-1&5&0\\7&1&5&0\end{bmatrix}$
- (C) $\begin{bmatrix}1&0&2&2\\3&-1&-3&2\\0&0&0&0\end{bmatrix}$
- **(D) $\begin{bmatrix}1&0&2&2\\0&-1&-9&-4\\7&1&5&0\end{bmatrix}$**

**Solution:**

- (D) $R_2\mapsto R_2-3R_1$ gives $(3,-1,-3,2)-3(1,0,2,2)=(0,-1,-9,-4)$.
- (A) also changes $R_3$ ($R_3-7R_1$), which makes two EROs.
- (B) $R_2-R_1=(2,-1,-5,0)$, not $(2,-1,5,0)$, so no single ERO gives this.
- (C) A zero row would need scaling by $0$, or $R_3$ to be a multiple of another row (it isn't).

### Q1-6

If the constants of an SLE are all zero, then the SLE is consistent.

- **True**
- False

**Solution:**

A homogeneous system always has the trivial solution $x=0$.

### Q1-7

Any $3\times 5$ matrix can be brought to REF using at most 5 EROs.

- True
- **False**

**Solution:**

REF in this course needs leading ones. For a generic $3\times5$ matrix with all entries nonzero, you need:

1. scale $R_1$,
2. clear $(2,1)$,
3. clear $(3,1)$,
4. scale $R_2$,
5. clear $(3,2)$,
6. scale $R_3$.

That is 6 EROs, so 5 isn't always enough.

### Q1-8

Which RREF matrix does Gauss–Jordan produce from

$$
\begin{bmatrix}1&1&1&0&0\\1&1&1&1&1\\0&-1&1&-1&1\end{bmatrix}?
$$

- (A) $\begin{bmatrix}1&0&0&0&0\\0&1&0&1&1\\0&0&1&-1&1\end{bmatrix}$
- **(B) $\begin{bmatrix}1&0&2&0&2\\0&1&-1&0&-2\\0&0&0&1&1\end{bmatrix}$**
- (C) $\begin{bmatrix}1&0&1&0&2\\0&1&2&0&-2\\0&0&0&1&-1\end{bmatrix}$
- (D) $\begin{bmatrix}1&1&1&0&0\\0&0&0&1&1\\0&0&0&0&1\end{bmatrix}$

**Solution:**

1. $R_2\mapsto R_2-R_1$ gives $(0,0,0,1,1)$.
2. Swap $R_2,R_3$, then $R_2\mapsto -R_2$ gives $(0,1,-1,1,-1)$.
3. $R_1\mapsto R_1-R_2$ gives $(1,0,2,-1,1)$.
4. Clear column 4 using the new $R_3=(0,0,0,1,1)$: $R_1\mapsto R_1+R_3=(1,0,2,0,2)$ and $R_2\mapsto R_2-R_3=(0,1,-1,0,-2)$.

This is (B). The RREF is unique, so the others are wrong; (D) isn't even reduced.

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
- **(A), (B) and (C)**

**Solution:**

$\operatorname{rank} M = 4$, so $M$ is invertible and row-equivalent to $I_4$. Any upper-triangular matrix with 1s on the diagonal is also row-equivalent to $I_4$, and hence to $M$. (A), (B) and (C) all qualify; REF is not unique. (D) has a zero row (rank 3), which is impossible.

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
- **(C) leading $x_1,x_3,x_5$; free $x_2,x_4$**
- (D) leading $x_1,x_3,x_4$; free $x_2$

**Solution:**

The leading ones sit in columns 1, 3 and 5, so those variables lead and the rest ($x_2,x_4$) are free. (D) picks column 4, but column 4 has no leading 1: row 2's first nonzero entry is in column 3.

### Q2-2

Find the solution set of the SLE in 5 variables with augmented matrix

$$
\begin{bmatrix}1&0&0&0&1&-4\\0&1&0&0&-2&5\\0&0&0&1&3&-2\end{bmatrix}.
$$

- **(A) $\lbrace(-4-t,\,5+2t,\,s,\,-2-3t,\,t):s,t\in\mathbb{R}\rbrace$**
- (B) $\lbrace(-4-t,\,5+2t,\,t,\,-2-3t,\,s):s,t\in\mathbb{R}\rbrace$
- (C) $\lbrace(-4-t,\,5+2t,\,1,\,-2-3t,\,t):t\in\mathbb{R}\rbrace$
- (D) $\lbrace(-4-t,\,5+2t,\,0,\,-2-3t,\,t):t\in\mathbb{R}\rbrace$

**Solution:**

The pivots are $x_1,x_2,x_4$ and the free variables are $x_3=s$, $x_5=t$. Then $x_1=-4-t$, $x_2=5+2t$, $x_4=-2-3t$, which is (A).

- (B) swaps the parameters, so $x_1$ would have to depend on $x_5=s$, not $t$.
- (C) and (D) fix $x_3$, but $x_3$ is free.

### Q2-3

What is the cardinality of the solution set of the SLE in 4 variables with augmented matrix

$$
\begin{bmatrix}1&0&0&0&30\\0&0&1&-1&20\\0&0&0&0&10\end{bmatrix}?
$$

- (A) 2
- (B) 1
- (C) infinite
- **(D) 0**

**Solution:**

Row 3 says $0=10$, so the system is inconsistent and has no solutions. The free variables don't matter once a system is inconsistent.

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
- **(D) $\begin{bmatrix}4&-1&-1&0&50\\1&-4&0&1&-30\\1&0&-4&1&-30\\0&-1&-1&4&10\end{bmatrix}$**

**Solution:**

Multiply each equation by 4 and rearrange.

$$
\begin{aligned}
4T_1 &= 50+T_2+T_3 &&\Rightarrow\ 4T_1-T_2-T_3=50\\
4T_2 &= 30+T_1+T_4 &&\Rightarrow\ T_1-4T_2+T_4=-30\\
4T_3 &= 30+T_1+T_4 &&\Rightarrow\ T_1-4T_3+T_4=-30\\
4T_4 &= 10+T_2+T_3 &&\Rightarrow\ -T_2-T_3+4T_4=10
\end{aligned}
$$

That is (D). (C) has the wrong signs on rows 2 and 3 (the $-4$ sits on the left, so the constant becomes $-30$). (A) and (B) are not the averaging equations.

### Q2-5

Balance $x\,\mathrm{KOH}+y\,\mathrm{H_3PO_4}\to z\,\mathrm{K_3PO_4}+w\,\mathrm{H_2O}$. Which augmented matrix gives the SLE?

- (A) $\begin{bmatrix}1&0&3&0&0\\1&-4&4&1&0\\1&3&2&-1&0\\1&1&-1&0&0\end{bmatrix}$
- **(B) $\begin{bmatrix}1&0&-3&0&0\\1&4&-4&-1&0\\1&3&0&-2&0\\0&1&-1&0&0\end{bmatrix}$**
- (C) $\begin{bmatrix}1&0&3&0&0\\2&-4&4&1&0\\1&1&0&-1&0\\0&1&-1&1&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&3&0&1\\1&-4&4&-1&0\\0&3&0&2&0\\0&1&-1&1&0\end{bmatrix}$
- (E) $\begin{bmatrix}1&0&-3&0&0\\1&-4&-4&1&0\\2&3&0&-4&0\\0&1&-1&3&0\end{bmatrix}$

**Solution:**

Balance each atom, with products moved to the left:

| Atom | Equation |
|---|---|
| K | $x-3z=0$ |
| O | $x+4y-4z-w=0$ |
| H | $x+3y-2w=0$ |
| P | $y-z=0$ |

This is exactly (B). The others have wrong signs or coefficients, and (D) even has a nonzero constant.

### Q2-6

For which $c$ does the SLE in 2 variables with augmented matrix

$$
\begin{bmatrix}c&1&1\\2&c-1&1\end{bmatrix}
$$

have a unique solution?

- (A) $c$ can be any real number except $-1$
- **(B) $c$ can be any real number except $-1$ or $2$**
- (C) $c>1$
- (D) $c$ can be any real number

**Solution:**

A $2\times2$ system has a unique solution iff its coefficient determinant is nonzero:

$$
c(c-1)-2=c^2-c-2=(c-2)(c+1)\neq 0 .
$$

So the answer is $c\neq -1$ and $c\neq 2$.

### Q2-7

Determine the triples $(a,b,c)$ for which the SLE in 3 variables with augmented matrix

$$
\begin{bmatrix}1&2&-1&a\\2&3&-2&b\\-1&-1&1&c\end{bmatrix}
$$

is inconsistent.

- (A) $\lbrace(a,b,c): b=a-c\rbrace$
- (B) $\lbrace(a,b,c): b=a+c\rbrace$
- (C) $\lbrace(a,b,c): b\neq a+c\rbrace$
- **(D) $\lbrace(a,b,c): b\neq a-c\rbrace$**

**Solution:**

Apply $R_2-2R_1$, then $R_3+R_1$, then $R_3+R_2$:

$$
\begin{bmatrix}1&2&-1&a\\0&-1&0&b-2a\\0&0&0&b-a+c\end{bmatrix}.
$$

The system is inconsistent iff $b-a+c\neq 0$, that is, iff $b\neq a-c$.

### Q2-8

Suppose an SLE of 3 equations in 2 variables $x,y$ is consistent. Then at least 2 of the equations determine the same line in the $xy$-plane.

- True
- **False**

**Solution:**

Three distinct lines can pass through one point, for example $x=0$, $y=0$ and $x+y=0$, which all meet at the origin.

### Q2-9

*(Written response, 2 points.)* Suppose an SLE has fewer equations than variables and you have found a solution. Can that solution be unique? Justify.

**Answer: No, it cannot be unique.**

**Solution:**

Take $m$ equations in $n$ unknowns with $m<n$. Row-reduce the augmented matrix $[A\mid b]$. Each leading 1 sits in a different row, so there are at most $m$ leading variables. That leaves at least $n-m\ge 1$ free variables. The system is consistent, since we've found a solution, and every value of a free variable then gives a solution. So there are infinitely many solutions, and the one found can't be unique.

---

## Quiz-3

*Topics: matrix–vector and matrix–matrix products, dot product.*

### Q3-1

$A$ is $4\times7$ and $v$ has 7 entries. Which is true?

- (A) $Av$ is defined and is a vector with 7 entries.
- **(B) $Av$ is defined and is a vector with 4 entries.**
- (C) $Av$ is a scalar.
- (D) $Av$ is not defined.

**Solution:**

A $(4\times7)$ matrix times a $(7\times1)$ vector gives a $4\times1$ vector. $Av$ has one entry per row of $A$.

### Q3-2

Which products $Av$ are defined? (Select all.)

- (A) $A$ is $3\times1$, $v$ has length 3.
- **(B) $A$ is $2\times5$, $v$ has length 5.**
- (C) $A$ is $3\times4$, $v$ has length 3.
- **(D) $A$ is $7\times10$, $v$ has length 10.**

**Solution:**

$Av$ is defined iff (number of columns of $A$) $=$ (length of $v$). That holds for (B) and (D) only.

### Q3-3

Let

$$
A=\begin{bmatrix}1&0&1&2&-3\\0&2&-1&0&7\\1&1&2&3&0\end{bmatrix},\quad v=\begin{bmatrix}1\\0\\1\\2\\-3\end{bmatrix}.
$$

Which is true?

- **(A) $Av=(15,-22,9)^T$**
- (B) $Av=(15,12,9)^T$
- (C) $Av=(-3,-1,9)^T$

**Solution:**

$$
\begin{aligned}
\text{row 1:}\quad & 1+0+1+4+9=15\\
\text{row 2:}\quad & 0+0-1+0-21=-22\\
\text{row 3:}\quad & 1+0+2+6+0=9
\end{aligned}
$$

(B) gets the sign of $7\cdot(-3)$ wrong in row 2.

### Q3-4

Choose all statements that are true for **all** $u,v,w\in\mathbb{R}^3$.

- (A) $u\cdot v$ is a non-negative real number.
- **(B) $u\cdot u=|u|^2$.**
- **(C) The value of $|u|$ measures the distance of $u$ to the origin $(0,0,0)$.**
- **(D) The set $\lbrace z\in\mathbb{R}^3: |z|=|w|\rbrace$ is the set of points on the surface of a sphere whose centre is at the origin.**

**Solution:**

- (A) is false: $u=(1,0,0)$, $v=(-1,0,0)$ give $u\cdot v=-1$.
- (B) is the definition of the norm.
- (C) $|u|=\sqrt{u_1^2+u_2^2+u_3^2}$ is the distance from $u$ to the origin.
- (D) is a sphere of radius $|w|$, degenerating to a single point when $w=0$. The official key marks it true.

*Note: This attempt left (D) unticked.*

### Q3-5

Which SLE does this matrix equation represent?

$$
\begin{bmatrix}1&0&3&4\\2&3&0&0\\0&1&2&1\end{bmatrix}\begin{bmatrix}x_1\\x_2\\x_3\\x_4\end{bmatrix}=\begin{bmatrix}0\\1\\1\end{bmatrix}
$$

- **(A) $x_1+3x_3+4x_4=0,\ \ 2x_1+3x_2=1,\ \ x_2+2x_3+x_4=1$**
- (B) $x_1+x_2+3x_3+4x_4=0,\ \ x_1+3x_2=1,\ \ x_2+x_3+x_4=1$
- (C) $x_1+3x_3+4x_4=0,\ \ 2x_1+3x_2+x_3=1,\ \ x_2+2x_3+x_4=1$
- (D) $x_1+3x_3+4x_4=0,\ \ 2x_1+3x_2+x_3+x_4=1,\ \ -x_1+x_2+2x_3+x_4=1$

**Solution:**

Row $i$ of the matrix gives the coefficients of equation $i$. Row 2 is $(2,3,0,0)$, so equation 2 is $2x_1+3x_2=1$, which matches (A) only.

### Q3-6

$X$ is $3\times4$, $Y$ is $4\times4$ and $Z$ is $4\times3$. Select all expressions that are well-defined.

- **(A) $XYZ+XZ$**
- (B) $XYXZ$
- (C) $ZX+X$
- **(D) $ZXYZ+YZ$**

**Solution:**

- (A) Both terms are $3\times3$.
- (B) $YX$ would be $(4\times4)(3\times4)$, which is undefined.
- (C) $4\times4$ plus $3\times4$ is undefined.
- (D) Both terms are $4\times3$.

### Q3-7

Let $A$ and $B$ be matrices. Choose all the correct statements.

- **(A) If $A$ is $3\times3$ and $B$ is $3\times7$, then $AB$ is defined and is $3\times7$.**
- **(B) If $A$ is $3\times2$ and $B$ is $2\times4$, then $AB$ is defined and is $3\times4$.**
- (C) If $A$ is $3\times2$ and $B$ is $2\times4$, then $AB$ is defined and is $2\times4$.
- (D) If $A$ is $5\times1$ and $B$ is $1\times4$, then $AB$ is defined and is $1\times1$.
- **(E) If $A$ is $5\times1$ and $B$ is $1\times4$, then $AB$ is defined and is $5\times4$.**

**Solution:**

$(m\times n)(n\times p)$ gives $m\times p$: rows of $A$ by columns of $B$. (E) is an outer product. (C) and (D) give the wrong size.

### Q3-8

Find $AB$ for

$$
A=\begin{bmatrix}1&1&1\\-1&2&2\\1&1&0\end{bmatrix},\ B=\begin{bmatrix}1&3&1\\0&-1&1\\-1&2&0\end{bmatrix}.
$$

- (A) $\begin{bmatrix}0&4&2\\3&-1&1\\1&2&0\end{bmatrix}$
- **(B) $\begin{bmatrix}0&4&2\\-3&-1&1\\1&2&2\end{bmatrix}$**
- (C) $\begin{bmatrix}0&4&2\\3&-1&1\\1&2&2\end{bmatrix}$
- (D) $\begin{bmatrix}0&-4&2\\-3&-1&1\\0&2&0\end{bmatrix}$

**Solution:**

- Row 1: $(1,3,1)+(0,-1,1)+(-1,2,0)=(0,4,2)$.
- Row 2: $(-1)(1,3,1)+2(0,-1,1)+2(-1,2,0)=(-3,-1,1)$.
- Row 3: $(1,3,1)+(0,-1,1)=(1,2,2)$.

Only (B) has all three rows right.

### Q3-9

Let

$$
A=\begin{bmatrix}1&0&0&5\\2&5&1&4\\3&4&2&3\end{bmatrix},\ B=\begin{bmatrix}2&-1&0\\1&0&3\end{bmatrix}.
$$

What is the $(2,3)$ entry of $BA$?

- (A) $BA$ is not defined.
- (B) $-1$
- **(C) $6$**
- (D) $4$

**Solution:**

$B$ is $2\times3$ and $A$ is $3\times4$, so $BA$ is $2\times4$. Its $(2,3)$ entry is (row 2 of $B$)·(column 3 of $A$) $=1\cdot0+0\cdot1+3\cdot2=6$.

### Q3-10

$A=(a_{ij})$ is $3\times5$ and $B=(b_{ij})$ is $5\times4$. What is the $(2,2)$ entry of $AB$?

- (A) $a_{21}b_{12}+a_{22}b_{22}+a_{23}b_{32}+a_{24}b_{42}$
- (B) $a_{12}+b_{14}+a_{22}b_{24}+a_{32}b_{34}$
- (C) $a_{12}b_{12}+a_{23}b_{23}+a_{33}b_{33}+a_{43}b_{43}$
- **(D) $a_{21}b_{12}+a_{22}b_{22}+a_{23}b_{32}+a_{24}b_{42}+a_{25}b_{52}$**

**Solution:**

$\displaystyle (AB)_{22}=\sum_{k=1}^{5}a_{2k}b_{k2}$, which is (D).

- (A) stops at $k=4$ and misses the $k=5$ term.
- (B) and (C) mix indices nonsensically.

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
- **(B) $[2,0,-3]$**
- (C) $[9,-1,7]$
- (D) $[1,0,-2,1]$

**Solution:**

Row 2 of $AB$ is (row 2 of $A$)$\cdot B=2(1,0,0)+3(0,0,-1)=(2,0,-3)$. (D) has 4 entries, but $AB$ is $3\times3$.

### Q4-2

If $A$ is square and has an all-zero column, then $A^2$ has an all-zero column.

- **True**
- False

**Solution:**

If column $j$ of $A$ is zero, then $Ae_j=0$, so column $j$ of $A^2$ is $A(Ae_j)=A0=0$.

### Q4-3

$A$ is $2\times3$, $B$ is $3\times4$ and $C$ is $4\times2$. Select all expressions that are defined.

- (A) $BCA+CC^T$
- **(B) $ABCA$**
- **(C) $AB+C^T$**
- (D) $AB+C$
- **(E) $ABC+C^TC$**
- (F) $AC+BC$

**Solution:**

| Expression | Sizes | Defined? |
|---|---|---|
| $BCA+CC^T$ | $3\times3$ + $4\times4$ | No |
| $ABCA$ | $2\times3$ | Yes |
| $AB+C^T$ | $2\times4$ + $2\times4$ | Yes |
| $AB+C$ | $2\times4$ + $4\times2$ | No |
| $ABC+C^TC$ | $2\times2$ + $2\times2$ | Yes |
| $AC+BC$ | $AC$ is $(2\times3)(4\times2)$, undefined | No |

### Q4-4

Let

$$
A=\begin{bmatrix}1&2&3\\4&5&6\end{bmatrix},\ b=\begin{bmatrix}7\\8\\9\end{bmatrix}.
$$

Which equals $Ab$?

- (A) $\begin{bmatrix}1\\4\end{bmatrix}\cdot b+\begin{bmatrix}2\\5\end{bmatrix}\cdot b+\begin{bmatrix}3\\6\end{bmatrix}\cdot b$
- (B) $7\begin{bmatrix}1\\2\\3\end{bmatrix}+8\begin{bmatrix}4\\5\\6\end{bmatrix}$
- (C) $\begin{bmatrix}1\\4\end{bmatrix}+\begin{bmatrix}2\\5\end{bmatrix}+\begin{bmatrix}3\\6\end{bmatrix}$
- **(D) $7\begin{bmatrix}1\\4\end{bmatrix}+8\begin{bmatrix}2\\5\end{bmatrix}+9\begin{bmatrix}3\\6\end{bmatrix}$**

**Solution:**

$Ab$ is a linear combination of the **columns** of $A$, with the entries of $b$ as weights.

- (A) "column $\cdot\, b$" is undefined, since the sizes don't match.
- (B) uses the rows, which gives $A^T$-style products.
- (C) sums the columns with no weights, ignoring $b$.

### Q4-5

Let $A$ be $n\times n$. If $Ax=0$ for all $x\in\mathbb{R}^n$, then $A=0$.

- **True**
- False

**Solution:**

Take $x=e_j$: $Ae_j$ is column $j$ of $A$, so every column is zero.

### Q4-6

Consider

$$
\begin{bmatrix}1&1\\2&2\end{bmatrix}\begin{bmatrix}s\\t\end{bmatrix}=\begin{bmatrix}x\\y\end{bmatrix}.
$$

Select all true statements.

- **(A) If this matrix equation is consistent, then it has an infinite number of solutions.**
- (B) This matrix equation is inconsistent for all possible values of $x$ and $y$.
- **(C) If $(s,t)$ satisfies this matrix equation, then $s=x-t$ and $y=2x$.**
- **(D) If $y=2x$, then this matrix equation always has a solution.**
- (E) If $s=x-t$, then $(s,t)$ is a solution of this matrix equation for all $x,y$.
- (F) If $y\neq2x$, then this matrix equation has a unique solution $(s,t)$.

**Solution:**

The equation says $s+t=x$ and $2(s+t)=y$. So it is consistent iff $y=2x$, and then $s=x-t$ with $t$ free.

- (A) $t$ is free, so there are infinitely many solutions.
- (B) is false: it is consistent whenever $y=2x$.
- (C) follows directly from the two equations.
- (D) $s=x-t$ works for any $t$.
- (E) is false: it also needs $y=2x$.
- (F) is false: there is no solution at all.

### Q4-7

Let $A$ be a matrix. Then $A^TA$ is symmetric.

- **True**
- False

**Solution:**

$(A^TA)^T=A^T(A^T)^T=A^TA$.

### Q4-8

If $A,B$ ($n\times n$) commute, then $A^2B=BA^2$.

- **True**
- False

**Solution:**

$A^2B=A(AB)=A(BA)=(AB)A=(BA)A=BA^2$.

### Q4-9

Let

$$
A=\begin{bmatrix}1&2\\2&1\end{bmatrix}.
$$

Select all true statements.

- **(A) $A^2=AA^T$**
- (B) $A$ is the only matrix that commutes with $A$.
- **(C) There are an infinite number of matrices that commute with $A$.**
- **(D) If $AB=BA$, then $B$ is symmetric.**
- (E) If $B$ is a $2\times2$ symmetric matrix, then $AB=BA$.

**Solution:**

Let $B=\begin{bmatrix}p&q\\r&s\end{bmatrix}$. Comparing $AB$ and $BA$ gives $r=q$ and $s=p$. So the matrices that commute with $A$ are exactly

$$
B=\begin{bmatrix}p&q\\q&p\end{bmatrix}.
$$

- (A) $A$ is symmetric, so $A^T=A$.
- (B) is false: $I$, $0$, $2A$, … also commute.
- (C) Any $p,q$ work.
- (D) follows from the form above.
- (E) is false: take $B=\operatorname{diag}(1,0)$. Then $AB=\begin{bmatrix}1&0\\2&0\end{bmatrix}\neq BA=\begin{bmatrix}1&2\\0&0\end{bmatrix}$.

---

## Quiz-5

*Topics: $2\times2$ determinants, inverses, Gauss–Jordan inversion.*

> Two questions here (Q5-6, Q5-9) lost marks in this attempt. The key answers are given below.

### Q5-1

Compute $\det\begin{bmatrix}0&1\\-1&2\end{bmatrix}$.

**Answer: 1**

**Solution:**

$$
0\cdot2-1\cdot(-1)=1.
$$

### Q5-2

Of the matrices shown, select all those that are **not** invertible.

- **(A) $\begin{bmatrix}1&1\\-1&-1\end{bmatrix}$**
- (B) $\begin{bmatrix}1&\tfrac12\\\tfrac34&1\end{bmatrix}$
- **(C) $\begin{bmatrix}2&1\\7&\tfrac72\end{bmatrix}$**
- **(D) $\begin{bmatrix}1&\sqrt2\\\sqrt2&2\end{bmatrix}$**

**Solution:**

A $2\times2$ matrix is singular iff $ad-bc=0$.

| Matrix | Determinant | Invertible? |
|---|---|---|
| (A) | $-1+1=0$ | No |
| (B) | $1-\tfrac38=\tfrac58$ | Yes |
| (C) | $7-7=0$ | No |
| (D) | $2-2=0$ | No |

### Q5-3

Write down the $(1,1)$ entry of $\begin{bmatrix}1&2\\3&4\end{bmatrix}^{-1}$.

**Answer: −2**

**Solution:**

$$
\frac{1}{4-6}\begin{bmatrix}4&-2\\-3&1\end{bmatrix}\ \Rightarrow\ (1,1)\text{ entry}=\frac{4}{-2}=-2.
$$

### Q5-4

Let $A=\begin{pmatrix}1&1\\1&0\end{pmatrix}$ and $B=\begin{pmatrix}0&1\\1&0\end{pmatrix}$. Which matrix is a solution $X$ of $AXB=AB-B^{-1}$?

- **(A) $\begin{bmatrix}1&-1\\-1&2\end{bmatrix}$**
- (B) $\begin{bmatrix}1&1\\1&1\end{bmatrix}$
- (C) $\begin{bmatrix}2&-1\\-3&1\end{bmatrix}$
- (D) $\begin{bmatrix}-1&-1\\3&2\end{bmatrix}$

**Solution:**

Multiply on the left by $A^{-1}$ and on the right by $B^{-1}$:

$$
X=A^{-1}(AB-B^{-1})B^{-1}=I-A^{-1}B^{-2}.
$$

Here $B^2=I$ and $A^{-1}=\begin{bmatrix}0&1\\1&-1\end{bmatrix}$, so

$$
X=I-A^{-1}=\begin{bmatrix}1&-1\\-1&2\end{bmatrix}.
$$

### Q5-5

If $A$ is invertible, then $A^T$ is invertible and has inverse $(A^{-1})^T$.

- **True**
- False

**Solution:**

$A^T(A^{-1})^T=(A^{-1}A)^T=I^T=I$, and similarly in the other order.

### Q5-6

Let $A$, $B$, $C$ be matrices with $A$ and $B$ invertible, satisfying $ABC=AB-BC$. Then $C$ is necessarily invertible.

- **True**
- False

**Solution:**

Rearrange:

$$
AB=ABC+BC=(A+I)BC.
$$

The left side is invertible, being a product of invertible matrices. Take determinants:

$$
0\neq\det A\det B=\det(A+I)\,\det B\,\det C,
$$

so $\det C\neq0$. The size of $C$ is forced by $ABC=AB$: it must match $AB$'s columns, so the matrices are square of the same size.

*Note: This attempt answered False.*

### Q5-7

Which is the 1st row of the inverse of $\begin{bmatrix}1&0&1\\0&1&0\\0&1&1\end{bmatrix}$?

- **(A) $[1,1,-1]$**
- (B) $[-1,-1,1]$
- (C) $[1,1,1]$
- (D) $[-1,1,1]$

**Solution:**

Gauss–Jordan on $[A\mid I]$ gives

$$
A^{-1}=\begin{bmatrix}1&1&-1\\0&1&0\\0&-1&1\end{bmatrix}.
$$

Check: row 1 of $A^{-1}$ times $A$ is $(1,0,1)+(0,1,0)-(0,1,1)=(1,0,0)$.

### Q5-8

Write down the $(3,3)$ entry of the inverse of $\begin{bmatrix}1&2&3\\1&2&2\\1&1&1\end{bmatrix}$.

**Answer: 0**

**Solution:**

$$
(A^{-1})_{33}=\frac{C_{33}}{\det A}=\frac{\det\begin{bmatrix}1&2\\1&2\end{bmatrix}}{\det A}=\frac{0}{1}=0.
$$

The full inverse is $\begin{bmatrix}0&-1&2\\-1&2&-1\\1&-1&0\end{bmatrix}$.

### Q5-9

$A$ is $3\times3$ and $B$ is the RREF of $[A\mid I]$. Select all possible descriptions of $B$ ($*$ is arbitrary).

- **(A) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&1&*&*&*\end{bmatrix}$**
- (B) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&0&0&0&0\end{bmatrix}$
- **(C) $\begin{bmatrix}1&0&0&*&*&*\\0&1&1&*&*&*\\0&0&0&*&*&1\end{bmatrix}$**
- **(D) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&0&1&*&*\end{bmatrix}$**

**Solution:**

The right block $I$ has rank 3, so $[A\mid I]$ always has rank 3. Its RREF therefore has 3 leading ones and **no zero row**, which rules out (B). The left $3\times3$ block of $B$ is the RREF of $A$.

- (A) $A$ is invertible.
- (C) $\operatorname{rank}A=2$ with $\operatorname{RREF}(A)=\begin{bmatrix}1&0&0\\0&1&1\\0&0&0\end{bmatrix}$. The third leading 1 lands in column 6, with the $*$'s before it in row 3 equal to $0$. Whether it lands in column 4, 5 or 6 depends on $A$.
- (D) $\operatorname{rank}A=2$, with the third leading 1 in column 4.

*Note: This attempt missed (C).*

### Q5-10

$A$, $B$, $C$ are square, with $A$ and $B$ invertible. Select all true statements.

- **(A) The equation $AXB=C$ has a unique solution $X$.**
- (B) If $AXB=C$ has a solution $X$, then $C$ is invertible.
- (C) The equation $CX=AB$ has a unique solution $X$.
- **(D) If $CX=AB$ has a solution $X$, then $C$ is invertible.**

**Solution:**

- (A) $X=A^{-1}CB^{-1}$.
- (B) is false: $C=0$ gives $X=0$.
- (C) is false if $C$ is singular.
- (D) $\det C\det X=\det A\det B\neq0$, so $\det C\neq0$.

---

## Quiz-6

*Topics: minors, cofactors, determinants, the adjoint.*

### Q6-1

Write down the $(2,1)$ minor of $\begin{pmatrix}1&-1&1\\-1&0&1\\3&4&5\end{pmatrix}$.

**Answer: −9**

**Solution:**

Delete row 2 and column 1:

$$
M_{21}=\det\begin{pmatrix}-1&1\\4&5\end{pmatrix}=-5-4=-9.
$$

### Q6-2

Write down the value of $t$ for which $\begin{pmatrix}1&2&4\\3&1&6\\t&3&2\end{pmatrix}$ is not invertible.

**Answer: −1**

**Solution:**

$$
\det=1(2-18)-2(6-6t)+4(9-t)=8+8t=0\ \Rightarrow\ t=-1.
$$

### Q6-3

Write down $\det\begin{bmatrix}0&3&19\\1&1&-12\\0&0&-5\end{bmatrix}$.

**Answer: 15**

**Solution:**

Expand along row 3:

$$
(-5)\det\begin{bmatrix}0&3\\1&1\end{bmatrix}=(-5)(-3)=15.
$$

### Q6-4

Let $A$ be square with $A\operatorname{adj}(A)=\tfrac15 I$. What is $|A|$?

**Answer: 1/5**

**Solution:**

The identity $A\operatorname{adj}(A)=|A|\,I$ gives $|A|=1/5$.

### Q6-5

Let $A$ be a $7\times7$ matrix. Write down the number of different expressions for $\det A$ that come from cofactor expansions.

**Answer: 14**

**Solution:**

One expansion along each of the 7 rows and one along each of the 7 columns.

### Q6-6

Which is the adjoint of $\begin{bmatrix}1&1&1\\1&0&1\\0&-1&2\end{bmatrix}$?

- **(A) $\begin{bmatrix}1&-3&1\\-2&2&0\\-1&1&-1\end{bmatrix}$**
- (B) $\begin{bmatrix}1&3&1\\2&2&0\\-1&-1&-1\end{bmatrix}$
- (C) $\begin{bmatrix}1&-2&-1\\-3&2&1\\1&0&-1\end{bmatrix}$
- (D) $\begin{bmatrix}1&2&-1\\-3&-2&1\\1&0&1\end{bmatrix}$

**Solution:**

The cofactor matrix is

$$
C=\begin{bmatrix}1&-2&-1\\-3&2&1\\1&0&-1\end{bmatrix},
$$

and $\operatorname{adj}A=C^T$, which is (A). Check: $A\operatorname{adj}A=-2I=\det(A)\,I$.

- (C) is $C$ itself, not transposed.
- (B) and (D) have sign errors.

### Q6-7

Let $A=\begin{bmatrix}1&2&3\\4&5&6\\7&8&9\end{bmatrix}$. Which is the cofactor expansion of $|A|$ along the 3rd column?

- **(A) $3\begin{vmatrix}4&5\\7&8\end{vmatrix}-6\begin{vmatrix}1&2\\7&8\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$**
- (B) $7\begin{vmatrix}2&3\\5&6\end{vmatrix}-8\begin{vmatrix}1&4\\3&6\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (C) $3\begin{vmatrix}4&5\\7&8\end{vmatrix}+6\begin{vmatrix}1&2\\7&8\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (D) $-3\begin{vmatrix}4&5\\7&8\end{vmatrix}+6\begin{vmatrix}1&2\\7&8\end{vmatrix}-9\begin{vmatrix}1&2\\4&5\end{vmatrix}$

**Solution:**

Column 3 has entries $3,6,9$ with checkerboard signs $+,-,+$. The minor for each entry deletes that entry's row and column 3.

- (B) uses the wrong entries ($7,8,9$ is row 3).
- (C) has signs $+,+,+$.
- (D) has signs $-,+,-$.

### Q6-8

Which is the matrix of cofactors of $\begin{bmatrix}1&0&1\\5&0&1\\5&4&2\end{bmatrix}$?

- (A) $\begin{bmatrix}-4&5&20\\-4&-3&4\\0&-4&0\end{bmatrix}$
- (B) $\begin{bmatrix}4&-5&20\\4&3&-4\\0&4&0\end{bmatrix}$
- **(C) $\begin{bmatrix}-4&-5&20\\4&-3&-4\\0&4&0\end{bmatrix}$**
- (D) $\begin{bmatrix}-4&5&20\\4&-3&4\\0&4&0\end{bmatrix}$

**Solution:**

Compute each cofactor:

- $C_{11}=0\cdot2-1\cdot4=-4$
- $C_{12}=-(10-5)=-5$
- $C_{13}=20$
- $C_{21}=-(0-4)=4$
- $C_{22}=2-5=-3$
- $C_{23}=-(4-0)=-4$
- $C_{31}=0$
- $C_{32}=-(1-5)=4$
- $C_{33}=0$

That is (C). The distractors flip signs in some positions.

### Q6-9

$A$ is $n\times n$ with $a_{ij}=x^{3^i}$ if $i\le j$ and $0$ otherwise. Which is $|A|$?

- **(A) $x^{(3^{n+1}-3)/2}$**
- (B) $x^{3^n}$
- (C) $x^{3^{n+1}-1}$
- (D) $x^{(3^n-1)/3}$

**Solution:**

$A$ is upper triangular, so $|A|$ is the product of the diagonal entries:

$$
\prod_{i=1}^n x^{3^i}=x^{3+9+\cdots+3^n}=x^{\frac{3(3^n-1)}{2}}=x^{\frac{3^{n+1}-3}{2}}.
$$

---

## Quiz-7

*Topics: determinants and EROs, properties of determinants.*

> One question here (Q7-3) lost marks in this attempt. The key answer is given below.

### Q7-1

Write down

$$
\det\begin{pmatrix}1&1&0&2&2\\1&1&1&2&3\\0&2&-2&5&0\\1&1&1&2&-3\\0&2&0&0&0\end{pmatrix}.
$$

**Answer: 60**

**Solution:**

Expand along row 5, whose only nonzero entry is $a_{52}=2$ with sign $(-1)^{5+2}=-1$:

$$
\det=-2\det\begin{pmatrix}1&0&2&2\\1&1&2&3\\0&-2&5&0\\1&1&2&-3\end{pmatrix}=-2(-30)=60.
$$

### Q7-2

$B$ is obtained from $A$ ($4\times4$) by these EROs:

1. $R_2\mapsto R_2+5R_1$
2. $R_3\mapsto R_3-R_2$
3. $R_4\mapsto 3R_4$
4. $R_4\mapsto R_4+7R_3$
5. $R_2\leftrightarrow R_4$

If $|A|=10$, what is $|B|$?

**Answer: −30**

**Solution:**

Replacements leave the determinant unchanged, scaling a row by 3 multiplies it by 3, and a swap multiplies it by $-1$:

$$
|B|=10\cdot3\cdot(-1)=-30.
$$

### Q7-3

$B$ is obtained from a $6\times6$ matrix $A$ by these EROs:

1. $R_1\mapsto R_1+3R_2$
2. $R_6\mapsto4R_6$
3. $R_3\leftrightarrow R_4$
4. $R_2\mapsto\tfrac12R_2$

If $|B|=\tfrac23$, write down $|A^{-1}|$.

**Answer: −3**

**Solution:**

$$
|B|=|A|\cdot1\cdot4\cdot(-1)\cdot\tfrac12=-2|A|\ \Rightarrow\ |A|=-\tfrac13\ \Rightarrow\ |A^{-1}|=\frac{1}{|A|}=-3.
$$

*Note: This attempt answered 6.*

### Q7-4

Let $A$ and $B$ be square matrices. Then $|A+B|\le|A|+|B|$.

- True
- **False**

**Solution:**

Take $A=B=I_2$: $|2I_2|=4>2$. Determinants aren't additive, and no triangle inequality holds for them.

### Q7-5

Let $X$ be a $3\times2$ matrix. Then $|XX^T|=0$.

- **True**
- False

**Solution:**

$\operatorname{rank}(XX^T)\le\operatorname{rank}X\le2<3$, so the $3\times3$ matrix $XX^T$ is singular.

### Q7-6

$A$, $B$ are $4\times4$ with $|A|=2$ and $|B|=9$. Write down $|3A^{-1}|\,|2B^{-1}|$.

**Answer: 72**

**Solution:**

For an $n\times n$ matrix, $|cM|=c^n|M|$. With $n=4$:

$$
|3A^{-1}|\,|2B^{-1}|=\frac{3^4}{2}\cdot\frac{2^4}{9}=\frac{81\cdot16}{18}=72.
$$

### Q7-7

Select all matrices that have zero determinant.

- (A) $\begin{pmatrix}0&1&0&1\\1&0&0&0\\0&0&1&1\\1&1&0&0\end{pmatrix}$
- **(B) $\begin{pmatrix}1&0&2&1\\1&0&1&0\\0&0&1&1\\0&0&0&1\end{pmatrix}$**
- **(C) $\begin{pmatrix}1&1&0&1\\1&0&1&-2\\0&0&1&1\\0&1&-1&3\end{pmatrix}$**
- **(D) $\begin{pmatrix}0&1&1&1\\1&0&1&0\\1&0&1&1\\1&0&1&0\end{pmatrix}$**

**Solution:**

- (A) The determinant is $1$.
- (B) Column 2 is all zeros.
- (C) $R_4=R_1-R_2$, so the rows are dependent.
- (D) $R_2=R_4$.

### Q7-8

Let $A=(a_{ij})$ be $4\times4$ with $|A|=10$, and let

$$
B=\begin{pmatrix}a_{11}&a_{12}&a_{13}&5a_{14}\\a_{21}&a_{22}&a_{23}&5a_{24}\\2a_{31}&2a_{32}&2a_{33}&10a_{34}\\a_{11}+3a_{41}&a_{12}+3a_{42}&a_{13}+3a_{43}&5a_{14}+15a_{44}\end{pmatrix}.
$$

What is $|B|$?

**Answer: 300**

**Solution:**

Pull out the factors one at a time:

- 5 from column 4,
- 2 from row 3,
- row 4 becomes $R_1+3R_4$: subtracting $R_1$ (no change) leaves $3R_4$, a factor of 3.

$$
|B|=5\cdot2\cdot3\cdot10=300.
$$

### Q7-9

$C$ is the matrix of cofactors of $A$ and $b$ is a vector of length $n$. Let $f(b)=b_1C_{11}+b_2C_{21}+\cdots+b_nC_{n1}$. Which is true?

- (A) $f(b)=0$ necessarily if $|A|=0$.
- (B) $f(b)$ is the value of the determinant of the matrix found by replacing the 1st row of $A$ with the vector $b$.
- **(C) $f(b)$ is the value of the determinant of the matrix found by replacing the 1st column of $A$ with the vector $b$.**
- (D) $f(b)=0$.

**Solution:**

$C_{i1}$ are the cofactors down column 1, and they don't depend on column 1's entries. So $f(b)$ is the column-1 cofactor expansion of $A$ with column 1 replaced by $b$. This is the key idea behind Cramer's rule.

- (A) is false: for $A=\begin{pmatrix}0&0\\0&1\end{pmatrix}$, $f(b)=b_1$.
- (B) Replacing the 1st **row** would use $C_{1j}$ instead.
- (D) is false in general.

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
- **(C) $2|A|+|B|+2|C|=0$**
- (D) $|C|=|A|-2|B|$

**Solution:**

Pull the 2 out of row 1 of $B$: $|B|=2|B'|$, where $B'$ has row 1 equal to $(1,2,3,4)$ and the same rows 2–3 as $A$ and $C$. All three determinants now differ only in row 4. Notice that

$$
(-2,-3,-2,-3)=-(1,2,0,-1)-(1,1,2,4).
$$

The determinant is linear in row 4, so

$$
|C|=-|A|-|B'|=-|A|-\tfrac12|B|\ \Rightarrow\ 2|A|+|B|+2|C|=0.
$$

---

## Quiz-8

*Topics: elementary matrices, LU factorisation, block inverses.*

### Q8-1

Select all elementary matrices shown below.

- **(A) $\begin{pmatrix}1&0&0\\0&1&-2\\0&0&1\end{pmatrix}$**
- (B) $\begin{pmatrix}1&0&0\\0&2&0\\1&0&1\end{pmatrix}$
- (C) $\begin{pmatrix}1&1&0\\0&1&1\\0&0&1\end{pmatrix}$
- **(D) $\begin{pmatrix}1&0&\sqrt2\\0&1&0\\0&0&1\end{pmatrix}$**

**Solution:**

An elementary matrix is $I$ with exactly one ERO applied.

- (A) $R_2\mapsto R_2-2R_3$.
- (B) is a scaling plus a replacement.
- (C) is two replacements.
- (D) $R_1\mapsto R_1+\sqrt2R_3$.

### Q8-2

For every square matrix $A$, there exist a lower triangular $L$ and an upper triangular $U$ with $A=LU$.

- True
- **False**

**Solution:**

Take $A=\begin{bmatrix}0&1\\1&0\end{bmatrix}$. Then $l_{11}u_{11}=0$, yet $l_{11}u_{12}=1$ and $l_{21}u_{11}=1$, which is impossible. Some matrices need a row swap first ($PA=LU$).

### Q8-3

Match each ERO with its elementary matrix. The EROs are:

1. $R_2\mapsto R_2+5R_3$
2. $R_2\mapsto5R_2$
3. $R_1\mapsto R_1-R_3$
4. $R_3\leftrightarrow R_2$

**Answer:**

- **$\begin{pmatrix}1&0&-1\\0&1&0\\0&0&1\end{pmatrix}\to 3$**
- **$\begin{pmatrix}1&0&0\\0&1&5\\0&0&1\end{pmatrix}\to 1$**
- **$\begin{pmatrix}1&0&0\\0&5&0\\0&0&1\end{pmatrix}\to 2$**
- **$\begin{pmatrix}1&0&0\\0&0&1\\0&1&0\end{pmatrix}\to 4$**

**Solution:**

An elementary matrix is the ERO applied to $I$.

### Q8-4

A matrix is invertible if and only if it is a product of elementary matrices.

- **True**
- False

**Solution:**

If $A$ is invertible, $E_k\cdots E_1A=I$, so $A=E_1^{-1}\cdots E_k^{-1}$. Conversely, each elementary matrix is invertible, so their product is too.

### Q8-5

Let

$$
A=\begin{pmatrix}1&2&1\\0&5&1\\2&-1&4\end{pmatrix},\ B=\begin{pmatrix}1&2&1\\2&-1&4\\0&5&1\end{pmatrix}.
$$

Which statement holds?

- (A) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&1&0\\0&0&1/2\end{pmatrix}$.
- (B) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&1&0\\0&1&2\end{pmatrix}$.
- **(C) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&0&1\\0&1&0\end{pmatrix}$.**
- (D) $B$ is the product of $A$ and the elementary matrix $\begin{pmatrix}1&0&0\\0&1&0\\-2&0&1\end{pmatrix}$.

**Solution:**

$B$ is $A$ with rows 2 and 3 swapped, so $B=EA$ with $E$ the swap matrix in (C).

- (A) would halve row 3.
- (B) would replace row 3 with $R_2+2R_3$.
- (D) would give $R_3-2R_1$.

### Q8-6

Let $A$ be square and suppose some non-zero $x$ has $Ax=0$. Then $A$ is not invertible.

- **True**
- False

**Solution:**

If $A^{-1}$ existed, $x=A^{-1}0=0$, a contradiction.

### Q8-7

Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}\in M_4(\mathbb{R})$ with $A$, $B$ $2\times2$ and $A$ invertible. Which is true?

- (A) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\AB^{-1}A^{-1}&A^{-1}\end{pmatrix}$
- (B) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}B^{-1}A&A^{-1}\end{pmatrix}$
- (C) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\B^{-1}&A^{-1}\end{pmatrix}$
- **(D) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$**

**Solution:**

$$
\begin{pmatrix}A&0\\B&A\end{pmatrix}\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}=\begin{pmatrix}I&0\\BA^{-1}-AA^{-1}BA^{-1}&I\end{pmatrix}=\begin{pmatrix}I&0\\0&I\end{pmatrix}.
$$

(A), (B) and (C) use $B^{-1}$, which need not exist.

### Q8-8

How many $3\times3$ lower-triangular elementary matrices have entries only in $\lbrace0,1,-1\rbrace$, excluding $I$?

**Answer: 9**

**Solution:**

- Replacements $R_i\mapsto R_i\pm R_j$ with $i>j$: 3 below-diagonal positions × 2 signs = 6.
- Scalings by $-1$: 3 (scaling by $0$ isn't allowed, and by $1$ gives $I$).
- Row swaps are not triangular.

Total: $6+3=9$.

### Q8-9

Let

$$
A=\begin{pmatrix}1&0&0\\0&1&0\\2&-1&1\end{pmatrix}\begin{pmatrix}1&2&1\\0&1&3\\0&0&1\end{pmatrix}=LU,\quad Ax=b.
$$

Which is the entry $x_3$?

- (A) $b_1+b_2+b_3$
- **(B) $-2b_1+b_2+b_3$**
- (C) $b_1-2b_2+5b_3$
- (D) $6b_1-2b_2-3b_3$

**Solution:**

Solve $Ly=b$ by forward substitution: $y_1=b_1$, $y_2=b_2$, $y_3=b_3-2y_1+y_2=-2b_1+b_2+b_3$. Then $Ux=y$, and the last row of $U$ is $(0,0,1)$, so $x_3=y_3$.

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
- **(B) The null space of $B$ is contained in the null space of $A$.**
- (C) The only common element of both null spaces is the all-zero vector.
- (D) The null space of $A$ is contained in the null space of $B$.

**Solution:**

$B$ has the same first two equations as $A$, plus a third ($x_3+x_5=0$). Anything solving $Bx=0$ therefore solves $Ax=0$. The reverse fails: $(-1,-1,1,0,0)\in\operatorname{Null}A$ but $\notin\operatorname{Null}B$. That rules out (A) and (D). (C) is wrong because every vector in $\operatorname{Null}B$ lies in both null spaces, for example $(-2,1,-1,0,1)$.

### Q9-2

For

$$
A=\begin{pmatrix}1&0&1&0&2\\0&1&1&0&-1\\0&0&0&1&1\end{pmatrix},\ b=\begin{pmatrix}b_1\\b_2\\b_3\end{pmatrix},
$$

there exist scalars $x_1,\dots,x_5$ such that $b=x_1(1,0,0)^T+x_2(0,1,0)^T+x_3(1,1,0)^T+x_4(0,0,1)^T+x_5(2,-1,1)^T$.

- **True**
- False

**Solution:**

$A$ has a leading 1 in every row (rank 3), so $Ax=b$ is consistent for every $b$. $Ax$ is exactly that combination of the columns.

### Q9-3

$A$ is $3\times5$ in RREF and $b=(-1,2,1)^T$. The general solution of $Ax=b$ is $(t+s-1,\ s+2,\ t+1,\ s,\ t)$. Which is a solution of the homogeneous SLE $Ax=0$?

- (A) $(-1,2,1,0,0)$
- (B) $(0,2,2,0,1)$
- (C) $(0,3,1,1,0)$
- **(D) $(1,0,1,0,1)$**

**Solution:**

Split the general solution:

$$
(t+s-1,s+2,t+1,s,t)=\underbrace{(-1,2,1,0,0)}_{\text{particular}}+s(1,1,0,1,0)+t(1,0,1,0,1).
$$

The homogeneous solutions are $s(1,1,0,1,0)+t(1,0,1,0,1)$. Taking $s=0$, $t=1$ gives $(1,0,1,0,1)$.

- (A) is the particular solution of $Ax=b$, not of $Ax=0$.
- (B) and (C) aren't combinations of the two direction vectors.

### Q9-4

A matrix is invertible if and only if it is a product of elementary matrices.

- **True**
- False

**Solution:**

See [Q8-4](#q8-4).

### Q9-5

$A=\begin{pmatrix}1&0&1&-1&2\\0&1&1&3&-1\\0&0&0&0&0\end{pmatrix}$ and $b=(1,1,0)^T$. Then there exists $x$ with $Ax=b$.

- **True**
- False

**Solution:**

The zero row has constant $0$, so the system is consistent. For example, $x=(1,1,0,0,0)$.

### Q9-6

$A$ is an invertible $100\times100$ matrix. Which method solves $Ax=b$ with the fewest real-number multiplications?

- **(A) Form the augmented matrix $[A\mid b]$ and apply the Gauss–Jordan algorithm to solve for $x$.**
- (B) Compute $A^{-1}$ without using EROs, then compute $x=A^{-1}b$.
- (C) Apply Cramer's rule to solve for $x$, without using any EROs to compute the determinants.

**Solution:**

- (A) Elimination costs about $n^3/2$ operations (about $n^3/3$ for Gaussian elimination plus back-substitution).
- (B) Computing $A^{-1}$ first costs at least about $n^3$, plus $n^2$ for $A^{-1}b$.
- (C) Cramer's rule with cofactor determinants costs about $(n+1)!$, which is astronomically more.

### Q9-7

$A$ is $10\times10$, invertible, and has an LU factorisation. Which is the most efficient way to solve $Ax=b$?

- **(A) Obtain an LU factorisation of $A$, then solve $Ly=b$ and then $Ux=y$.**
- (B) Find $A^{-1}$ using EROs and compute $x=A^{-1}b$.

**Solution:**

The LU step costs about $n^3/3$ and each triangular solve about $n^2/2$. Finding $A^{-1}$ by EROs costs about $n^3$, plus $n^2$ for the multiplication.

### Q9-8

$A=\begin{bmatrix}1&1&1&0\\0&1&1&2\\2&1&0&1\\3&0&1&0\end{bmatrix}$ and $b=(2,3,3,4)^T$. What is $x_2$ in $Ax=b$?

**Answer: 0**

**Solution:**

Row reduction gives $x=(1,0,1,1)$. Check: $1+0+1=2$, $0+1+2=3$, $2+0+1=3$, $3+1=4$.

### Q9-9

Which augmented matrix gives an SLE with the same solution set as the SLE with augmented matrix $A=\begin{bmatrix}1&1&1&0\\0&1&1&2\\2&1&0&3\end{bmatrix}$?

- (A) $\begin{bmatrix}1&0&0&1\\0&1&0&7\\0&0&1&5\end{bmatrix}$
- **(B) $\begin{bmatrix}1&0&0&-2\\0&1&0&7\\0&0&1&-5\end{bmatrix}$**
- (C) $\begin{bmatrix}1&0&0&-2\\0&1&0&1\\0&0&1&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&0&-2\\0&1&0&7\\0&0&0&0\end{bmatrix}$

**Solution:**

$\operatorname{RREF}(A)$ is exactly (B): $x=-2$, $y=7$, $z=-5$. Check: $-2+7-5=0$, $7-5=2$, $-4+7=3$.

- (A) $(1,7,5)$ fails equation 1.
- (C) $(-2,1,0)$ fails equation 2.
- (D) has infinitely many solutions, which is the wrong cardinality.

---

## Quiz-10

*Topics: rank, row-equivalence, structure of solutions.*

### Q10-1

A homogeneous SLE in 7 unknowns has free variables $x_3,x_5,x_7$. If $(a,b,1,c,0,d,0)$ is a solution, which holds?

- (A) $a=b=c=d=0$
- (B) $c=0$, and we don't have further information on $a,b,d$.
- (C) $a=b=0$, and we don't have further information on $c,d$.
- **(D) $c=d=0$, and we don't have further information on $a,b$.**

**Solution:**

In RREF, each leading variable $x_i$ is a combination of the free variables $x_j$ with $j>i$ (see [Q10-5](#q10-5)).

- $x_4$ depends only on $x_5,x_7$, both $0$, so $c=0$.
- $x_6$ depends only on $x_7=0$, so $d=0$.
- $x_1,x_2$ can depend on $x_3=1$, so $a,b$ are undetermined.

### Q10-2

Let $A$ be $m\times n$. If $Ax=b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid b])$.

- **True**
- False

**Solution:**

A consistent system has no row $(0\cdots0\mid c)$ with $c\neq0$, so appending $b$ adds no leading 1.

### Q10-3

Let $A$, $B$ be square matrices that are row-equivalent to each other. Then $AB$ and $B^2$ are row-equivalent.

- **True**
- False

**Solution:**

$A=EB$ with $E$ a product of elementary matrices, so $AB=E(B^2)$.

### Q10-4

$A$ is $3\times6$, and $Ax=b$ is inconsistent for $b=(1,-1,3)^T$. $A$ was obtained from a $3\times6$ matrix $B$ by these EROs, in order:

1. $R_1\leftrightarrow R_2$
2. $R_2\mapsto R_2-3R_1$
3. $R_2\mapsto2R_2$
4. $R_3\mapsto R_3+R_1$

For which vector $c$ can we be sure that $Bx=c$ is inconsistent?

- **(A) $c=(5,2,4)^T$**
- (B) $c=(-1,-1,4)^T$
- (C) $c=(-1,8,2)^T$
- (D) $c=(-2,1,4)^T$

**Solution:**

$A=EB$ with $E=E_4E_3E_2E_1$. Then $Ax=b$ is equivalent to $Bx=E^{-1}b$. Undo the EROs on $b$ in reverse order:

$$
(1,-1,3)\xrightarrow{R_3-R_1}(1,-1,2)\xrightarrow{\frac12R_2}(1,-\tfrac12,2)\xrightarrow{R_2+3R_1}(1,\tfrac52,2)\xrightarrow{R_1\leftrightarrow R_2}(\tfrac52,1,2).
$$

So $Bx=(\tfrac52,1,2)$ is inconsistent, and so is any nonzero multiple of it, such as $2\cdot(\tfrac52,1,2)=(5,2,4)$. The other options aren't multiples of this vector.

### Q10-5

If $x_i$ is a leading variable of a homogeneous SLE, then $x_i$ can be expressed solely in terms of the free variables $x_j$ with $j>i$.

- **True**
- False

**Solution:**

In RREF, the row with its leading 1 at $x_i$ has zeros in every other pivot column and zeros to the left of position $i$. The only other nonzero entries are in free columns to its right.

### Q10-6

$A=LU$ is an LU factorisation obtained by applying EROs to $A$. Select all true statements.

- **(A) $L$ is invertible.**
- (B) $U$ is invertible.
- (C) $A$ and $L$ are row-equivalent.
- **(D) $A$ and $U$ are row-equivalent.**

**Solution:**

- (A) $L$ is a product of inverse elementary matrices (unit lower-triangular).
- (B) fails if $A$ is singular.
- (C) $L$ is invertible, but $A$ need not be.
- (D) $U=L^{-1}A$.

### Q10-7

Let $A$ be $m\times n$. If $Ax=b$ is inconsistent, then $\operatorname{rank}(A)<\operatorname{rank}([A\mid b])$.

- **True**
- False

**Solution:**

Inconsistency means a row $(0\cdots0\mid 1)$ appears in the RREF, so the augmented matrix has an extra leading 1.

### Q10-8

Let $A$ be a $3\times6$ matrix of rank 3. Then $A$ is row-equivalent to a matrix of the form $[I\mid B]$, where $B$ is $3\times3$.

- True
- **False**

**Solution:**

The pivots need not be in the first 3 columns. For example, $\begin{pmatrix}0&0&0&1&0&0\\0&0&0&0&1&0\\0&0&0&0&0&1\end{pmatrix}$ has rank 3.

### Q10-9

Same SLE as [Q10-1](#q10-1), now with solution $(a,b,0,c,0,d,0)$. Which holds?

- (A) $c=d=0$, and we don't have further information on $a,b$.
- **(B) $a=b=c=d=0$**
- (C) $c=0$, and we don't have further information on $a,b,d$.
- (D) $a=b=0$, and we don't have further information on $c,d$.

**Solution:**

Every free variable is $0$, and each leading variable is a linear combination of free variables (homogeneous system, so no constant term). So everything is $0$.

### Q10-10

Let $A$ be $3\times6$ and row-equivalent to $[I\mid B]$, with $B$ $3\times3$. Then $A=[X\mid Y]$ where $X$, $Y$ are $3\times3$ and $X$ is invertible.

- **True**
- False

**Solution:**

$A=E[I\mid B]=[E\mid EB]$ with $E$ invertible, so $X=E$.
