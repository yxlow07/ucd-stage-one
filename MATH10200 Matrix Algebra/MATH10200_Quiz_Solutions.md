# MATH10200 Matrix Algebra: Quiz Solutions (Quizzes 0–10)

Autumn 2026/27. Every question from Quizzes 0–10 is here with its options and a step-by-step solution.
Options are listed one per line, lettered (A), (B), … in the order Brightspace showed them. **The correct answer (per the official key) is in bold.**
After each solution you'll find the correct option(s) and the reason each wrong option fails.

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

1. Solve the first equation for $x$: $x = -3y$.
2. Substitute into the second equation: $2(-3y) - y = 1$, so $-6y - y = 1$, which gives $-7y = 1$.
3. Divide by $-7$: $y = -\tfrac17$.
4. Back-substitute: $x = -3\left(-\tfrac17\right) = \tfrac37$.
5. Check in both equations:
   - $\tfrac37 + 3\left(-\tfrac17\right) = \tfrac37 - \tfrac37 = 0$
   - $2\cdot\tfrac37 - \left(-\tfrac17\right) = \tfrac67 + \tfrac17 = 1$
6. There is exactly one solution, so the solution **set** is $\lbrace(3/7,-1/7)\rbrace$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) $(12,-4)$ satisfies the first equation ($12 - 12 = 0$) but not the second: $2(12) - (-4) = 28 \neq 1$.
- (C) A family with a parameter $t$ means infinitely many solutions. That happens only when the two equations describe the same line. Here the coefficient determinant is $1\cdot(-1) - 3\cdot 2 = -7 \neq 0$, so the lines cross at exactly one point. Also, $(3-t,t)$ fails the first equation: $3 - t + 3t = 3 + 2t$, which is not always $0$.
- (D) This is the correct point, but the question asks for the solution **set**. A point $(3/7,-1/7)$ is not the same object as the set $\lbrace(3/7,-1/7)\rbrace$ containing it.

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

1. An augmented matrix has one row per equation. The columns hold the coefficients of $x$, $y$, $z$ in that order, and the last column holds the constant on the right-hand side.
2. Equation 1, $x + 2y + z = 0$, has coefficients $1, 2, 1$ and constant $0$. Row 1 is $(1, 2, 1 \mid 0)$.
3. Equation 2, $-x - y + z = 2$, has coefficients $-1, -1, 1$ and constant $2$. Row 2 is $(-1, -1, 1 \mid 2)$.
4. Equation 3, $x + z = 5$, has no $y$ term, so the $y$-coefficient is $0$. Row 3 is $(1, 0, 1 \mid 5)$.
5. Stacking the rows gives matrix (B).

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) Row 1 is $(1,2,3\mid1)$, which would mean $x + 2y + 3z = 1$. Both the $z$-coefficient and the constant are wrong.
- (C) Row 1 is $(1,-2,4\mid1)$, which would mean $x - 2y + 4z = 1$. This doesn't match any of the given equations.
- (D) Row 1 is $(2,2,2\mid2)$, which would mean $2x + 2y + 2z = 2$. Again, it doesn't match.

### Q0-3

Let $A$ and $B$ be augmented matrices of SLE A and SLE B. If $B$ is obtained from $A$ by replacing the 1st row of $A$ with the sum of the first 2 rows, then both SLEs have the same solution set.

- **True**
- False

**Solution:**

1. Call the equations of SLE A $E_1, E_2, E_3, \dots$. SLE B has the same equations, except $E_1$ is replaced by $E_1 + E_2$.
2. Suppose $x$ solves SLE A. Then $x$ satisfies $E_1$ and $E_2$, so it satisfies their sum $E_1 + E_2$. The other equations are unchanged, so $x$ solves SLE B.
3. Suppose $x$ solves SLE B. Then $x$ satisfies $E_1 + E_2$ and $E_2$. Subtracting gives $E_1$, so $x$ solves SLE A.
4. The two systems have exactly the same solutions.
5. In ERO language, $R_1 \mapsto R_1 + R_2$ is a **replacement** ERO, and $R_1 \mapsto R_1 - R_2$ undoes it. Every ERO is reversible, so every ERO preserves the solution set.

**Correct option(s):** True

**Why the other options are wrong:**

- False would mean some solution is gained or lost. Steps 2–3 show that can't happen.

### Q0-4

Let $A$, $B$ be $3\times 5$ augmented matrices. If $B$ is obtained from $A$ by replacing the 1st row of $A$ with the sum of the **last** 2 rows, then the two SLEs necessarily have the same solution set.

- True
- **False**

**Solution:**

1. The operation is $R_1 \mapsto R_2 + R_3$. The old $R_1$ does not appear on the right-hand side, so its information is thrown away.
2. That makes it **not** an ERO. A replacement ERO must have the form $R_i \mapsto R_i + cR_j$, which keeps $R_i$. This step can't be reversed.
3. To show the claim is false, find a counterexample. Take
   $$
   A=\begin{pmatrix}1&0&0&0&1\\0&0&0&0&0\\0&0&0&0&0\end{pmatrix}.
   $$
4. SLE A says $x_1 = 1$, with $x_2, x_3, x_4$ free.
5. Applying the operation gives $R_1 = R_2 + R_3 = (0,0,0,0,0)$, so $B$ is the zero matrix.
6. SLE B is three copies of $0 = 0$. Every vector in $\mathbb{R}^4$ solves it, including those with $x_1 \neq 1$.
7. The solution sets differ, so the statement is false.

**Correct option(s):** False

**Why the other options are wrong:**

- True would need the operation to be reversible. The counterexample in steps 3–6 shows the solution set can grow.

### Q0-5

Which matrix is obtained from $I_4$ by performing a **single** ERO?

- **(A) $\begin{pmatrix}1&0&0&0\\0&1&0&2\\0&0&1&0\\0&0&0&1\end{pmatrix}$**
- (B) $\begin{pmatrix}1&0&0&0\\0&1&0&0\\0&0&1&0\\0&0&0&0\end{pmatrix}$
- (C) $\begin{pmatrix}1&0&0&0\\0&1&0&0\\0&0&1&0\\1&0&1&1\end{pmatrix}$
- (D) $\begin{pmatrix}1&0&0&0\\0&2&0&0\\0&0&2&0\\0&0&0&1\end{pmatrix}$

**Solution:**

1. There are three kinds of ERO:
   - swap two rows,
   - multiply a row by a **nonzero** constant,
   - add a multiple of one row to a **different** row.
2. Applying one ERO to $I_4$ changes $I_4$ in exactly one of three ways:
   - two rows swapped,
   - one diagonal $1$ replaced by $c \neq 0$,
   - one off-diagonal $0$ replaced by $c$.
3. In (A), the only change from $I_4$ is the entry $2$ in position $(2,4)$. That is $R_2 \mapsto R_2 + 2R_4$: row 2 becomes $(0,1,0,0) + 2(0,0,0,1) = (0,1,0,2)$.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) Row 4 became zero, which would need $R_4 \mapsto 0\cdot R_4$. Scaling by $0$ is not an ERO, because it can't be undone.
- (C) Row 4 is $(1,0,1,1) = R_4 + R_1 + R_3$. That changes two entries and needs two replacement EROs.
- (D) Two diagonal entries became $2$, which needs two scalings ($R_2 \mapsto 2R_2$ and $R_3 \mapsto 2R_3$).

### Q0-6

Which of the following statements is **false**?

- **(A) The solution set of $x+y+z=0$ is a sphere, when interpreted geometrically.**
- (B) A pair of SLEs with augmented matrices $A$ and $B$ have the same solution set iff $B$ can be obtained from $A$ by a sequence of EROs.
- (C) If $B$ and $C$ are REF matrices obtained from $A$ by EROs, then $B$ and $C$ have the same number of leading ones.
- (D) If $B$ is obtained from $A$ by multiplying a row by zero, then the solution set of SLE $A$ is contained in that of SLE $B$.

**Solution:**

1. Check (A). In $\mathbb{R}^3$, the equation $x + y + z = 0$ has rank 1 and 3 unknowns, so there are $3 - 1 = 2$ free variables. The solution set is two-dimensional and flat, $\lbrace(-s-t, s, t)\rbrace$: a **plane** through the origin with normal vector $(1,1,1)$. A sphere would need squared terms like $x^2 + y^2 + z^2 = r^2$. So (A) is false.
2. Check (C). The number of leading ones in any REF of $A$ equals $\operatorname{rank} A$, which is the same no matter which EROs you use. So (C) is true.
3. Check (D). If $x$ solves SLE $A$, it satisfies every equation of $A$. The rows of $B$ are the same rows, except one is now $0 = 0$, which every $x$ satisfies. So $x$ solves SLE $B$, and (D) is true.
4. Check (B). This is the course's intended "true" statement; see the note below.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) is treated as true. EROs preserve solution sets, and two consistent systems of the same size with the same solution set have the same RREF, so they are row-equivalent. *(Strictly, the "only if" direction can fail for **inconsistent** systems. $\begin{pmatrix}1&0&0\\0&0&1\end{pmatrix}$ and $\begin{pmatrix}0&1&0\\0&0&1\end{pmatrix}$ both have empty solution sets, but they are different RREFs.)*
- (C) is true, by step 2.
- (D) is true, by step 3.

### Q0-7

Let

$$
A=\begin{bmatrix}1&1&-2&0&3\\0&2&0&4&1\\3&1&1&3&0\end{bmatrix}.
$$

Write down the 3rd row of the matrix obtained by adding $(-3)\times$ row 1 to row 3. Use the form `[?? , ?? , ?? , ?? , ??]`.

**Answer: `[0 , -2 , 7 , 3 , -9]`**

**Solution:**

1. The operation is $R_3 \mapsto R_3 + (-3)R_1$.
2. Compute $(-3)R_1 = (-3)(1,1,-2,0,3) = (-3,-3,6,0,-9)$.
3. Add it to $R_3 = (3,1,1,3,0)$ entry by entry:
   $$
   (3-3,\ 1-3,\ 1+6,\ 3+0,\ 0-9) = (0,\,-2,\,7,\,3,\,-9).
   $$

**Correct answer:** `[0 , -2 , 7 , 3 , -9]` (a typed answer, so there are no options to rule out).

### Q0-8

Let $A$, $B$ be augmented matrices for a pair of different SLEs. If $B$ can be obtained from $A$ by a sequence of EROs, then their solution sets must be the same.

- **True**
- False

**Solution:**

1. A single ERO preserves the solution set, because each ERO can be undone by another ERO (see [Q0-3](#q0-3)):
   - a swap undoes itself,
   - $R_i \mapsto cR_i$ is undone by $R_i \mapsto \tfrac1c R_i$,
   - $R_i \mapsto R_i + cR_j$ is undone by $R_i \mapsto R_i - cR_j$.
2. A sequence of EROs is a chain $A \to A_1 \to A_2 \to \dots \to B$. Each step keeps the same solution set.
3. So SLE $A$ and SLE $B$ have the same solution set.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need some ERO to change the solution set, which step 1 rules out.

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

1. A vector is a solution only if it satisfies **every** equation. Substitute each candidate $(x,y,z,w)$.
2. (A) $(-8,-23,-7,0)$:
   - Eq 1: $-8 - 2(-7) + 0 = -8 + 14 = 6$.
   - Eq 2: $2(-8) - (-23) + (-7) - 0 = -16 + 23 - 7 = 0$.
   - Eq 3: $9(-8) - 3(-23) - (-7) - 0 = -72 + 69 + 7 = 4$.
   - All three hold, so (A) is a solution.
3. (D) $(-8,-28,-6,2)$:
   - Eq 1: $-8 - 2(-6) + 2 = -8 + 12 + 2 = 6$.
   - Eq 2: $-16 + 28 - 6 - 6 = 0$.
   - Eq 3: $-72 + 84 + 6 - 14 = 4$.
   - All three hold, so (D) is a solution.

**Correct option(s):** (A), (D)

**Why the other options are wrong:**

- (B) Eq 1 gives $-8 + 14 + 1 = 7 \neq 6$. Changing $w$ from $0$ to $1$ breaks it.
- (C) Eq 1 gives $0 + 12 + 2 = 14 \neq 6$.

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

1. A matrix is in RREF when all four of these hold:
   1. any zero rows are at the bottom,
   2. the first nonzero entry of each nonzero row is a $1$ (a leading one),
   3. each leading one is strictly to the right of the leading one above it,
   4. each leading one is the **only** nonzero entry in its column.
2. Matrix (a): the leading ones are at $(1,1)$ and $(2,3)$. Column 3 also has a $2$ at $(1,3)$, so rule 4 fails. Not RREF.
3. Matrix (b): the leading ones are at $(1,1)$ and $(2,4)$. Column 4 also has a $2$ at $(1,4)$, so rule 4 fails. Not RREF.
4. Matrix (c): row 2 is zero, but row 3 below it is nonzero, so rule 1 fails. Not RREF.
5. Matrix (d): the leading ones are at $(1,1)$, $(2,2)$, $(3,3)$, moving right as we go down. Columns 1–3 are standard basis columns, and there are no zero rows. All rules hold, so (d) is in RREF.
6. Only (d) is in RREF.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) includes (c), which has a zero row above a nonzero row.
- (C) includes (b) and (c), neither of which is RREF.
- (D) (b) alone: (b) has a $2$ above the leading one in column 4.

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

1. Use the column order $x, y, z \mid$ constant.
2. Row 1, $0x + 1y - 1z = 1$, gives $(0, 1, -1 \mid 1)$.
3. Row 2, $1x - 1y + 2z = 2$, gives $(1, -1, 2 \mid 2)$.
4. Row 3, $-1x + 1y + 5z = 0$, gives $(-1, 1, 5 \mid 0)$.
5. This is matrix (D).

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) Row 1 is $(1,0,1\mid-1)$, which would mean $x + z = -1$. That isn't $y - z = 1$.
- (B) All three rows are identical, but the three given equations are different.
- (C) Row 1 is $(0,-1,-1\mid1)$, which would mean $-y - z = 1$. The sign of $y$ is wrong.

### Q1-3

Which best describes the geometric shape of the solution set of $x_1+x_2+x_3=0$?

- (A) a sphere that passes through $(0,0,0)$
- **(B) a plane through $(0,0,0)$**
- (C) a sphere centred at $(0,0,0)$
- (D) a line through $(0,0,0)$

**Solution:**

1. This is one linear equation in three unknowns. It has one leading variable ($x_1$) and two free variables ($x_2 = s$, $x_3 = t$).
2. Solve: $x_1 = -s - t$. The solution set is
   $$
   \lbrace s(-1,1,0) + t(-1,0,1) : s,t\in\mathbb{R}\rbrace,
   $$
   the set of all combinations of two non-parallel vectors. That is a plane.
3. Setting $s = t = 0$ gives $(0,0,0)$, so the plane passes through the origin. Its normal vector is $(1,1,1)$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) and (C) A sphere is described by a quadratic equation such as $x_1^2 + x_2^2 + x_3^2 = r^2$. A linear equation can never describe one.
- (D) A line has only one free parameter. That would need two independent equations in $\mathbb{R}^3$, but here there are two free variables.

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

1. We need the new row 1 to begin with $1$.
2. Operation (A): new $R_1 = R_3 + R_1 = (-1,1,5,0) + (0,1,-1,1) = (-1,2,4,1)$. It starts with $-1$. Fails.
3. Operation (B) swaps rows 2 and 3. Row 1 is untouched and still starts with $0$. Fails.
4. Operation (C): new $R_1 = R_1 + R_2 = (0,1,-1,1) + (1,-1,2,2) = (1,0,1,3)$. It starts with $1$. Works.
5. Operation (D): new $R_1 = R_2 + R_3 = (1,-1,2,2) + (-1,1,5,0) = (0,0,7,2)$. It starts with $0$. Fails (and this isn't a legal ERO anyway, since the old $R_1$ is dropped).
6. Operation (E) swaps rows 1 and 2. The new $R_1 = (1,-1,2,2)$ starts with $1$. Works.
7. The operations that work are (C) and (E).

**Correct option(s):** "(C) and (E)"

**Why the other options are wrong:**

- "(A)": operation (A) gives a leading entry of $-1$, not $1$.
- "(B) and (C)": operation (B) leaves row 1 starting with $0$.
- "(E)": incomplete, because operation (C) also works.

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

1. One ERO changes **one** row, or swaps two rows.
2. In (D), only row 2 differs from the original. Look for a $c$ with $R_2 + cR_1 = (0,-1,-9,-4)$. The first entry gives $3 + c = 0$, so $c = -3$.
3. Check: $(3,-1,-3,2) - 3(1,0,2,2) = (3-3,\ -1-0,\ -3-6,\ 2-6) = (0,-1,-9,-4)$. It matches.
4. So (D) is $R_2 \mapsto R_2 - 3R_1$, a single ERO.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) Rows 2 **and** 3 both changed: $R_2 - 3R_1$ and $R_3 - 7R_1$. That is two EROs.
- (B) Row 2 became $(2,-1,5,0)$. Matching the first entry needs $R_2 - R_1 = (2,-1,-5,0)$, which has $-5$, not $5$. Scaling or swapping can't produce it either, so no single ERO works.
- (C) Row 3 became zero. That needs $R_3 = -cR_j$ for some other row, but $(7,1,5,0)$ is not a multiple of $R_1$ or $R_2$. Scaling by $0$ isn't allowed.

### Q1-6

If the constants of an SLE are all zero, then the SLE is consistent.

- **True**
- False

**Solution:**

1. All constants zero means the system is **homogeneous**: $Ax = 0$.
2. Try $x = 0$: $A0 = 0$, so every equation reads $0 = 0$.
3. The trivial solution always exists, so the system always has at least one solution and is consistent.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need a homogeneous system with no solution, but $x = 0$ always works.

### Q1-7

Any $3\times 5$ matrix can be brought to REF using at most 5 EROs.

- True
- **False**

**Solution:**

1. REF (as defined in this course) needs leading ones, with zeros below each leading one.
2. Take a "generic" $3\times5$ matrix where every entry is nonzero and none of the pivots happen to be $1$. A natural reduction is:
   1. $R_1 \mapsto \tfrac{1}{a_{11}}R_1$, to make the leading one;
   2. $R_2 \mapsto R_2 - a_{21}R_1$;
   3. $R_3 \mapsto R_3 - a_{31}R_1$, to clear column 1;
   4. scale $R_2$, to make the second leading one;
   5. $R_3 \mapsto R_3 - (\cdot)R_2$, to clear below it;
   6. scale $R_3$, to make the third leading one.
3. That is 6 EROs. Three leading ones need creating and three below-pivot entries need clearing, and in general each ERO only fixes one of these.
4. So 5 EROs are not always enough, and the statement is false.

**Correct option(s):** False

**Why the other options are wrong:**

- True would need 5 EROs to work for **every** $3\times5$ matrix, but the generic case needs 6.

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

1. Clear column 1 below the pivot with $R_2 \mapsto R_2 - R_1$:
   $$
   \begin{bmatrix}1&1&1&0&0\\0&0&0&1&1\\0&-1&1&-1&1\end{bmatrix}
   $$
2. Column 2 has a $0$ in row 2, so swap $R_2 \leftrightarrow R_3$:
   $$
   \begin{bmatrix}1&1&1&0&0\\0&-1&1&-1&1\\0&0&0&1&1\end{bmatrix}
   $$
3. Make the pivot $1$ with $R_2 \mapsto -R_2$:
   $$
   \begin{bmatrix}1&1&1&0&0\\0&1&-1&1&-1\\0&0&0&1&1\end{bmatrix}
   $$
4. Clear above the column-2 pivot with $R_1 \mapsto R_1 - R_2$:
   $$
   \begin{bmatrix}1&0&2&-1&1\\0&1&-1&1&-1\\0&0&0&1&1\end{bmatrix}
   $$
5. Column 3 has no pivot available (row 3 starts in column 4). The next pivot is at $(3,4)$, which is already $1$.
6. Clear column 4 above it with $R_1 \mapsto R_1 + R_3$ and $R_2 \mapsto R_2 - R_3$:
   $$
   \begin{bmatrix}1&0&2&0&2\\0&1&-1&0&-2\\0&0&0&1&1\end{bmatrix}
   $$
7. This is in RREF, and it is (B). The RREF of a matrix is unique.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) puts a pivot in column 3. But column 3 of the original, $(1,1,1)$, equals $2\cdot\text{col}_1 - \text{col}_2 = 2(1,1,0) - (1,1,-1)$. A column that is a combination of earlier columns can never be a pivot column.
- (C) Its row 1 would mean $\text{col}_3 = 1\cdot\text{col}_1 + 2\cdot\text{col}_2 = (3,3,-2)$, but $\text{col}_3 = (1,1,1)$.
- (D) is not reduced: it has a pivot in column 5 with a nonzero entry above it. It would also make the last column a pivot column, which isn't the case for this matrix.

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

1. First find the rank of $M$. Apply $R_3 \mapsto R_3 - 3R_1$: $(3,-3,2,6) - (3,6,-6,12) = (0,-9,8,-6)$.
2. Apply $R_3 \mapsto R_3 + 9R_2$: $(0,-9,8,-6) + (0,9,-18,27) = (0,0,-10,21)$.
3. Apply $R_4 \mapsto R_4 - R_2$: $(0,1,1,8) - (0,1,-2,3) = (0,0,3,5)$.
4. Rows 3 and 4 now live in columns 3–4 as the block $\begin{bmatrix}-10&21\\3&5\end{bmatrix}$, whose determinant is $-50 - 63 = -113 \neq 0$. So a pivot can be made in both column 3 and column 4.
5. $\operatorname{rank}M = 4$, so $M$ is invertible and row-equivalent to $I_4$.
6. Any $4\times4$ upper-triangular matrix with $1$s on the diagonal can be reduced to $I_4$ by back-substitution EROs. Reversing those EROs takes $I_4$ back to it. So every such matrix is row-equivalent to $I_4$, and hence to $M$.
7. (A), (B) and (C) are all upper-triangular with $1$s on the diagonal, so all three can be derived from $M$. REF is **not** unique, so different entries above the diagonal are fine.

**Correct option(s):** "(A), (B) and (C)"

**Why the other options are wrong:**

- "(A), (B) and (D)" and "(B), (C) and (D)" both include (D). (D) has a zero row, so it has rank 3. EROs preserve rank, and $\operatorname{rank}M = 4$.
- "(A) and (B)" leaves out (C), which is also a valid REF of $M$ (step 6).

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

1. The matrix is already in RREF. Locate the leading one in each nonzero row:
   - row 1 starts at column 1,
   - row 2 starts at column 3 (columns 1–2 are zero),
   - row 3 starts at column 5.
2. Leading variables correspond to pivot columns: $x_1$, $x_3$, $x_5$.
3. Every other variable is free: $x_2$, $x_4$. As a check, there are 5 variables, 3 leading, so 2 free.

**Correct option(s):** (C)

**Why the other options are wrong:**

- (A) swaps leading and free. Columns 2 and 4 contain no leading ones.
- (B) makes $x_2$ leading, but column 2 is all zeros, so it can't hold a pivot.
- (D) makes $x_4$ leading. Row 2's first nonzero entry is in column 3, so its pivot belongs to $x_3$, not $x_4$. It also leaves out $x_5$.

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

1. The pivots are in columns 1, 2 and 4, so the leading variables are $x_1, x_2, x_4$ and the free variables are $x_3, x_5$.
2. Name the free variables $x_3 = s$, $x_5 = t$.
3. Read off each row:
   - Row 1: $x_1 + x_5 = -4$, so $x_1 = -4 - t$.
   - Row 2: $x_2 - 2x_5 = 5$, so $x_2 = 5 + 2t$.
   - Row 3: $x_4 + 3x_5 = -2$, so $x_4 = -2 - 3t$.
4. Put the pieces together: $(x_1,\dots,x_5) = (-4-t,\ 5+2t,\ s,\ -2-3t,\ t)$ with $s,t\in\mathbb{R}$.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) has $x_5 = s$, but $x_1 = -4 - t$. Row 1 says $x_1 = -4 - x_5$, so $x_1$ must use the same parameter as $x_5$. Here it doesn't.
- (C) fixes $x_3 = 1$. But $x_3$ is free and can be any real number, so this lists only some of the solutions.
- (D) fixes $x_3 = 0$, which has the same problem as (C).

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

1. Read row 3 as an equation: $0x_1 + 0x_2 + 0x_3 + 0x_4 = 10$, that is, $0 = 10$.
2. No choice of $x$ makes this true, so the system is **inconsistent**.
3. The solution set is empty, so its cardinality is $0$.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) An SLE never has exactly 2 solutions: if it has two, it has infinitely many (every point on the line through them).
- (B) A unique solution needs consistency and no free variables. This system is inconsistent.
- (C) Infinitely many solutions would need free variables **and** consistency. The free variables ($x_2$, $x_4$) are irrelevant once row 3 reads $0 = 10$.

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

1. Write the averaging equation for each node.
   - $T_1$: $T_1 = \tfrac14(30 + 20 + T_2 + T_3)$.
   - $T_2$: $T_2 = \tfrac14(30 + 0 + T_1 + T_4)$.
   - $T_3$: $T_3 = \tfrac14(20 + 10 + T_1 + T_4)$.
   - $T_4$: $T_4 = \tfrac14(10 + 0 + T_2 + T_3)$.
2. Multiply each by 4.
   - $4T_1 = 50 + T_2 + T_3$
   - $4T_2 = 30 + T_1 + T_4$
   - $4T_3 = 30 + T_1 + T_4$
   - $4T_4 = 10 + T_2 + T_3$
3. Move the unknowns to the left and the constants to the right, in the order $T_1, T_2, T_3, T_4$.
   - $4T_1 - T_2 - T_3 = 50$
   - $T_1 - 4T_2 + T_4 = -30$
   - $T_1 - 4T_3 + T_4 = -30$
   - $-T_2 - T_3 + 4T_4 = 10$
4. Write the coefficients and constants as rows: $(4,-1,-1,0\mid50)$, $(1,-4,0,1\mid-30)$, $(1,0,-4,1\mid-30)$, $(0,-1,-1,4\mid10)$. This is (D).

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) Row 1 is $T_1 - 4T_2 - 4T_3 = 200$. The roles of the coefficients are swapped: the $4$ belongs on $T_1$, not on its neighbours.
- (B) has the same row 1 as (A), so it's wrong for the same reason.
- (C) Rows 2 and 3 have constants $+30$. In rows 2–3 the $T_i$ term was written as $-4T_i$ on the left, so the constant must flip to $-30$. Equivalently, multiply rows 2–3 of (D) by $-1$ and the signs of all coefficients flip too, which (C) doesn't do.

### Q2-5

Balance $x\,\mathrm{KOH}+y\,\mathrm{H_3PO_4}\to z\,\mathrm{K_3PO_4}+w\,\mathrm{H_2O}$. Which augmented matrix gives the SLE?

- (A) $\begin{bmatrix}1&0&3&0&0\\1&-4&4&1&0\\1&3&2&-1&0\\1&1&-1&0&0\end{bmatrix}$
- **(B) $\begin{bmatrix}1&0&-3&0&0\\1&4&-4&-1&0\\1&3&0&-2&0\\0&1&-1&0&0\end{bmatrix}$**
- (C) $\begin{bmatrix}1&0&3&0&0\\2&-4&4&1&0\\1&1&0&-1&0\\0&1&-1&1&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&3&0&1\\1&-4&4&-1&0\\0&3&0&2&0\\0&1&-1&1&0\end{bmatrix}$
- (E) $\begin{bmatrix}1&0&-3&0&0\\1&-4&-4&1&0\\2&3&0&-4&0\\0&1&-1&3&0\end{bmatrix}$

**Solution:**

1. Count the atoms in each molecule:

   | Molecule | K | O | H | P |
   |---|---|---|---|---|
   | $\mathrm{KOH}$ | 1 | 1 | 1 | 0 |
   | $\mathrm{H_3PO_4}$ | 0 | 4 | 3 | 1 |
   | $\mathrm{K_3PO_4}$ | 3 | 4 | 0 | 1 |
   | $\mathrm{H_2O}$ | 0 | 1 | 2 | 0 |

2. Atoms are conserved, so for each element the left side equals the right side.
   - K: $x = 3z$
   - O: $x + 4y = 4z + w$
   - H: $x + 3y = 2w$
   - P: $y = z$
3. Move everything to the left.
   - K: $x - 3z = 0$
   - O: $x + 4y - 4z - w = 0$
   - H: $x + 3y - 2w = 0$
   - P: $y - z = 0$
4. Write the rows in the order $(x,y,z,w\mid0)$: $(1,0,-3,0\mid0)$, $(1,4,-4,-1\mid0)$, $(1,3,0,-2\mid0)$, $(0,1,-1,0\mid0)$. This is (B).

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) Row 1 is $x + 3z = 0$. The product term must get a minus sign when moved to the left. Its last row, $x + y - z = 0$, also doesn't correspond to any element.
- (C) Row 1 is $x + 3z = 0$, which has the same sign error. Row 2, $2x - 4y + \dots$, has no element with 2 atoms per KOH.
- (D) Row 1 has constant $1$, but a balancing system is homogeneous: every constant is $0$.
- (E) Row 2 is $x - 4y - 4z + w = 0$. The oxygen in $\mathrm{H_3PO_4}$ (a reactant) should be $+4y$, and the oxygen in water (a product) should be $-w$.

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

1. A square system $Ax = b$ has a unique solution iff $\det A \neq 0$.
2. The coefficient matrix is $\begin{bmatrix}c&1\\2&c-1\end{bmatrix}$. Its determinant is
   $$
   c(c-1) - 1\cdot 2 = c^2 - c - 2 = (c-2)(c+1).
   $$
3. This is zero exactly when $c = 2$ or $c = -1$.
4. Check the bad cases directly.
   - $c = 2$: the rows are $(2,1\mid1)$ and $(2,1\mid1)$. They are identical, so there are infinitely many solutions.
   - $c = -1$: the rows are $(-1,1\mid1)$ and $(2,-2\mid1)$. $R_2 + 2R_1 = (0,0\mid3)$, so the system is inconsistent.
5. For every other $c$ the solution is unique.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) allows $c = 2$, which gives infinitely many solutions (step 4).
- (C) wrongly excludes values like $c = 0$. At $c = 0$ the determinant is $-2 \neq 0$, so the solution is unique. It also wrongly includes $c = 2$.
- (D) includes $c = -1$ (no solution) and $c = 2$ (infinitely many solutions).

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

1. Apply $R_2 \mapsto R_2 - 2R_1$: $(2,3,-2,b) - (2,4,-2,2a) = (0,-1,0,\ b-2a)$.
2. Apply $R_3 \mapsto R_3 + R_1$: $(-1,-1,1,c) + (1,2,-1,a) = (0,1,0,\ c+a)$.
3. Apply $R_3 \mapsto R_3 + R_2$: $(0,1,0,c+a) + (0,-1,0,b-2a) = (0,0,0,\ b - a + c)$.
4. The matrix is now
   $$
   \begin{bmatrix}1&2&-1&a\\0&-1&0&b-2a\\0&0&0&b-a+c\end{bmatrix}.
   $$
5. Row 3 reads $0 = b - a + c$. The system is inconsistent exactly when this is false, that is, when $b - a + c \neq 0$.
6. Rearranging, the system is inconsistent iff $b \neq a - c$.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) $b = a - c$ is the condition for **consistency**: row 3 becomes $0 = 0$.
- (B) and (C) use $a + c$, which comes from a sign error in step 3. For example, $(a,b,c) = (1,2,1)$ satisfies $b = a + c$, but $b - a + c = 2 \neq 0$, so the system is inconsistent there.

### Q2-8

Suppose an SLE of 3 equations in 2 variables $x,y$ is consistent. Then at least 2 of the equations determine the same line in the $xy$-plane.

- True
- **False**

**Solution:**

1. Each equation $ax + by = c$ (with $a,b$ not both zero) is a line in the plane. Consistent means all three lines share at least one point.
2. A counterexample: take $x = 0$, $y = 0$ and $x + y = 0$.
3. These are three **different** lines (the $y$-axis, the $x$-axis and the line $y = -x$), yet all pass through $(0,0)$.
4. So the system is consistent with no two equations giving the same line. The statement is false.

**Correct option(s):** False

**Why the other options are wrong:**

- True is refuted by the three concurrent lines in step 2.

### Q2-9

*(Written response, 2 points.)* Suppose an SLE has fewer equations than variables and you have found a solution. Can that solution be unique? Justify.

**Answer: No, it cannot be unique.**

**Solution:**

1. Suppose the SLE has $m$ equations and $n$ unknowns, with $m < n$. Its augmented matrix $[A \mid b]$ is $m \times (n+1)$.
2. Row-reduce to RREF. Each leading one occupies its own row, so there are at most $m$ leading ones among the $n$ variable columns.
3. So there are at least $n - m \ge 1$ free variables.
4. We're told a solution exists, so the system is consistent.
5. In a consistent system, each free variable can be set to any real number, and the leading variables are then determined. Different values of a free variable give different solutions.
6. With at least one free variable, there are infinitely many solutions, so the one found can't be unique.

**Correct answer:** No. Fewer equations than variables forces at least one free variable, so a consistent system has infinitely many solutions.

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

1. $Av$ is defined when the number of columns of $A$ equals the number of entries of $v$. Here both are $7$, so $Av$ is defined.
2. Entry $i$ of $Av$ is the dot product of row $i$ of $A$ with $v$. $A$ has 4 rows, so $Av$ has 4 entries.
3. In sizes: $(4\times7)(7\times1) = 4\times1$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) The length of $Av$ equals the number of **rows** of $A$ (4), not columns (7).
- (C) A scalar would come from a $1\times7$ row times $v$. $A$ has 4 rows.
- (D) The inner dimensions match ($7 = 7$), so the product is defined.

### Q3-2

Which products $Av$ are defined? (Select all.)

- (A) $A$ is $3\times1$, $v$ has length 3.
- **(B) $A$ is $2\times5$, $v$ has length 5.**
- (C) $A$ is $3\times4$, $v$ has length 3.
- **(D) $A$ is $7\times10$, $v$ has length 10.**

**Solution:**

1. Rule: for an $m\times n$ matrix $A$, $Av$ is defined iff $v$ has length $n$, the number of **columns**.
2. Check each option.
   - (A) $n = 1$ but the length is 3. Mismatch.
   - (B) $n = 5$ and the length is 5. Defined, giving a vector of length 2.
   - (C) $n = 4$ but the length is 3. Mismatch.
   - (D) $n = 10$ and the length is 10. Defined, giving a vector of length 7.

**Correct option(s):** (B), (D)

**Why the other options are wrong:**

- (A) $A$ has 1 column but $v$ has 3 entries. The row count (3) is what matches $v$'s length, which is the wrong dimension.
- (C) $A$ has 4 columns but $v$ has 3 entries. Again, the length matches the rows, not the columns.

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

1. Entry $i$ of $Av$ is (row $i$ of $A$)$\cdot v$.
2. Row 1: $1(1) + 0(0) + 1(1) + 2(2) + (-3)(-3) = 1 + 0 + 1 + 4 + 9 = 15$.
3. Row 2: $0(1) + 2(0) + (-1)(1) + 0(2) + 7(-3) = 0 + 0 - 1 + 0 - 21 = -22$.
4. Row 3: $1(1) + 1(0) + 2(1) + 3(2) + 0(-3) = 1 + 0 + 2 + 6 + 0 = 9$.
5. So $Av = (15,-22,9)^T$.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) The first and third entries are right, but the second is $12$ instead of $-22$. Row 2 has the term $7\cdot(-3) = -21$, so the entry must be negative.
- (C) The first two entries are wrong. For example, row 1 gives $15$, not $-3$.

### Q3-4

Choose all statements that are true for **all** $u,v,w\in\mathbb{R}^3$.

- (A) $u\cdot v$ is a non-negative real number.
- **(B) $u\cdot u=|u|^2$.**
- **(C) The value of $|u|$ measures the distance of $u$ to the origin $(0,0,0)$.**
- **(D) The set $\lbrace z\in\mathbb{R}^3: |z|=|w|\rbrace$ is the set of points on the surface of a sphere whose centre is at the origin.**

**Solution:**

1. (B): By definition $|u| = \sqrt{u_1^2 + u_2^2 + u_3^2}$, and $u\cdot u = u_1^2 + u_2^2 + u_3^2$. So $u\cdot u = |u|^2$. True.
2. (C): The distance from $u$ to $0$ is $\sqrt{(u_1 - 0)^2 + (u_2 - 0)^2 + (u_3 - 0)^2} = |u|$. True.
3. (D): $|z| = |w|$ says $z$ is at distance $r = |w|$ from the origin. The set of all such $z$ is the sphere of radius $r$ centred at $0$. (When $w = 0$ the "sphere" degenerates to the single point $0$.) The key marks this true.
4. (A): Try $u = (1,0,0)$, $v = (-1,0,0)$. Then $u\cdot v = -1 < 0$. False.

**Correct option(s):** (B), (C), (D)

**Why the other options are wrong:**

- (A) The dot product is negative whenever the angle between $u$ and $v$ is greater than $90^\circ$, as in the example in step 4.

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

1. Row $i$ of the matrix times $x$ equals entry $i$ of the right-hand side.
2. Row 1, $(1,0,3,4)$, gives $x_1 + 0x_2 + 3x_3 + 4x_4 = 0$.
3. Row 2, $(2,3,0,0)$, gives $2x_1 + 3x_2 = 1$.
4. Row 3, $(0,1,2,1)$, gives $x_2 + 2x_3 + x_4 = 1$.
5. This is (A).

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) Equation 1 has an extra $x_2$ (the matrix has $0$ there). Equation 2 has coefficient $1$ on $x_1$ instead of $2$.
- (C) Equation 2 has an extra $x_3$ term, but row 2 has $0$ in column 3.
- (D) Equation 2 has extra $x_3$ and $x_4$ terms. Equation 3 has $-x_1$, but row 3 has $0$ in column 1.

### Q3-6

$X$ is $3\times4$, $Y$ is $4\times4$ and $Z$ is $4\times3$. Select all expressions that are well-defined.

- **(A) $XYZ+XZ$**
- (B) $XYXZ$
- (C) $ZX+X$
- **(D) $ZXYZ+YZ$**

**Solution:**

1. Rules: $PQ$ needs (columns of $P$) $=$ (rows of $Q$), and $P + Q$ needs identical sizes.
2. (A): $XY$ is $(3\times4)(4\times4) = 3\times4$; then $(XY)Z = (3\times4)(4\times3) = 3\times3$. Also $XZ = (3\times4)(4\times3) = 3\times3$. The sum is $3\times3 + 3\times3$, which is defined.
3. (D): $ZX = (4\times3)(3\times4) = 4\times4$; times $Y$ is $4\times4$; times $Z$ is $4\times3$. Also $YZ = (4\times4)(4\times3) = 4\times3$. The sum is $4\times3 + 4\times3$, which is defined.

**Correct option(s):** (A), (D)

**Why the other options are wrong:**

- (B) $XY$ is $3\times4$, and then $(XY)X$ needs $4 = 3$ (the rows of $X$). Undefined.
- (C) $ZX$ is $4\times4$ but $X$ is $3\times4$. They can't be added.

### Q3-7

Let $A$ and $B$ be matrices. Choose all the correct statements.

- **(A) If $A$ is $3\times3$ and $B$ is $3\times7$, then $AB$ is defined and is $3\times7$.**
- **(B) If $A$ is $3\times2$ and $B$ is $2\times4$, then $AB$ is defined and is $3\times4$.**
- (C) If $A$ is $3\times2$ and $B$ is $2\times4$, then $AB$ is defined and is $2\times4$.
- (D) If $A$ is $5\times1$ and $B$ is $1\times4$, then $AB$ is defined and is $1\times1$.
- **(E) If $A$ is $5\times1$ and $B$ is $1\times4$, then $AB$ is defined and is $5\times4$.**

**Solution:**

1. Rule: $(m\times n)(n\times p) = m\times p$. The inner sizes must match, and the result takes the outer sizes.
2. (A): $(3\times3)(3\times7)$. The inner sizes $3 = 3$ match, so the result is $3\times7$. True.
3. (B): $(3\times2)(2\times4)$. The inner sizes $2 = 2$ match, so the result is $3\times4$. True.
4. (E): $(5\times1)(1\times4)$. The inner sizes $1 = 1$ match, so the result is $5\times4$ (an outer product). True.

**Correct option(s):** (A), (B), (E)

**Why the other options are wrong:**

- (C) The product is defined, but its size is $3\times4$ (outer sizes), not $2\times4$.
- (D) The product is defined, but its size is $5\times4$. A $1\times1$ result would be $BA$-style thinking, which isn't even defined here because $(1\times4)(5\times1)$ has $4 \neq 5$.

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

1. Row $i$ of $AB$ is a combination of the rows of $B$, weighted by row $i$ of $A$. Call the rows of $B$ $b_1 = (1,3,1)$, $b_2 = (0,-1,1)$, $b_3 = (-1,2,0)$.
2. Row 1 of $A$ is $(1,1,1)$:
   $$
   b_1 + b_2 + b_3 = (1+0-1,\ 3-1+2,\ 1+1+0) = (0,4,2).
   $$
3. Row 2 of $A$ is $(-1,2,2)$:
   $$
   -b_1 + 2b_2 + 2b_3 = (-1,-3,-1) + (0,-2,2) + (-2,4,0) = (-3,-1,1).
   $$
4. Row 3 of $A$ is $(1,1,0)$:
   $$
   b_1 + b_2 = (1,2,2).
   $$
5. So
   $$
   AB = \begin{bmatrix}0&4&2\\-3&-1&1\\1&2&2\end{bmatrix}.
   $$

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) Entry $(2,1)$ is $3$ instead of $-3$, and entry $(3,3)$ is $0$ instead of $2$.
- (C) Entry $(2,1)$ is $3$ instead of $-3$.
- (D) Entry $(1,2)$ is $-4$ instead of $4$, and row 3 is wrong.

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

1. Sizes: $B$ is $2\times3$ and $A$ is $3\times4$. The inner sizes match ($3 = 3$), so $BA$ is defined and is $2\times4$.
2. $(BA)_{23}$ = (row 2 of $B$)$\cdot$(column 3 of $A$).
3. Row 2 of $B$ is $(1,0,3)$ and column 3 of $A$ is $(0,1,2)^T$.
4. The dot product is $1\cdot0 + 0\cdot1 + 3\cdot2 = 6$.

**Correct option(s):** (C)

**Why the other options are wrong:**

- (A) $BA$ is defined (step 1). What's undefined is $AB$, since $(3\times4)(2\times3)$ has $4 \neq 2$.
- (B) $-1$ is the $(1,2)$ entry of $B$, not an entry of $BA$.
- (D) $4$ is the $(2,4)$ entry of $A$, not an entry of $BA$. The dot product in step 4 is $6$.

### Q3-10

$A=(a_{ij})$ is $3\times5$ and $B=(b_{ij})$ is $5\times4$. What is the $(2,2)$ entry of $AB$?

- (A) $a_{21}b_{12}+a_{22}b_{22}+a_{23}b_{32}+a_{24}b_{42}$
- (B) $a_{12}+b_{14}+a_{22}b_{24}+a_{32}b_{34}$
- (C) $a_{12}b_{12}+a_{23}b_{23}+a_{33}b_{33}+a_{43}b_{43}$
- **(D) $a_{21}b_{12}+a_{22}b_{22}+a_{23}b_{32}+a_{24}b_{42}+a_{25}b_{52}$**

**Solution:**

1. By definition, $(AB)_{ij} = \sum_k a_{ik}b_{kj}$, summing over the shared dimension $k = 1,\dots,5$.
2. With $i = j = 2$:
   $$
   (AB)_{22} = \sum_{k=1}^{5} a_{2k}b_{k2}.
   $$
3. Writing out all five terms:
   $$
   a_{21}b_{12} + a_{22}b_{22} + a_{23}b_{32} + a_{24}b_{42} + a_{25}b_{52}.
   $$

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) has only 4 terms. Row 2 of $A$ has 5 entries, so the $k = 5$ term $a_{25}b_{52}$ is missing.
- (B) adds terms instead of multiplying pairs, and uses the wrong indices.
- (C) uses row indices of $A$ other than 2, and includes $a_{43}$, which doesn't exist because $A$ has only 3 rows.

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

1. Row 2 of $AB$ = (row 2 of $A$)$\cdot B$ = $2b_1 + 3b_2 + 0b_3 + 0b_4$, where $b_i$ are the rows of $B$.
2. Compute: $2(1,0,0) + 3(0,0,-1) = (2,0,0) + (0,0,-3) = (2,0,-3)$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) This isn't a valid 3-entry row, and its numbers don't come from row 2 of $A$.
- (C) This is row 1 of $AB$: $1b_1 + 3b_3 + 4b_4 = (1,0,0) + (0,3,3) + (8,-4,4) = (9,-1,7)$.
- (D) It has 4 entries, but $AB$ is $3\times3$.

### Q4-2

If $A$ is square and has an all-zero column, then $A^2$ has an all-zero column.

- **True**
- False

**Solution:**

1. Suppose column $j$ of $A$ is zero. Column $j$ of any matrix $M$ is $Me_j$, so $Ae_j = 0$.
2. Column $j$ of $A^2$ is $A^2 e_j = A(Ae_j) = A\,0 = 0$.
3. So column $j$ of $A^2$ is also all zeros.

**Correct option(s):** True

**Why the other options are wrong:**

- False is ruled out by the direct argument in steps 1–3.

### Q4-3

$A$ is $2\times3$, $B$ is $3\times4$ and $C$ is $4\times2$. Select all expressions that are defined.

- (A) $BCA+CC^T$
- **(B) $ABCA$**
- **(C) $AB+C^T$**
- (D) $AB+C$
- **(E) $ABC+C^TC$**
- (F) $AC+BC$

**Solution:**

1. Work out the sizes. $C^T$ is $2\times4$.
2. (B): $AB = 2\times4$, $ABC = 2\times2$, $ABCA = (2\times2)(2\times3) = 2\times3$. Defined.
3. (C): $AB = 2\times4$ and $C^T = 2\times4$. Equal sizes, so defined.
4. (E): $ABC = 2\times2$ and $C^TC = (2\times4)(4\times2) = 2\times2$. Equal sizes, so defined.

**Correct option(s):** (B), (C), (E)

**Why the other options are wrong:**

- (A) $BCA = (3\times4)(4\times2)(2\times3) = 3\times3$, but $CC^T = 4\times4$. Different sizes can't be added.
- (D) $AB = 2\times4$ but $C = 4\times2$. Different sizes.
- (F) $AC = (2\times3)(4\times2)$ needs $3 = 4$, so it's undefined.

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

1. Column view of a product: if $A = [a_1\ a_2\ a_3]$ by columns, then $Ab = b_1a_1 + b_2a_2 + b_3a_3$.
2. Here $a_1 = (1,4)^T$, $a_2 = (2,5)^T$, $a_3 = (3,6)^T$ and $b = (7,8,9)$.
3. So $Ab = 7(1,4)^T + 8(2,5)^T + 9(3,6)^T$.
4. Check: $(7 + 16 + 27,\ 28 + 40 + 54) = (50,122)$. Row by row: $1\cdot7 + 2\cdot8 + 3\cdot9 = 50$ and $4\cdot7 + 5\cdot8 + 6\cdot9 = 122$. They agree.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) "$(1,4)^T\cdot b$" is a dot product of a 2-vector with a 3-vector, which is undefined.
- (B) uses the rows of $A$ as vectors in $\mathbb{R}^3$, giving a 3-vector. $Ab$ must be in $\mathbb{R}^2$. It also uses only two weights.
- (C) adds the columns without the weights $7, 8, 9$. That's $A(1,1,1)^T$, not $Ab$.

### Q4-5

Let $A$ be $n\times n$. If $Ax=0$ for all $x\in\mathbb{R}^n$, then $A=0$.

- **True**
- False

**Solution:**

1. The condition holds for every $x$, so in particular for each standard basis vector $e_j$.
2. $Ae_j$ is column $j$ of $A$. The condition says $Ae_j = 0$.
3. Every column of $A$ is zero, so $A = 0$.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need a nonzero $A$ with $Ax = 0$ for all $x$. But such an $A$ has a nonzero column $j$, and then $Ae_j \neq 0$.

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

1. Write out the equations: $s + t = x$ and $2s + 2t = y$.
2. Row-reduce the augmented matrix: $\begin{bmatrix}1&1&x\\2&2&y\end{bmatrix} \xrightarrow{R_2 - 2R_1} \begin{bmatrix}1&1&x\\0&0&y - 2x\end{bmatrix}$.
3. Consistency: row 2 reads $0 = y - 2x$, so the system is consistent iff $y = 2x$.
4. When it's consistent, $t$ is free and $s = x - t$, giving infinitely many solutions.
5. Check each statement.
   - (A) By step 4. True.
   - (C) Any solution has $s = x - t$ (row 1) and needs $y = 2x$ (step 3). True.
   - (D) If $y = 2x$, then $(x, 0)$ is a solution. True.

**Correct option(s):** (A), (C), (D)

**Why the other options are wrong:**

- (B) It is consistent whenever $y = 2x$. For example, $x = 1$, $y = 2$ gives the solution $(1,0)$.
- (E) $s = x - t$ only satisfies the first equation. If $y \neq 2x$, the second fails. For example, $x = 1$, $y = 0$, $t = 0$, $s = 1$ gives $2s + 2t = 2 \neq 0$.
- (F) If $y \neq 2x$, row 2 reads $0 = y - 2x \neq 0$, so there is **no** solution, not a unique one.

### Q4-7

Let $A$ be a matrix. Then $A^TA$ is symmetric.

- **True**
- False

**Solution:**

1. A matrix $S$ is symmetric iff $S^T = S$.
2. Use $(PQ)^T = Q^TP^T$: $(A^TA)^T = A^T(A^T)^T$.
3. Since $(A^T)^T = A$, this is $A^TA$.
4. So $A^TA$ equals its own transpose and is symmetric. (It's also always square, $n\times n$ if $A$ is $m\times n$.)

**Correct option(s):** True

**Why the other options are wrong:**

- False is impossible: the identity in steps 2–3 holds for every matrix $A$.

### Q4-8

If $A,B$ ($n\times n$) commute, then $A^2B=BA^2$.

- **True**
- False

**Solution:**

1. "Commute" means $AB = BA$.
2. $A^2B = A(AB)$.
3. Replace $AB$ by $BA$: $A(AB) = A(BA) = (AB)A$.
4. Replace $AB$ by $BA$ again: $(AB)A = (BA)A = BA^2$.
5. So $A^2B = BA^2$.

**Correct option(s):** True

**Why the other options are wrong:**

- False is ruled out by the chain of equalities in steps 2–4, each of which uses only associativity and $AB = BA$.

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

1. (A): $A^T = A$ because $A$ is symmetric, so $AA^T = AA = A^2$. True.
2. Find all $B$ that commute with $A$. Let $B = \begin{bmatrix}p&q\\r&s\end{bmatrix}$.
3. Compute both products:
   $$
   AB = \begin{bmatrix}p + 2r & q + 2s\\ 2p + r & 2q + s\end{bmatrix},\quad
   BA = \begin{bmatrix}p + 2q & 2p + q\\ r + 2s & 2r + s\end{bmatrix}.
   $$
4. Set the entries equal.
   - $(1,1)$: $p + 2r = p + 2q$, so $r = q$.
   - $(1,2)$: $q + 2s = 2p + q$, so $s = p$.
   - $(2,1)$ and $(2,2)$ give the same two conditions.
5. So $B$ commutes with $A$ iff $B = \begin{bmatrix}p&q\\q&p\end{bmatrix}$ for some $p, q$.
6. (C): $p$ and $q$ can be any real numbers, so there are infinitely many such $B$. True.
7. (D): every $B$ of this form has $B^T = B$. True.

**Correct option(s):** (A), (C), (D)

**Why the other options are wrong:**

- (B) $I$ (take $p = 1$, $q = 0$), $0$ and $2A$ all commute with $A$ too.
- (E) Take the symmetric matrix $B = \operatorname{diag}(1,0)$, which has $q = 0$ but $p = 1 \neq s = 0$, so it isn't of the form in step 5. Directly: $AB = \begin{bmatrix}1&0\\2&0\end{bmatrix}$ but $BA = \begin{bmatrix}1&2\\0&0\end{bmatrix}$.

---

## Quiz-5

*Topics: $2\times2$ determinants, inverses, Gauss–Jordan inversion.*

> Two questions here (Q5-6, Q5-9) lost marks in this attempt. The key answers are given below.

### Q5-1

Compute $\det\begin{bmatrix}0&1\\-1&2\end{bmatrix}$.

**Answer: 1**

**Solution:**

1. For $\begin{bmatrix}a&b\\c&d\end{bmatrix}$, the determinant is $ad - bc$.
2. Here $a = 0$, $b = 1$, $c = -1$, $d = 2$.
3. $ad - bc = 0\cdot2 - 1\cdot(-1) = 0 + 1 = 1$.

**Correct answer:** 1 (a typed answer, so there are no options to rule out).

### Q5-2

Of the matrices shown, select all those that are **not** invertible.

- **(A) $\begin{bmatrix}1&1\\-1&-1\end{bmatrix}$**
- (B) $\begin{bmatrix}1&\tfrac12\\\tfrac34&1\end{bmatrix}$
- **(C) $\begin{bmatrix}2&1\\7&\tfrac72\end{bmatrix}$**
- **(D) $\begin{bmatrix}1&\sqrt2\\\sqrt2&2\end{bmatrix}$**

**Solution:**

1. A $2\times2$ matrix is invertible iff $ad - bc \neq 0$.
2. (A): $1\cdot(-1) - 1\cdot(-1) = -1 + 1 = 0$. Not invertible (row 2 is $-1$ times row 1).
3. (C): $2\cdot\tfrac72 - 1\cdot7 = 7 - 7 = 0$. Not invertible (row 2 is $\tfrac72$ times row 1).
4. (D): $1\cdot2 - \sqrt2\cdot\sqrt2 = 2 - 2 = 0$. Not invertible (row 2 is $\sqrt2$ times row 1).

**Correct option(s):** (A), (C), (D)

**Why the other options are wrong:**

- (B) $1\cdot1 - \tfrac12\cdot\tfrac34 = 1 - \tfrac38 = \tfrac58 \neq 0$, so it **is** invertible.

### Q5-3

Write down the $(1,1)$ entry of $\begin{bmatrix}1&2\\3&4\end{bmatrix}^{-1}$.

**Answer: −2**

**Solution:**

1. For $\begin{bmatrix}a&b\\c&d\end{bmatrix}$, the inverse is $\dfrac{1}{ad - bc}\begin{bmatrix}d&-b\\-c&a\end{bmatrix}$.
2. The determinant is $1\cdot4 - 2\cdot3 = -2$.
3. So the inverse is $\dfrac{1}{-2}\begin{bmatrix}4&-2\\-3&1\end{bmatrix} = \begin{bmatrix}-2&1\\\tfrac32&-\tfrac12\end{bmatrix}$.
4. The $(1,1)$ entry is $-2$.

**Correct answer:** −2 (a typed answer, so there are no options to rule out).

### Q5-4

Let $A=\begin{pmatrix}1&1\\1&0\end{pmatrix}$ and $B=\begin{pmatrix}0&1\\1&0\end{pmatrix}$. Which matrix is a solution $X$ of $AXB=AB-B^{-1}$?

- **(A) $\begin{bmatrix}1&-1\\-1&2\end{bmatrix}$**
- (B) $\begin{bmatrix}1&1\\1&1\end{bmatrix}$
- (C) $\begin{bmatrix}2&-1\\-3&1\end{bmatrix}$
- (D) $\begin{bmatrix}-1&-1\\3&2\end{bmatrix}$

**Solution:**

1. Isolate $X$. Multiply on the left by $A^{-1}$ and on the right by $B^{-1}$:
   $$
   X = A^{-1}(AB - B^{-1})B^{-1} = A^{-1}AB\,B^{-1} - A^{-1}B^{-1}B^{-1} = I - A^{-1}B^{-2}.
   $$
2. Find $B^{-1}$. $B$ swaps two coordinates, so $B^2 = I$ and $B^{-1} = B$. Hence $B^{-2} = (B^2)^{-1} = I$.
3. Find $A^{-1}$. $\det A = 1\cdot0 - 1\cdot1 = -1$, so
   $$
   A^{-1} = \frac{1}{-1}\begin{bmatrix}0&-1\\-1&1\end{bmatrix} = \begin{bmatrix}0&1\\1&-1\end{bmatrix}.
   $$
4. So
   $$
   X = I - A^{-1} = \begin{bmatrix}1&0\\0&1\end{bmatrix} - \begin{bmatrix}0&1\\1&-1\end{bmatrix} = \begin{bmatrix}1&-1\\-1&2\end{bmatrix}.
   $$
5. Check. $AX = \begin{bmatrix}0&1\\1&-1\end{bmatrix}$, and multiplying by $B$ swaps the columns: $AXB = \begin{bmatrix}1&0\\-1&1\end{bmatrix}$. Meanwhile $AB = \begin{bmatrix}1&1\\0&1\end{bmatrix}$, so $AB - B^{-1} = AB - B = \begin{bmatrix}1&0\\-1&1\end{bmatrix}$. They match.

**Correct option(s):** (A)

**Why the other options are wrong:**

- $A$ and $B$ are invertible, so the solution $X = A^{-1}(AB - B^{-1})B^{-1}$ is **unique**. Any matrix other than (A) fails. For instance:
- (B) $AX = \begin{bmatrix}2&2\\1&1\end{bmatrix}$, and swapping columns leaves it unchanged, so $AXB = \begin{bmatrix}2&2\\1&1\end{bmatrix} \neq \begin{bmatrix}1&0\\-1&1\end{bmatrix}$.
- (C) and (D) are different matrices from $I - A^{-1}$, so by uniqueness they can't solve the equation.

### Q5-5

If $A$ is invertible, then $A^T$ is invertible and has inverse $(A^{-1})^T$.

- **True**
- False

**Solution:**

1. To show $M$ is the inverse of $A^T$, check that $A^TM = I$ and $MA^T = I$.
2. Take $M = (A^{-1})^T$. Using $(PQ)^T = Q^TP^T$: $A^T(A^{-1})^T = (A^{-1}A)^T = I^T = I$.
3. Similarly, $(A^{-1})^TA^T = (AA^{-1})^T = I^T = I$.
4. So $A^T$ is invertible with inverse $(A^{-1})^T$.

**Correct option(s):** True

**Why the other options are wrong:**

- False is ruled out by the direct check in steps 2–3, which works for every invertible $A$.

### Q5-6

Let $A$, $B$, $C$ be matrices with $A$ and $B$ invertible, satisfying $ABC=AB-BC$. Then $C$ is necessarily invertible.

- **True**
- False

**Solution:**

1. Move the $BC$ term to the left: $ABC + BC = AB$.
2. Factor $BC$ out on the right: $(A + I)BC = AB$. Check by expanding: $(A + I)BC = ABC + BC$.
3. Take determinants of both sides: $\det(A + I)\,\det B\,\det C = \det A\,\det B$.
4. The right side is nonzero because $A$ and $B$ are invertible.
5. So the left side is nonzero too, which forces $\det C \neq 0$.
6. Therefore $C$ is invertible. (The equation $ABC = AB - BC$ forces all the matrices to be square of the same size, so determinants make sense.)

**Correct option(s):** True

**Why the other options are wrong:**

- False would need a singular $C$, but then $\det C = 0$ and the left side of step 3 would be $0 \neq \det A\det B$.

*Note: This attempt answered False.*

### Q5-7

Which is the 1st row of the inverse of $\begin{bmatrix}1&0&1\\0&1&0\\0&1&1\end{bmatrix}$?

- **(A) $[1,1,-1]$**
- (B) $[-1,-1,1]$
- (C) $[1,1,1]$
- (D) $[-1,1,1]$

**Solution:**

1. Set up $[A\mid I]$:
   $$
   \left[\begin{array}{ccc|ccc}1&0&1&1&0&0\\0&1&0&0&1&0\\0&1&1&0&0&1\end{array}\right]
   $$
2. Apply $R_3 \mapsto R_3 - R_2$:
   $$
   \left[\begin{array}{ccc|ccc}1&0&1&1&0&0\\0&1&0&0&1&0\\0&0&1&0&-1&1\end{array}\right]
   $$
3. Apply $R_1 \mapsto R_1 - R_3$:
   $$
   \left[\begin{array}{ccc|ccc}1&0&0&1&1&-1\\0&1&0&0&1&0\\0&0&1&0&-1&1\end{array}\right]
   $$
4. The left block is $I$, so the right block is $A^{-1}$. Its first row is $[1,1,-1]$.
5. Check: $[1,1,-1]A = 1(1,0,1) + 1(0,1,0) - 1(0,1,1) = (1,0,0)$, which is row 1 of $I$.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) is $-1$ times the correct row. It gives $[-1,-1,1]A = (-1,0,0)$, not $(1,0,0)$.
- (C) gives $[1,1,1]A = (1,2,2) \neq (1,0,0)$.
- (D) gives $[-1,1,1]A = (-1,2,0) \neq (1,0,0)$.

### Q5-8

Write down the $(3,3)$ entry of the inverse of $\begin{bmatrix}1&2&3\\1&2&2\\1&1&1\end{bmatrix}$.

**Answer: 0**

**Solution:**

1. Use $A^{-1} = \dfrac{1}{\det A}\operatorname{adj}A$, where $\operatorname{adj}A = C^T$ (the transpose of the cofactor matrix).
2. Diagonal entries are unchanged by transposing, so $(A^{-1})_{33} = \dfrac{C_{33}}{\det A}$.
3. $C_{33} = (+1)\det\begin{bmatrix}1&2\\1&2\end{bmatrix} = 1\cdot2 - 2\cdot1 = 0$. (Delete row 3 and column 3.)
4. Check $A$ is invertible. Expanding along row 1:
   $$
   \det A = 1(2-2) - 2(1-2) + 3(1-2) = 0 + 2 - 3 = -1 \neq 0.
   $$
5. So $(A^{-1})_{33} = \dfrac{0}{-1} = 0$.
6. For reference, $A^{-1} = \begin{bmatrix}0&-1&2\\-1&2&-1\\1&-1&0\end{bmatrix}$.

**Correct answer:** 0 (a typed answer, so there are no options to rule out).

### Q5-9

$A$ is $3\times3$ and $B$ is the RREF of $[A\mid I]$. Select all possible descriptions of $B$ ($*$ is arbitrary).

- **(A) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&1&*&*&*\end{bmatrix}$**
- (B) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&0&0&0&0\end{bmatrix}$
- **(C) $\begin{bmatrix}1&0&0&*&*&*\\0&1&1&*&*&*\\0&0&0&*&*&1\end{bmatrix}$**
- **(D) $\begin{bmatrix}1&0&0&*&*&*\\0&1&0&*&*&*\\0&0&0&1&*&*\end{bmatrix}$**

**Solution:**

1. Columns 4–6 of $[A\mid I]$ form $I$, which has rank 3. So $[A\mid I]$ has rank 3 for **every** $A$.
2. The RREF $B$ therefore has exactly 3 leading ones, one per row, and **no zero row**.
3. Row operations act on the whole row, so the left $3\times3$ block of $B$ is the RREF of $A$.
4. Case $\operatorname{rank}A = 3$: the left block is $I$, giving form (A).
5. Case $\operatorname{rank}A = 2$: the left block has a zero third row, so row 3's leading one must appear in columns 4, 5 or 6.
   - If $\operatorname{RREF}(A) = \begin{bmatrix}1&0&0\\0&1&1\\0&0&0\end{bmatrix}$ and the third pivot lands in column 6, we get (C). The $*$'s before it in row 3 are then $0$.
   - If $\operatorname{RREF}(A) = \begin{bmatrix}1&0&0\\0&1&0\\0&0&0\end{bmatrix}$ and the third pivot lands in column 4, we get (D).
   - Which column the third pivot lands in depends on $A$.

**Correct option(s):** (A), (C), (D)

**Why the other options are wrong:**

- (B) has a zero row, so it has rank 2. But $[A\mid I]$ always has rank 3 (step 1), and EROs preserve rank.

*Note: This attempt missed (C).*

### Q5-10

$A$, $B$, $C$ are square, with $A$ and $B$ invertible. Select all true statements.

- **(A) The equation $AXB=C$ has a unique solution $X$.**
- (B) If $AXB=C$ has a solution $X$, then $C$ is invertible.
- (C) The equation $CX=AB$ has a unique solution $X$.
- **(D) If $CX=AB$ has a solution $X$, then $C$ is invertible.**

**Solution:**

1. (A): Multiply $AXB = C$ on the left by $A^{-1}$ and on the right by $B^{-1}$ to get $X = A^{-1}CB^{-1}$. Every step is reversible, so this is the one and only solution. True.
2. (D): Take determinants of $CX = AB$: $\det C\,\det X = \det A\,\det B \neq 0$. So $\det C \neq 0$, and $C$ is invertible. True.

**Correct option(s):** (A), (D)

**Why the other options are wrong:**

- (B) Take $C = 0$. Then $X = 0$ solves $AXB = 0$, but $C = 0$ is not invertible.
- (C) If $C$ is singular, $CX = AB$ has no solution at all, by the argument in step 2, so it can't have a unique one. Uniqueness holds only when $C$ is invertible, and the statement doesn't assume that.

---

## Quiz-6

*Topics: minors, cofactors, determinants, the adjoint.*

### Q6-1

Write down the $(2,1)$ minor of $\begin{pmatrix}1&-1&1\\-1&0&1\\3&4&5\end{pmatrix}$.

**Answer: −9**

**Solution:**

1. The $(i,j)$ minor $M_{ij}$ is the determinant of the matrix left after deleting row $i$ and column $j$.
2. Delete row 2 and column 1. What's left is rows 1 and 3, columns 2 and 3:
   $$
   \begin{pmatrix}-1&1\\4&5\end{pmatrix}.
   $$
3. Its determinant is $(-1)(5) - (1)(4) = -5 - 4 = -9$.
4. A minor has no sign attached. The **cofactor** $C_{21} = (-1)^{2+1}M_{21}$ would be $+9$.

**Correct answer:** −9 (a typed answer, so there are no options to rule out).

### Q6-2

Write down the value of $t$ for which $\begin{pmatrix}1&2&4\\3&1&6\\t&3&2\end{pmatrix}$ is not invertible.

**Answer: −1**

**Solution:**

1. A square matrix is not invertible iff its determinant is $0$.
2. Expand along row 1:
   $$
   \det = 1\begin{vmatrix}1&6\\3&2\end{vmatrix} - 2\begin{vmatrix}3&6\\t&2\end{vmatrix} + 4\begin{vmatrix}3&1\\t&3\end{vmatrix}.
   $$
3. Compute each $2\times2$ determinant:
   - $\begin{vmatrix}1&6\\3&2\end{vmatrix} = 2 - 18 = -16$
   - $\begin{vmatrix}3&6\\t&2\end{vmatrix} = 6 - 6t$
   - $\begin{vmatrix}3&1\\t&3\end{vmatrix} = 9 - t$
4. Combine: $\det = -16 - 2(6 - 6t) + 4(9 - t) = -16 - 12 + 12t + 36 - 4t = 8 + 8t$.
5. Set $8 + 8t = 0$, so $t = -1$.

**Correct answer:** −1 (a typed answer, so there are no options to rule out).

### Q6-3

Write down $\det\begin{bmatrix}0&3&19\\1&1&-12\\0&0&-5\end{bmatrix}$.

**Answer: 15**

**Solution:**

1. Row 3 has two zeros, so expand along it.
2. The only nonzero entry in row 3 is $a_{33} = -5$, with sign $(-1)^{3+3} = +1$.
3. Its minor is the determinant after deleting row 3 and column 3:
   $$
   \begin{vmatrix}0&3\\1&1\end{vmatrix} = 0\cdot1 - 3\cdot1 = -3.
   $$
4. So $\det = (-5)(-3) = 15$.

**Correct answer:** 15 (a typed answer, so there are no options to rule out).

### Q6-4

Let $A$ be square with $A\operatorname{adj}(A)=\tfrac15 I$. What is $|A|$?

**Answer: 1/5**

**Solution:**

1. A standard identity: $A\operatorname{adj}(A) = |A|\,I$ for every square matrix $A$.
2. Compare with the given equation $A\operatorname{adj}(A) = \tfrac15 I$.
3. So $|A|\,I = \tfrac15 I$, which gives $|A| = \tfrac15$.

**Correct answer:** 1/5 (a typed answer, so there are no options to rule out).

### Q6-5

Let $A$ be a $7\times7$ matrix. Write down the number of different expressions for $\det A$ that come from cofactor expansions.

**Answer: 14**

**Solution:**

1. A cofactor expansion can run along any single row or any single column.
2. There are 7 rows and 7 columns.
3. Each choice gives a different expression (different entries and different cofactors), so there are $7 + 7 = 14$ expressions.

**Correct answer:** 14 (a typed answer, so there are no options to rule out).

### Q6-6

Which is the adjoint of $\begin{bmatrix}1&1&1\\1&0&1\\0&-1&2\end{bmatrix}$?

- **(A) $\begin{bmatrix}1&-3&1\\-2&2&0\\-1&1&-1\end{bmatrix}$**
- (B) $\begin{bmatrix}1&3&1\\2&2&0\\-1&-1&-1\end{bmatrix}$
- (C) $\begin{bmatrix}1&-2&-1\\-3&2&1\\1&0&-1\end{bmatrix}$
- (D) $\begin{bmatrix}1&2&-1\\-3&-2&1\\1&0&1\end{bmatrix}$

**Solution:**

1. The adjoint is the transpose of the cofactor matrix: $\operatorname{adj}A = C^T$, where $C_{ij} = (-1)^{i+j}M_{ij}$.
2. Row 1 cofactors:
   - $C_{11} = +\begin{vmatrix}0&1\\-1&2\end{vmatrix} = 0 + 1 = 1$
   - $C_{12} = -\begin{vmatrix}1&1\\0&2\end{vmatrix} = -(2 - 0) = -2$
   - $C_{13} = +\begin{vmatrix}1&0\\0&-1\end{vmatrix} = -1$
3. Row 2 cofactors:
   - $C_{21} = -\begin{vmatrix}1&1\\-1&2\end{vmatrix} = -(2 + 1) = -3$
   - $C_{22} = +\begin{vmatrix}1&1\\0&2\end{vmatrix} = 2$
   - $C_{23} = -\begin{vmatrix}1&1\\0&-1\end{vmatrix} = -(-1 - 0) = 1$
4. Row 3 cofactors:
   - $C_{31} = +\begin{vmatrix}1&1\\0&1\end{vmatrix} = 1$
   - $C_{32} = -\begin{vmatrix}1&1\\1&1\end{vmatrix} = 0$
   - $C_{33} = +\begin{vmatrix}1&1\\1&0\end{vmatrix} = -1$
5. So
   $$
   C = \begin{bmatrix}1&-2&-1\\-3&2&1\\1&0&-1\end{bmatrix}, \qquad
   \operatorname{adj}A = C^T = \begin{bmatrix}1&-3&1\\-2&2&0\\-1&1&-1\end{bmatrix}.
   $$
6. Check: $\det A = 1\cdot C_{11} + 1\cdot C_{12} + 1\cdot C_{13} = 1 - 2 - 1 = -2$, and $A\operatorname{adj}A = -2I$. It matches.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) The signs of the off-diagonal cofactors are dropped: $-3$ became $3$ and $-2$ became $2$.
- (C) This is the cofactor matrix $C$ itself, not its transpose.
- (D) It has sign errors in several entries, e.g. $(1,2) = 2$ instead of $-3$ and $(3,3) = 1$ instead of $-1$.

### Q6-7

Let $A=\begin{bmatrix}1&2&3\\4&5&6\\7&8&9\end{bmatrix}$. Which is the cofactor expansion of $|A|$ along the 3rd column?

- **(A) $3\begin{vmatrix}4&5\\7&8\end{vmatrix}-6\begin{vmatrix}1&2\\7&8\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$**
- (B) $7\begin{vmatrix}2&3\\5&6\end{vmatrix}-8\begin{vmatrix}1&4\\3&6\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (C) $3\begin{vmatrix}4&5\\7&8\end{vmatrix}+6\begin{vmatrix}1&2\\7&8\end{vmatrix}+9\begin{vmatrix}1&2\\4&5\end{vmatrix}$
- (D) $-3\begin{vmatrix}4&5\\7&8\end{vmatrix}+6\begin{vmatrix}1&2\\7&8\end{vmatrix}-9\begin{vmatrix}1&2\\4&5\end{vmatrix}$

**Solution:**

1. Along column 3: $|A| = a_{13}C_{13} + a_{23}C_{23} + a_{33}C_{33}$.
2. The entries are $a_{13} = 3$, $a_{23} = 6$, $a_{33} = 9$.
3. The signs $(-1)^{i+3}$ for $i = 1, 2, 3$ are $+, -, +$.
4. The minors delete the entry's row and column 3:
   - $M_{13}$ (delete row 1) $= \begin{vmatrix}4&5\\7&8\end{vmatrix}$
   - $M_{23}$ (delete row 2) $= \begin{vmatrix}1&2\\7&8\end{vmatrix}$
   - $M_{33}$ (delete row 3) $= \begin{vmatrix}1&2\\4&5\end{vmatrix}$
5. So $|A| = 3M_{13} - 6M_{23} + 9M_{33}$, which is (A).

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) uses $7, 8, 9$, which are the entries of **row 3**, not column 3. Its minors are also wrong.
- (C) uses signs $+, +, +$. The middle term needs $(-1)^{2+3} = -1$.
- (D) uses signs $-, +, -$, the negative of the correct pattern. That gives $-|A|$.

### Q6-8

Which is the matrix of cofactors of $\begin{bmatrix}1&0&1\\5&0&1\\5&4&2\end{bmatrix}$?

- (A) $\begin{bmatrix}-4&5&20\\-4&-3&4\\0&-4&0\end{bmatrix}$
- (B) $\begin{bmatrix}4&-5&20\\4&3&-4\\0&4&0\end{bmatrix}$
- **(C) $\begin{bmatrix}-4&-5&20\\4&-3&-4\\0&4&0\end{bmatrix}$**
- (D) $\begin{bmatrix}-4&5&20\\4&-3&4\\0&4&0\end{bmatrix}$

**Solution:**

1. $C_{ij} = (-1)^{i+j}M_{ij}$. The sign pattern is $\begin{bmatrix}+&-&+\\-&+&-\\+&-&+\end{bmatrix}$.
2. Row 1:
   - $M_{11} = \begin{vmatrix}0&1\\4&2\end{vmatrix} = -4$, so $C_{11} = -4$.
   - $M_{12} = \begin{vmatrix}5&1\\5&2\end{vmatrix} = 5$, so $C_{12} = -5$.
   - $M_{13} = \begin{vmatrix}5&0\\5&4\end{vmatrix} = 20$, so $C_{13} = 20$.
3. Row 2:
   - $M_{21} = \begin{vmatrix}0&1\\4&2\end{vmatrix} = -4$, so $C_{21} = 4$.
   - $M_{22} = \begin{vmatrix}1&1\\5&2\end{vmatrix} = -3$, so $C_{22} = -3$.
   - $M_{23} = \begin{vmatrix}1&0\\5&4\end{vmatrix} = 4$, so $C_{23} = -4$.
4. Row 3:
   - $M_{31} = \begin{vmatrix}0&1\\0&1\end{vmatrix} = 0$, so $C_{31} = 0$.
   - $M_{32} = \begin{vmatrix}1&1\\5&1\end{vmatrix} = -4$, so $C_{32} = 4$.
   - $M_{33} = \begin{vmatrix}1&0\\5&0\end{vmatrix} = 0$, so $C_{33} = 0$.
5. So
   $$
   C = \begin{bmatrix}-4&-5&20\\4&-3&-4\\0&4&0\end{bmatrix},
   $$
   which is (C).

**Correct option(s):** (C)

**Why the other options are wrong:**

- (A) This is the matrix of **minors** $M_{ij}$: the checkerboard signs were never applied.
- (B) Entries $(1,1)$ and $(2,2)$ have the wrong sign ($4$ instead of $-4$, $3$ instead of $-3$).
- (D) Entries $(1,2)$ and $(2,3)$ have the wrong sign ($5$ instead of $-5$, $4$ instead of $-4$).

### Q6-9

$A$ is $n\times n$ with $a_{ij}=x^{3^i}$ if $i\le j$ and $0$ otherwise. Which is $|A|$?

- **(A) $x^{(3^{n+1}-3)/2}$**
- (B) $x^{3^n}$
- (C) $x^{3^{n+1}-1}$
- (D) $x^{(3^n-1)/3}$

**Solution:**

1. Entries below the diagonal ($i > j$) are $0$, so $A$ is upper triangular.
2. The determinant of a triangular matrix is the product of its diagonal entries.
3. The diagonal entries are $a_{ii} = x^{3^i}$ for $i = 1,\dots,n$.
4. So
   $$
   |A| = x^{3^1}\cdot x^{3^2}\cdots x^{3^n} = x^{3 + 9 + \cdots + 3^n}.
   $$
5. Sum the geometric series: $3 + 9 + \cdots + 3^n = 3\cdot\dfrac{3^n - 1}{3 - 1} = \dfrac{3^{n+1} - 3}{2}$.
6. So $|A| = x^{(3^{n+1}-3)/2}$.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) is only the last diagonal entry, $a_{nn}$. It ignores the other $n - 1$ factors.
- (C) The exponent $3^{n+1} - 1$ is not the series sum. For $n = 1$ it gives $8$, but $|A| = x^3$.
- (D) For $n = 1$ the exponent is $(3 - 1)/3 = 2/3$, but the answer must be $3$.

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

1. Row 5 is $(0,2,0,0,0)$, with only one nonzero entry, so expand along it.
2. The entry is $a_{52} = 2$, with sign $(-1)^{5+2} = -1$. So $\det = -2\,M_{52}$.
3. $M_{52}$ deletes row 5 and column 2:
   $$
   M_{52} = \det\begin{pmatrix}1&0&2&2\\1&1&2&3\\0&-2&5&0\\1&1&2&-3\end{pmatrix}.
   $$
4. Simplify with $R_4 \mapsto R_4 - R_2$, which doesn't change the determinant: $(1,1,2,-3) - (1,1,2,3) = (0,0,0,-6)$.
5. Expand along the new row 4. Its only nonzero entry is $-6$ at $(4,4)$, with sign $+$:
   $$
   M_{52} = -6\det\begin{pmatrix}1&0&2\\1&1&2\\0&-2&5\end{pmatrix}.
   $$
6. Expand that $3\times3$ along row 1: $1(1\cdot5 - 2\cdot(-2)) - 0 + 2(1\cdot(-2) - 1\cdot0) = 9 - 4 = 5$.
7. So $M_{52} = -6\cdot5 = -30$.
8. Finally, $\det = -2\cdot(-30) = 60$.

**Correct answer:** 60 (a typed answer, so there are no options to rule out).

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

1. Effect of each kind of ERO on the determinant:
   - adding a multiple of one row to another: no change,
   - multiplying a row by $c$: multiplies the determinant by $c$,
   - swapping two rows: multiplies the determinant by $-1$.
2. Go through the list.
   1. $R_2 \mapsto R_2 + 5R_1$: no change.
   2. $R_3 \mapsto R_3 - R_2$: no change.
   3. $R_4 \mapsto 3R_4$: multiply by $3$.
   4. $R_4 \mapsto R_4 + 7R_3$: no change.
   5. $R_2 \leftrightarrow R_4$: multiply by $-1$.
3. So $|B| = 10\cdot3\cdot(-1) = -30$.

**Correct answer:** −30 (a typed answer, so there are no options to rule out).

### Q7-3

$B$ is obtained from a $6\times6$ matrix $A$ by these EROs:

1. $R_1\mapsto R_1+3R_2$
2. $R_6\mapsto4R_6$
3. $R_3\leftrightarrow R_4$
4. $R_2\mapsto\tfrac12R_2$

If $|B|=\tfrac23$, write down $|A^{-1}|$.

**Answer: −3**

**Solution:**

1. Track the determinant through each ERO.
   1. $R_1 \mapsto R_1 + 3R_2$ (replacement): factor $1$.
   2. $R_6 \mapsto 4R_6$ (scaling): factor $4$.
   3. $R_3 \leftrightarrow R_4$ (swap): factor $-1$.
   4. $R_2 \mapsto \tfrac12R_2$ (scaling): factor $\tfrac12$.
2. Combined: $|B| = |A|\cdot1\cdot4\cdot(-1)\cdot\tfrac12 = -2|A|$.
3. Solve: $-2|A| = \tfrac23$, so $|A| = -\tfrac13$.
4. Use $|A^{-1}| = \dfrac{1}{|A|} = \dfrac{1}{-1/3} = -3$.

**Correct answer:** −3 (a typed answer, so there are no options to rule out).

*Note: This attempt answered 6.*

### Q7-4

Let $A$ and $B$ be square matrices. Then $|A+B|\le|A|+|B|$.

- True
- **False**

**Solution:**

1. To disprove an "for all" statement, one counterexample is enough.
2. Take $A = B = I_2$. Then $|A| = |B| = 1$, so $|A| + |B| = 2$.
3. $A + B = 2I_2$, and $|2I_2| = 2^2\cdot1 = 4$.
4. $4 \le 2$ is false, so the inequality fails.

**Correct option(s):** False

**Why the other options are wrong:**

- True is refuted by the example. Determinants are not additive, and they don't obey a triangle inequality (that's a property of norms).

### Q7-5

Let $X$ be a $3\times2$ matrix. Then $|XX^T|=0$.

- **True**
- False

**Solution:**

1. $XX^T$ is $(3\times2)(2\times3) = 3\times3$, so its determinant is defined.
2. $X$ has only 2 columns, so $\operatorname{rank}X \le 2$.
3. The rank of a product is at most the rank of either factor: $\operatorname{rank}(XX^T) \le \operatorname{rank}X \le 2$.
4. A $3\times3$ matrix with rank less than 3 is singular, so $|XX^T| = 0$.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need $XX^T$ to have rank 3, which step 3 rules out for every $3\times2$ matrix $X$.

### Q7-6

$A$, $B$ are $4\times4$ with $|A|=2$ and $|B|=9$. Write down $|3A^{-1}|\,|2B^{-1}|$.

**Answer: 72**

**Solution:**

1. Two rules for an $n\times n$ matrix $M$: $|cM| = c^n|M|$, and $|M^{-1}| = 1/|M|$. Here $n = 4$.
2. $|3A^{-1}| = 3^4\cdot\dfrac{1}{|A|} = \dfrac{81}{2}$.
3. $|2B^{-1}| = 2^4\cdot\dfrac{1}{|B|} = \dfrac{16}{9}$.
4. Multiply: $\dfrac{81}{2}\cdot\dfrac{16}{9} = \dfrac{1296}{18} = 72$.

**Correct answer:** 72 (a typed answer, so there are no options to rule out).

### Q7-7

Select all matrices that have zero determinant.

- (A) $\begin{pmatrix}0&1&0&1\\1&0&0&0\\0&0&1&1\\1&1&0&0\end{pmatrix}$
- **(B) $\begin{pmatrix}1&0&2&1\\1&0&1&0\\0&0&1&1\\0&0&0&1\end{pmatrix}$**
- **(C) $\begin{pmatrix}1&1&0&1\\1&0&1&-2\\0&0&1&1\\0&1&-1&3\end{pmatrix}$**
- **(D) $\begin{pmatrix}0&1&1&1\\1&0&1&0\\1&0&1&1\\1&0&1&0\end{pmatrix}$**

**Solution:**

1. A determinant is $0$ if there's a zero row or column, two equal rows, or more generally any linear dependence among the rows or columns.
2. (B): column 2 is all zeros, so the determinant is $0$.
3. (C): compute $R_1 - R_2 = (1,1,0,1) - (1,0,1,-2) = (0,1,-1,3) = R_4$. The rows are dependent, so the determinant is $0$.
4. (D): $R_2 = (1,0,1,0) = R_4$. Two equal rows, so the determinant is $0$.

**Correct option(s):** (B), (C), (D)

**Why the other options are wrong:**

- (A) has determinant $1$. Expand along row 2, whose only nonzero entry is $1$ at $(2,1)$ with sign $(-1)^{2+1} = -1$. The minor (rows 1, 3, 4 and columns 2, 3, 4) is $\begin{vmatrix}1&0&1\\0&1&1\\1&0&0\end{vmatrix} = 1(0 - 0) - 0 + 1(0 - 1) = -1$. So $\det = -1\cdot(-1) = 1 \neq 0$.

### Q7-8

Let $A=(a_{ij})$ be $4\times4$ with $|A|=10$, and let

$$
B=\begin{pmatrix}a_{11}&a_{12}&a_{13}&5a_{14}\\a_{21}&a_{22}&a_{23}&5a_{24}\\2a_{31}&2a_{32}&2a_{33}&10a_{34}\\a_{11}+3a_{41}&a_{12}+3a_{42}&a_{13}+3a_{43}&5a_{14}+15a_{44}\end{pmatrix}.
$$

What is $|B|$?

**Answer: 300**

**Solution:**

1. Factor $5$ out of column 4. Every entry of column 4 has a factor $5$, and the determinant is linear in each column, so $|B| = 5|B_1|$ where
   $$
   B_1 = \begin{pmatrix}a_{11}&a_{12}&a_{13}&a_{14}\\a_{21}&a_{22}&a_{23}&a_{24}\\2a_{31}&2a_{32}&2a_{33}&2a_{34}\\a_{11}+3a_{41}&\cdots&\cdots&a_{14}+3a_{44}\end{pmatrix}.
   $$
2. Factor $2$ out of row 3: $|B_1| = 2|B_2|$, where row 3 of $B_2$ is $(a_{31},a_{32},a_{33},a_{34})$.
3. Row 4 of $B_2$ is $R_1 + 3R_4^{(A)}$. Apply $R_4 \mapsto R_4 - R_1$, which doesn't change the determinant. Row 4 becomes $3(a_{41},\dots,a_{44})$.
4. Factor $3$ out of row 4. What's left is exactly $A$, so $|B_2| = 3|A|$.
5. Combine: $|B| = 5\cdot2\cdot3\cdot10 = 300$.

**Correct answer:** 300 (a typed answer, so there are no options to rule out).

### Q7-9

$C$ is the matrix of cofactors of $A$ and $b$ is a vector of length $n$. Let $f(b)=b_1C_{11}+b_2C_{21}+\cdots+b_nC_{n1}$. Which is true?

- (A) $f(b)=0$ necessarily if $|A|=0$.
- (B) $f(b)$ is the value of the determinant of the matrix found by replacing the 1st row of $A$ with the vector $b$.
- **(C) $f(b)$ is the value of the determinant of the matrix found by replacing the 1st column of $A$ with the vector $b$.**
- (D) $f(b)=0$.

**Solution:**

1. Let $A_b$ be $A$ with column 1 replaced by $b$.
2. Expand $\det A_b$ along column 1: $\det A_b = \sum_i (A_b)_{i1}\cdot C_{i1}(A_b)$.
3. The entries of column 1 of $A_b$ are $b_1,\dots,b_n$.
4. The cofactor $C_{i1}$ deletes row $i$ **and column 1**, so it never sees column 1. That means $C_{i1}(A_b) = C_{i1}(A)$.
5. So $\det A_b = b_1C_{11} + \cdots + b_nC_{n1} = f(b)$. This is the idea behind Cramer's rule.

**Correct option(s):** (C)

**Why the other options are wrong:**

- (A) Take $A = \begin{pmatrix}0&0\\0&1\end{pmatrix}$, so $|A| = 0$. Its cofactors are $C_{11} = 1$ and $C_{21} = 0$, so $f(b) = b_1$, which is nonzero when $b_1 \neq 0$.
- (B) Replacing row 1 would give the expansion $b_1C_{11} + b_2C_{12} + \cdots$, using the cofactors **along row 1** ($C_{1j}$), not down column 1 ($C_{i1}$).
- (D) For $b$ equal to column 1 of $A$, $f(b) = \det A$, which is generally nonzero.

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

1. Row 1 of $B$ is $2(1,2,3,4)$. Factor out the 2: $|B| = 2|B'|$, where $B'$ has row 1 $= (1,2,3,4)$.
2. Now $A$, $B'$ and $C$ share rows 1–3 and differ only in row 4:
   - $A$: $u = (1,2,0,-1)$
   - $B'$: $v = (1,1,2,4)$
   - $C$: $w = (-2,-3,-2,-3)$
3. Try writing $w = \alpha u + \beta v$.
   - First entry: $\alpha + \beta = -2$.
   - Second entry: $2\alpha + \beta = -3$.
   - Subtract: $\alpha = -1$, so $\beta = -1$.
4. Check the other entries: third $0\cdot(-1) + 2\cdot(-1) = -2$, fourth $(-1)(-1) + 4(-1) = -3$. Both match, so $w = -u - v$.
5. The determinant is linear in row 4, so $|C| = -|A| - |B'| = -|A| - \tfrac12|B|$.
6. Multiply by 2 and rearrange: $2|A| + |B| + 2|C| = 0$.

**Correct option(s):** (C)

**Why the other options are wrong:**

- (A) would need $w = u + v = (2,3,2,3)$ and forgets the factor 2 in $B$.
- (B) ignores the factor 2 in row 1 of $B$: it would be right only if $|B| = |B'|$.
- (D) has the wrong sign and the wrong coefficient. From step 5, $|C| = -|A| - \tfrac12|B|$.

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

1. An elementary matrix is $I$ with exactly **one** ERO applied. So it differs from $I$ by:
   - a single row swap, or
   - a single diagonal entry changed to $c \neq 0$, or
   - a single off-diagonal entry changed.
2. (A) differs from $I$ only at $(2,3) = -2$. That is $R_2 \mapsto R_2 - 2R_3$. Elementary.
3. (D) differs from $I$ only at $(1,3) = \sqrt2$. That is $R_1 \mapsto R_1 + \sqrt2R_3$. Elementary (the multiple can be any real number).

**Correct option(s):** (A), (D)

**Why the other options are wrong:**

- (B) differs from $I$ in two places: $(2,2) = 2$ (a scaling) and $(3,1) = 1$ (a replacement). That's two EROs.
- (C) differs from $I$ in two off-diagonal places, $(1,2)$ and $(2,3)$. That's two replacements.

### Q8-2

For every square matrix $A$, there exist a lower triangular $L$ and an upper triangular $U$ with $A=LU$.

- True
- **False**

**Solution:**

1. Try $A = \begin{bmatrix}0&1\\1&0\end{bmatrix}$ with $L = \begin{bmatrix}l_{11}&0\\l_{21}&l_{22}\end{bmatrix}$ and $U = \begin{bmatrix}u_{11}&u_{12}\\0&u_{22}\end{bmatrix}$.
2. Multiply:
   $$
   LU = \begin{bmatrix}l_{11}u_{11} & l_{11}u_{12}\\ l_{21}u_{11} & l_{21}u_{12} + l_{22}u_{22}\end{bmatrix}.
   $$
3. Match with $A$:
   - $(1,1)$: $l_{11}u_{11} = 0$, so $l_{11} = 0$ or $u_{11} = 0$.
   - $(1,2)$: $l_{11}u_{12} = 1$, so $l_{11} \neq 0$.
   - $(2,1)$: $l_{21}u_{11} = 1$, so $u_{11} \neq 0$.
4. Those three conditions contradict each other, so no LU factorisation exists.
5. Matrices like this need a row swap first ($PA = LU$).

**Correct option(s):** False

**Why the other options are wrong:**

- True is refuted by the counterexample in steps 1–4.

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

1. The elementary matrix of an ERO is what you get by applying that ERO to $I$.
2. ERO 1, $R_2 \mapsto R_2 + 5R_3$: row 2 of $I$ becomes $(0,1,0) + 5(0,0,1) = (0,1,5)$. This is the second matrix.
3. ERO 2, $R_2 \mapsto 5R_2$: row 2 becomes $(0,5,0)$. This is the third matrix.
4. ERO 3, $R_1 \mapsto R_1 - R_3$: row 1 becomes $(1,0,0) - (0,0,1) = (1,0,-1)$. This is the first matrix.
5. ERO 4, $R_3 \leftrightarrow R_2$: rows 2 and 3 of $I$ swap. This is the fourth matrix.

**Correct matching:** first matrix → 3, second → 1, third → 2, fourth → 4.

**Why the other matchings are wrong:**

- The second matrix has its change in row 2, column 3, so it can't be 3 (which changes row 1).
- The first matrix has a $-1$ in position $(1,3)$, which only "subtract row 3 from row 1" produces.
- Only the scaling ERO puts a non-1 value on the diagonal, and only the swap rearranges the 1s.

### Q8-4

A matrix is invertible if and only if it is a product of elementary matrices.

- **True**
- False

**Solution:**

1. **If $A$ is invertible:** its RREF is $I$, so some sequence of EROs gives $E_k\cdots E_1A = I$.
2. Each $E_i$ is invertible, so $A = E_1^{-1}E_2^{-1}\cdots E_k^{-1}$.
3. The inverse of an elementary matrix is again elementary (it undoes one ERO), so $A$ is a product of elementary matrices.
4. **If $A$ is a product of elementary matrices:** each factor has nonzero determinant, so $\det A \neq 0$ and $A$ is invertible.

**Correct option(s):** True

**Why the other options are wrong:**

- False is ruled out because both directions hold (steps 1–4).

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

1. Compare the rows:
   - row 1 of $B$ = row 1 of $A$,
   - row 2 of $B$ $= (2,-1,4)$ = row 3 of $A$,
   - row 3 of $B$ $= (0,5,1)$ = row 2 of $A$.
2. So $B$ is $A$ with rows 2 and 3 swapped.
3. Applying an ERO to $A$ is the same as multiplying on the left by its elementary matrix. The swap matrix is $E = \begin{pmatrix}1&0&0\\0&0&1\\0&1&0\end{pmatrix}$, and $B = EA$.

**Correct option(s):** (C)

**Why the other options are wrong:**

- (A) would halve row 3, giving row 3 $= (1,-\tfrac12,2)$, not a row swap.
- (B) would replace row 3 with $R_2 + 2R_3 = (4,3,9)$.
- (D) would replace row 3 with $R_3 - 2R_1 = (0,-5,2)$.

### Q8-6

Let $A$ be square and suppose some non-zero $x$ has $Ax=0$. Then $A$ is not invertible.

- **True**
- False

**Solution:**

1. Suppose, for contradiction, that $A$ is invertible.
2. Multiply $Ax = 0$ on the left by $A^{-1}$: $x = A^{-1}0 = 0$.
3. That contradicts $x \neq 0$, so $A$ is not invertible.

**Correct option(s):** True

**Why the other options are wrong:**

- False would allow an invertible $A$ with a nonzero null vector, which step 2 shows is impossible.

### Q8-7

Let $X=\begin{pmatrix}A&0\\B&A\end{pmatrix}\in M_4(\mathbb{R})$ with $A$, $B$ $2\times2$ and $A$ invertible. Which is true?

- (A) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\AB^{-1}A^{-1}&A^{-1}\end{pmatrix}$
- (B) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}B^{-1}A&A^{-1}\end{pmatrix}$
- (C) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\B^{-1}&A^{-1}\end{pmatrix}$
- **(D) $X$ is invertible and $X^{-1}=\begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}$**

**Solution:**

1. Guess an inverse with the same block shape: $Y = \begin{pmatrix}P&0\\Q&R\end{pmatrix}$, and require $XY = I$.
2. Block-multiply:
   $$
   XY = \begin{pmatrix}AP & 0\\ BP + AQ & AR\end{pmatrix}.
   $$
3. Match with $I$:
   - top-left: $AP = I$, so $P = A^{-1}$;
   - bottom-right: $AR = I$, so $R = A^{-1}$;
   - bottom-left: $BP + AQ = 0$, so $AQ = -BA^{-1}$, and $Q = -A^{-1}BA^{-1}$.
4. So
   $$
   X^{-1} = \begin{pmatrix}A^{-1}&0\\-A^{-1}BA^{-1}&A^{-1}\end{pmatrix}.
   $$
5. Check: $XY = \begin{pmatrix}I&0\\BA^{-1} - AA^{-1}BA^{-1}&I\end{pmatrix} = \begin{pmatrix}I&0\\0&I\end{pmatrix}$.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A), (B) and (C) all use $B^{-1}$, but $B$ need not be invertible. For example, $B = 0$ is allowed, and then $X$ is invertible with $X^{-1} = \operatorname{diag}(A^{-1},A^{-1})$, while $B^{-1}$ doesn't exist.
- Even when $B$ is invertible, none of them satisfies the bottom-left equation $BP + AQ = 0$ from step 3.

### Q8-8

How many $3\times3$ lower-triangular elementary matrices have entries only in $\lbrace0,1,-1\rbrace$, excluding $I$?

**Answer: 9**

**Solution:**

1. Go through the three kinds of elementary matrix and keep the lower-triangular ones with entries in $\lbrace0,1,-1\rbrace$.
2. **Replacement** $R_i \mapsto R_i + cR_j$ puts $c$ at position $(i,j)$. It's lower triangular when $i > j$, giving positions $(2,1)$, $(3,1)$, $(3,2)$. With $c \in \lbrace1,-1\rbrace$, that's $3\times2 = 6$ matrices.
3. **Scaling** $R_i \mapsto cR_i$ puts $c$ on the diagonal, which is always triangular. $c$ must be nonzero and not $1$ (that gives $I$), so $c = -1$. With 3 positions, that's 3 matrices.
4. **Swaps** move 1s off the diagonal both above **and** below it, so they're never triangular. That's 0 matrices.
5. Total: $6 + 3 = 9$.

**Correct answer:** 9 (a typed answer, so there are no options to rule out).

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

1. Solve $LUx = b$ in two stages: first $Ly = b$, then $Ux = y$.
2. Forward substitution for $Ly = b$:
   - row 1: $y_1 = b_1$;
   - row 2: $y_2 = b_2$;
   - row 3: $2y_1 - y_2 + y_3 = b_3$, so $y_3 = b_3 - 2b_1 + b_2$.
3. Back substitution for $Ux = y$. The last row of $U$ is $(0,0,1)$, so $x_3 = y_3$.
4. So $x_3 = -2b_1 + b_2 + b_3$.
5. For reference, finishing the back substitution gives $x_2 = 6b_1 - 2b_2 - 3b_3$ and $x_1 = -9b_1 + 3b_2 + 5b_3$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) ignores the multiplier $2$ and the $-1$ in row 3 of $L$.
- (C) doesn't match the forward substitution at all. For $b = (1,0,0)$ it gives $1$, but $x_3 = -2$.
- (D) is $x_2$, not $x_3$ (step 5).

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

1. The null space of $M$ is the set of all $x$ with $Mx = 0$.
2. $Ax = 0$ means $x$ satisfies two equations:
   - $E_1$: $x_1 + x_3 + 2x_4 + 3x_5 = 0$
   - $E_2$: $x_2 + x_3 + 2x_5 = 0$
3. $Bx = 0$ means $x$ satisfies $E_1$, $E_2$ **and** $E_3$: $x_3 + x_5 = 0$.
4. If $Bx = 0$, then in particular $E_1$ and $E_2$ hold, so $Ax = 0$. Hence $\operatorname{Null}B \subseteq \operatorname{Null}A$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) and (D) would need every solution of $Ax = 0$ to also satisfy $E_3$. But $x = (-1,-1,1,0,0)$ gives $E_1$: $-1 + 1 = 0$ and $E_2$: $-1 + 1 = 0$, so $Ax = 0$. Yet $E_3$: $x_3 + x_5 = 1 \neq 0$, so $Bx \neq 0$.
- (C) $\operatorname{Null}B$ contains nonzero vectors, and they all lie in $\operatorname{Null}A$ as well. For example, take $x_5 = 1$, $x_4 = 0$. Then $E_3$ gives $x_3 = -1$, $E_2$ gives $x_2 = 1 - 2 = -1$, and $E_1$ gives $x_1 = 1 - 3 = -2$. So $(-2,-1,-1,0,1)$ is a nonzero vector in both null spaces.

### Q9-2

For

$$
A=\begin{pmatrix}1&0&1&0&2\\0&1&1&0&-1\\0&0&0&1&1\end{pmatrix},\ b=\begin{pmatrix}b_1\\b_2\\b_3\end{pmatrix},
$$

there exist scalars $x_1,\dots,x_5$ such that $b=x_1(1,0,0)^T+x_2(0,1,0)^T+x_3(1,1,0)^T+x_4(0,0,1)^T+x_5(2,-1,1)^T$.

- **True**
- False

**Solution:**

1. The right-hand side is $x_1a_1 + \cdots + x_5a_5$, where $a_i$ are the columns of $A$. That combination is $Ax$.
2. So the question asks whether $Ax = b$ is consistent for every $b$.
3. $A$ is in RREF with a leading one in **every** row (columns 1, 2 and 4), so it has no zero rows.
4. Row-reducing $[A\mid b]$ can never produce a row $(0\ 0\ 0\ 0\ 0\mid c)$ with $c \neq 0$. So the system is always consistent.
5. Explicitly, set $x_3 = x_5 = 0$, $x_1 = b_1$, $x_2 = b_2$, $x_4 = b_3$. Then $b = b_1e_1 + b_2e_2 + b_3e_3$.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need some $b$ with no solution. That needs a zero row in $A$, and $A$ has none (step 3). Step 5 gives a solution for every $b$.

### Q9-3

$A$ is $3\times5$ in RREF and $b=(-1,2,1)^T$. The general solution of $Ax=b$ is $(t+s-1,\ s+2,\ t+1,\ s,\ t)$. Which is a solution of the homogeneous SLE $Ax=0$?

- (A) $(-1,2,1,0,0)$
- (B) $(0,2,2,0,1)$
- (C) $(0,3,1,1,0)$
- **(D) $(1,0,1,0,1)$**

**Solution:**

1. Every solution of $Ax = b$ has the form $x_p + x_h$: one particular solution $x_p$ plus any solution $x_h$ of $Ax = 0$.
2. Split the general solution into a constant part and parts multiplying $s$ and $t$:
   $$
   (t+s-1,\ s+2,\ t+1,\ s,\ t) = (-1,2,1,0,0) + s(1,1,0,1,0) + t(1,0,1,0,1).
   $$
3. The constant part $x_p = (-1,2,1,0,0)$ solves $Ax = b$.
4. The homogeneous solutions are all combinations $s(1,1,0,1,0) + t(1,0,1,0,1)$.
5. Take $s = 0$, $t = 1$: $(1,0,1,0,1)$ is a homogeneous solution.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) is the particular solution $x_p$ (the case $s = t = 0$). It solves $Ax = b$, and since $b \neq 0$ it can't solve $Ax = 0$.
- (B) A combination $s(1,1,0,1,0) + t(1,0,1,0,1)$ has 4th entry $s$ and 5th entry $t$. For (B) that means $s = 0$, $t = 1$, which would give $(1,0,1,0,1)$, not $(0,2,2,0,1)$.
- (C) The 4th and 5th entries give $s = 1$, $t = 0$, which would give $(1,1,0,1,0)$, not $(0,3,1,1,0)$.

### Q9-4

A matrix is invertible if and only if it is a product of elementary matrices.

- **True**
- False

**Solution:**

1. This is the same statement as [Q8-4](#q8-4).
2. Invertible $\Rightarrow$ product: $E_k\cdots E_1A = I$ gives $A = E_1^{-1}\cdots E_k^{-1}$, and each $E_i^{-1}$ is elementary.
3. Product $\Rightarrow$ invertible: each elementary matrix is invertible, and so is any product of invertible matrices.

**Correct option(s):** True

**Why the other options are wrong:**

- False is ruled out because both directions hold.

### Q9-5

$A=\begin{pmatrix}1&0&1&-1&2\\0&1&1&3&-1\\0&0&0&0&0\end{pmatrix}$ and $b=(1,1,0)^T$. Then there exists $x$ with $Ax=b$.

- **True**
- False

**Solution:**

1. Form the augmented matrix
   $$
   [A\mid b] = \begin{pmatrix}1&0&1&-1&2&1\\0&1&1&3&-1&1\\0&0&0&0&0&0\end{pmatrix}.
   $$
2. The zero row has constant $b_3 = 0$, so it reads $0 = 0$. No contradiction.
3. The system is consistent. Set the free variables $x_3 = x_4 = x_5 = 0$; then $x_1 = 1$ and $x_2 = 1$.
4. Check: $A(1,1,0,0,0)^T = (1,1,0)^T = b$.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need the zero row to have a nonzero constant. Here $b_3 = 0$.

### Q9-6

$A$ is an invertible $100\times100$ matrix. Which method solves $Ax=b$ with the fewest real-number multiplications?

- **(A) Form the augmented matrix $[A\mid b]$ and apply the Gauss–Jordan algorithm to solve for $x$.**
- (B) Compute $A^{-1}$ without using EROs, then compute $x=A^{-1}b$.
- (C) Apply Cramer's rule to solve for $x$, without using any EROs to compute the determinants.

**Solution:**

1. Estimate the cost of each method for $n = 100$.
2. (A) Gauss–Jordan on $[A\mid b]$ works on one extra column only. It costs about $n^3/2 \approx 5\times10^5$ multiplications (about $n^3/3$ if you stop at REF and back-substitute).
3. (B) Without EROs, $A^{-1}$ comes from the adjugate: $n^2$ cofactors, each an $(n-1)\times(n-1)$ determinant computed by cofactor expansion. That's on the order of $n!$ operations.
4. (C) Cramer's rule needs $n + 1$ determinants of size $n$. By cofactor expansion each costs about $n!$, so the total is about $(n+1)!$.
5. $100!$ is about $10^{158}$, astronomically more than $5\times10^5$. Gauss–Jordan is by far the cheapest.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) Computing determinants by cofactor expansion grows factorially (step 3).
- (C) Needs $n + 1$ factorial-cost determinants (step 4).

### Q9-7

$A$ is $10\times10$, invertible, and has an LU factorisation. Which is the most efficient way to solve $Ax=b$?

- **(A) Obtain an LU factorisation of $A$, then solve $Ly=b$ and then $Ux=y$.**
- (B) Find $A^{-1}$ using EROs and compute $x=A^{-1}b$.

**Solution:**

1. (A) Building $L$ and $U$ is Gaussian elimination, about $n^3/3$ multiplications. Each triangular solve is about $n^2/2$. Total: about $n^3/3 + n^2$.
2. (B) Gauss–Jordan on $[A\mid I]$ processes $n$ right-hand columns. That's about $n^3$ multiplications, plus $n^2$ for $A^{-1}b$.
3. For $n = 10$: roughly $430$ versus $1100$ multiplications. LU wins.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B) does about three times the work. Computing the full inverse solves $n$ systems (one per column of $I$) when only one system ($b$) is needed.

### Q9-8

$A=\begin{bmatrix}1&1&1&0\\0&1&1&2\\2&1&0&1\\3&0&1&0\end{bmatrix}$ and $b=(2,3,3,4)^T$. What is $x_2$ in $Ax=b$?

**Answer: 0**

**Solution:**

1. Write out the equations:
   - (1) $x_1 + x_2 + x_3 = 2$
   - (2) $x_2 + x_3 + 2x_4 = 3$
   - (3) $2x_1 + x_2 + x_4 = 3$
   - (4) $3x_1 + x_3 = 4$
2. Subtract (2) from (1): $x_1 - 2x_4 = -1$, so $x_1 = 2x_4 - 1$.
3. From (4): $x_3 = 4 - 3x_1 = 4 - 3(2x_4 - 1) = 7 - 6x_4$.
4. From (1): $x_2 = 2 - x_1 - x_3 = 2 - (2x_4 - 1) - (7 - 6x_4) = 4x_4 - 4$.
5. Substitute into (3): $2(2x_4 - 1) + (4x_4 - 4) + x_4 = 3$. That's $9x_4 - 6 = 3$, so $x_4 = 1$.
6. Back-substitute: $x_1 = 1$, $x_3 = 1$, $x_2 = 0$.
7. Check all four equations with $x = (1,0,1,1)$: $1 + 0 + 1 = 2$; $0 + 1 + 2 = 3$; $2 + 0 + 1 = 3$; $3 + 1 = 4$.

**Correct answer:** 0 (a typed answer, so there are no options to rule out).

### Q9-9

Which augmented matrix gives an SLE with the same solution set as the SLE with augmented matrix $A=\begin{bmatrix}1&1&1&0\\0&1&1&2\\2&1&0&3\end{bmatrix}$?

- (A) $\begin{bmatrix}1&0&0&1\\0&1&0&7\\0&0&1&5\end{bmatrix}$
- **(B) $\begin{bmatrix}1&0&0&-2\\0&1&0&7\\0&0&1&-5\end{bmatrix}$**
- (C) $\begin{bmatrix}1&0&0&-2\\0&1&0&1\\0&0&1&0\end{bmatrix}$
- (D) $\begin{bmatrix}1&0&0&-2\\0&1&0&7\\0&0&0&0\end{bmatrix}$

**Solution:**

1. Row-reduce $A$ to RREF. Row-equivalent matrices have the same solution set.
2. $R_3 \mapsto R_3 - 2R_1$: $(2,1,0,3) - (2,2,2,0) = (0,-1,-2,3)$.
3. $R_3 \mapsto R_3 + R_2$: $(0,-1,-2,3) + (0,1,1,2) = (0,0,-1,5)$.
4. $R_3 \mapsto -R_3$: $(0,0,1,-5)$.
5. $R_2 \mapsto R_2 - R_3$: $(0,1,1,2) - (0,0,1,-5) = (0,1,0,7)$.
6. $R_1 \mapsto R_1 - R_2 - R_3$: $(1,1,1,0) - (0,1,0,7) - (0,0,1,-5) = (1,0,0,-2)$.
7. The RREF is (B), so the unique solution is $x = -2$, $y = 7$, $z = -5$.
8. Check in the original system: $-2 + 7 - 5 = 0$; $7 - 5 = 2$; $-4 + 7 = 3$.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) gives the solution $(1,7,5)$. Equation 1 of the original fails: $1 + 7 + 5 = 13 \neq 0$.
- (C) gives $(-2,1,0)$. Equation 2 fails: $1 + 0 = 1 \neq 2$.
- (D) has a zero row, so $z$ is free and there are infinitely many solutions. The original has exactly one.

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

1. The free variables are $x_3, x_5, x_7$, so the leading variables are $x_1, x_2, x_4, x_6$.
2. In RREF, each leading variable $x_i$ is a linear combination of the free variables $x_j$ with $j > i$ (see [Q10-5](#q10-5)). The system is homogeneous, so there is no constant term.
3. The solution has free values $x_3 = 1$, $x_5 = 0$, $x_7 = 0$.
4. $x_4 = c$ can depend only on $x_5$ and $x_7$, both $0$. So $c = 0$.
5. $x_6 = d$ can depend only on $x_7 = 0$. So $d = 0$.
6. $x_1 = a$ and $x_2 = b$ may depend on $x_3 = 1$, with coefficients we don't know. So $a$ and $b$ are undetermined.

**Correct option(s):** (D)

**Why the other options are wrong:**

- (A) claims $a = b = 0$. But $x_1$ and $x_2$ can depend on $x_3 = 1$, so they need not be zero. For example, the equation $x_1 + x_3 = 0$ forces $a = -1$.
- (B) is too weak: $d = 0$ is also forced (step 5).
- (C) gets it backwards. $a, b$ are the undetermined ones, while $c, d$ are forced to be $0$.

### Q10-2

Let $A$ be $m\times n$. If $Ax=b$ is consistent, then $\operatorname{rank}(A)=\operatorname{rank}([A\mid b])$.

- **True**
- False

**Solution:**

1. Row-reduce $[A\mid b]$ to RREF. Its left part is the RREF of $A$.
2. $\operatorname{rank}[A\mid b]$ can be bigger than $\operatorname{rank}A$ only if a leading one appears in the last column, that is, a row $(0\cdots0\mid1)$.
3. That row means $0 = 1$, which makes the system inconsistent.
4. The system is consistent, so no such row exists, and the ranks are equal.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need a consistent system with an extra pivot in the $b$ column, which steps 2–3 show is impossible.

### Q10-3

Let $A$, $B$ be square matrices that are row-equivalent to each other. Then $AB$ and $B^2$ are row-equivalent.

- **True**
- False

**Solution:**

1. $A$ row-equivalent to $B$ means $A = E_k\cdots E_1B = EB$, where $E$ is a product of elementary matrices (and so invertible).
2. Multiply on the right by $B$: $AB = EB\cdot B = E(B^2)$.
3. Left-multiplying by elementary matrices is the same as applying EROs. So $AB$ is obtained from $B^2$ by EROs, and they're row-equivalent.

**Correct option(s):** True

**Why the other options are wrong:**

- False is ruled out by the explicit relation $AB = E B^2$ in step 2.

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

1. $A = EB$, where $E = E_4E_3E_2E_1$ is invertible.
2. $Ax = b$ is $EBx = b$, which is equivalent to $Bx = E^{-1}b$. So $Bx = E^{-1}b$ is inconsistent.
3. Compute $E^{-1}b$ by undoing the EROs on $b$ in reverse order.
   1. Undo step 4 ($R_3 \mapsto R_3 - R_1$): $(1,-1,3)$ becomes $(1,-1,2)$.
   2. Undo step 3 ($R_2 \mapsto \tfrac12R_2$): $(1,-1,2)$ becomes $(1,-\tfrac12,2)$.
   3. Undo step 2 ($R_2 \mapsto R_2 + 3R_1$): $(1,-\tfrac12,2)$ becomes $(1,\tfrac52,2)$.
   4. Undo step 1 (swap $R_1, R_2$): $(1,\tfrac52,2)$ becomes $(\tfrac52,1,2)$.
4. So $Bx = (\tfrac52,1,2)^T$ is inconsistent.
5. If $Bx = kc_0$ had a solution $x$ for some $k \neq 0$, then $x/k$ would solve $Bx = c_0$. So $Bx = kc_0$ is inconsistent for every $k \neq 0$.
6. $(5,2,4) = 2\cdot(\tfrac52,1,2)$, so $Bx = (5,2,4)^T$ is surely inconsistent.

**Correct option(s):** (A)

**Why the other options are wrong:**

- (B), (C) and (D) are not multiples of $(\tfrac52,1,2)$. For a multiple, the 1st entry must be $2.5$ times the 2nd and the 3rd must be twice the 2nd:
  - (B) $(-1,-1,4)$: $-1 \neq 2.5\cdot(-1)$.
  - (C) $(-1,8,2)$: $-1 \neq 2.5\cdot8$.
  - (D) $(-2,1,4)$: $-2 \neq 2.5\cdot1$.
- For these vectors we know nothing: $Bx = c$ might be consistent or not, so we can't be **sure** it's inconsistent.

### Q10-5

If $x_i$ is a leading variable of a homogeneous SLE, then $x_i$ can be expressed solely in terms of the free variables $x_j$ with $j>i$.

- **True**
- False

**Solution:**

1. Row-reduce to RREF and look at the row whose leading one is in column $i$.
2. Every entry to the **left** of the leading one is $0$ (that's what "leading" means).
3. Every other pivot column has a $0$ in this row (RREF rule 4). So no other leading variable appears.
4. What's left are free-variable columns to the right of column $i$. The constant is $0$ (homogeneous).
5. The row reads $x_i + \sum_{j>i,\ x_j\text{ free}} c_jx_j = 0$, so $x_i = -\sum c_jx_j$.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need some leading variable to depend on a variable to its left or on another leading variable. RREF rules out both (steps 2–3).

### Q10-6

$A=LU$ is an LU factorisation obtained by applying EROs to $A$. Select all true statements.

- **(A) $L$ is invertible.**
- (B) $U$ is invertible.
- (C) $A$ and $L$ are row-equivalent.
- **(D) $A$ and $U$ are row-equivalent.**

**Solution:**

1. The LU process applies EROs to get $E_k\cdots E_1A = U$. Then $L = (E_k\cdots E_1)^{-1} = E_1^{-1}\cdots E_k^{-1}$.
2. (A): $L$ is a product of elementary matrices, so it's invertible. (It's also unit lower-triangular, with determinant $1$.)
3. (D): $U = E_k\cdots E_1A$, so $U$ is obtained from $A$ by EROs. They're row-equivalent.

**Correct option(s):** (A), (D)

**Why the other options are wrong:**

- (B) $\det U = \det A$ (because $\det L = 1$). If $A$ is singular, so is $U$. For example, $A = \begin{bmatrix}1&1\\1&1\end{bmatrix}$ has $U = \begin{bmatrix}1&1\\0&0\end{bmatrix}$.
- (C) $L$ is invertible, so it's row-equivalent to $I$. $A$ is row-equivalent to $I$ only if $A$ is invertible, so this fails for singular $A$, like the example above.

### Q10-7

Let $A$ be $m\times n$. If $Ax=b$ is inconsistent, then $\operatorname{rank}(A)<\operatorname{rank}([A\mid b])$.

- **True**
- False

**Solution:**

1. Inconsistent means the RREF of $[A\mid b]$ contains a row $(0\ \cdots\ 0\mid1)$.
2. That row has its leading one in the $b$ column, so it's a pivot of $[A\mid b]$ but not of $A$.
3. All other pivots are shared, so $\operatorname{rank}[A\mid b] = \operatorname{rank}A + 1 > \operatorname{rank}A$.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need an inconsistent system with equal ranks. But equal ranks means no pivot in the $b$ column, which means consistency (see [Q10-2](#q10-2)).

### Q10-8

Let $A$ be a $3\times6$ matrix of rank 3. Then $A$ is row-equivalent to a matrix of the form $[I\mid B]$, where $B$ is $3\times3$.

- True
- **False**

**Solution:**

1. $[I\mid B]$ has its three pivots in columns 1, 2 and 3.
2. The RREF of $A$ is unique, and its pivots can be in **any** three columns.
3. Counterexample:
   $$
   A = \begin{pmatrix}0&0&0&1&0&0\\0&0&0&0&1&0\\0&0&0&0&0&1\end{pmatrix}
   $$
   has rank 3, is already in RREF, and has its pivots in columns 4–6. Its first column is zero, and no ERO can make a zero column nonzero.
4. So it isn't row-equivalent to any $[I\mid B]$.

**Correct option(s):** False

**Why the other options are wrong:**

- True would need the first three columns of every rank-3 matrix to be independent, which the counterexample shows isn't so.

### Q10-9

Same SLE as [Q10-1](#q10-1), now with solution $(a,b,0,c,0,d,0)$. Which holds?

- (A) $c=d=0$, and we don't have further information on $a,b$.
- **(B) $a=b=c=d=0$**
- (C) $c=0$, and we don't have further information on $a,b,d$.
- (D) $a=b=0$, and we don't have further information on $c,d$.

**Solution:**

1. The free values are now $x_3 = 0$, $x_5 = 0$, $x_7 = 0$.
2. Each leading variable is a linear combination of free variables, with no constant term (homogeneous system).
3. Every free variable is $0$, so every leading variable is $0$: $a = b = c = d = 0$.
4. Equivalently, when every free variable is zero, the only solution is the trivial one.

**Correct option(s):** (B)

**Why the other options are wrong:**

- (A) says $a, b$ are unknown, but they can only depend on $x_3$ (and later free variables), which are all $0$ now.
- (C) leaves $a, b, d$ undetermined, but all of them are forced to $0$.
- (D) leaves $c, d$ undetermined, but they're forced to $0$ too.

### Q10-10

Let $A$ be $3\times6$ and row-equivalent to $[I\mid B]$, with $B$ $3\times3$. Then $A=[X\mid Y]$ where $X$, $Y$ are $3\times3$ and $X$ is invertible.

- **True**
- False

**Solution:**

1. Row-equivalent means $[I\mid B] = E A$ for some invertible $E$ (a product of elementary matrices). So $A = E^{-1}[I\mid B]$.
2. Multiplying a block row by a matrix acts on each block: $E^{-1}[I\mid B] = [E^{-1}I\mid E^{-1}B] = [E^{-1}\mid E^{-1}B]$.
3. So $A = [X\mid Y]$ with $X = E^{-1}$ and $Y = E^{-1}B$.
4. $X = E^{-1}$ is invertible.

**Correct option(s):** True

**Why the other options are wrong:**

- False would need the left block of $A$ to be singular. But step 2 shows that block is always $E^{-1}$, which is invertible.
