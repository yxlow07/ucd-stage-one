# COMP 10070 Formal Foundations

## Practice Paper 03

*Unofficial practice paper, written in the style of the COMP10070 final assessment. It covers Lectures 1–19: propositional logic, predicate logic, mathematical induction and finite state automata. Lectures 20 (FSA 2) and 21 (Regular Expressions) are not examined and are not included.*

**Time allowed:** 2 hours (120 minutes)  
**Materials permitted:** None  
**Instructions:** Answer **all** questions. Annotate every proof step with the name of the Logical Law or Inference Rule used.  
**Name / student number:** ______________________

Symbols: $\neg\quad \land\quad \lor\quad \Rightarrow\quad \Leftrightarrow\quad \Longleftrightarrow\quad \forall\quad \exists\quad \bullet$

---

### Question 1

Give a definition of a *proposition*.

<!-- space:3 -->

### Question 2

For each of the following, state whether it is a proposition and, if so, whether it is true or false.

(a) Berlin is the capital of Germany.  
(b) $(2 + 3) \times 4 = 14$.  
(c) Turn off your phone.  
(d) This sentence contains exactly six words.  
(e) How many students passed the exam?  
(f) $y > 3$.  
(g) Water boils at $100^\circ$C at sea level.  
(h) The Shannon is the longest river in Ireland.

<!-- space:4 -->

### Question 3

What is meant by saying that a formula $p$ *logically implies* a formula $q$?

<!-- space:3 -->

### Question 4

Using a truth table, determine whether the following is a tautology, a contradiction or a contingent proposition:

$$(p \lor q) \Rightarrow (p \land q)$$

<!-- space:6 -->

### Question 5

Prove the following logical equivalence using a transformational (equivalence) proof. Annotate each step of the proof with the name of the law used in that step.

$$(p \land q) \Rightarrow r \Longleftrightarrow p \Rightarrow (q \Rightarrow r)$$

<!-- space:8 -->

### Question 6

Using a truth table, demonstrate the validity of the following inference rule:

$$\begin{array}{c} p \Rightarrow q \\ \neg q \\ \hline \neg p \end{array}$$

<!-- space:6 -->

### Question 7

Fill in the missing lines in the following inference rules:

(a) $\begin{array}{c} p \land q \\ \hline \dots \end{array}$ $\qquad$ (b) $\begin{array}{c} p \Leftrightarrow q \\ \hline \dots \end{array}$ $\qquad$ (c) $\begin{array}{c} p \lor q \\ \neg q \\ \hline \dots \end{array}$ $\qquad$ (d) $\begin{array}{c} p \Rightarrow q \\ \dots \\ \hline \neg p \end{array}$ $\qquad$ (e) $\begin{array}{c} p \\ \dots \\ \hline p \land q \end{array}$

<!-- space:3 -->

### Question 8

Consider the following argument:

> Either the server is down or the network is slow. If the network is slow, then users complain. If users complain, then the manager is unhappy. The manager is not unhappy. Therefore, the server is down.

(a) Identify the prime propositions in this argument.  
(b) Formalise the argument in propositional logic.  
(c) Using proof by contradiction, or another technique of your choice, prove that the argument is valid. Ensure that each step of the proof is annotated with the name of the Logical Law or Inference Rule used in that step.

<!-- space:16 -->

### Question 9

What is a *unary predicate*? Give an example.

<!-- space:3 -->

### Question 10

What is a *binary predicate*? Give an example, and express "Every student likes some lecturer" using it.

<!-- space:3.5 -->

### Question 11

Using appropriate predicates ($car(x)$, $fast(x)$, $expensive(x)$, $electric(x)$, $quiet(x)$), express the following arguments in predicate logic:

(a) Every electric car is quiet. Some fast cars are electric. Therefore, some fast cars are quiet.  
(b) Fast cars are expensive. The Fiat is a car that is not expensive. Therefore, the Fiat is not fast.

<!-- space:6 -->

### Question 12

Given the following premises, prove $\exists x \bullet happy(x) \land famous(x)$:

$\forall x \bullet \neg(rich(x) \land \neg happy(x))$  
$\exists x \bullet rich(x) \land famous(x)$

<!-- space:12 -->

### Question 13

All doctors and nurses in a hospital are trained in first aid. However, it is not the case that everybody in the hospital is either a visitor or not a nurse. Prove that some people in the hospital are trained in first aid.

<!-- space:13 -->

### Question 14

Establish the validity of the following argument:

> Lecturers respect every student who works hard. Dr Byrne does not respect Sam. Sam is a student. Therefore, either Dr Byrne is not a lecturer or Sam does not work hard.

(Hint: use the predicates $lecturer(x)$, $student(x)$, $works\_hard(x)$ and $respects(x, y)$ to express the argument in predicate logic. Then use an indirect proof (proof by contradiction), or another technique, to establish the validity of the argument.)

<!-- space:14 -->

### Question 15

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$1 + 2 + 4 + \dots + 2^{n-1} = 2^n - 1$$

<!-- space:9 -->

### Question 16

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$\sum_{i=1}^{n} \frac{1}{i(i+1)} = \frac{n}{n+1}$$

<!-- space:10 -->

### Question 17

What is the difference between a *deterministic* and a *nondeterministic* finite state automaton? Give the formal definition (quintuple) of a nondeterministic FSA, and state one result relating NDFSAs to DFSAs.

<!-- space:6 -->

### Question 18

List all the strings accepted by the finite state automaton below (states 3 and 4 are final states):

```mermaid
flowchart LR
  classDef hide fill:none,stroke:none
  classDef fin stroke-width:3px
  S[start]:::hide --> q0((0))
  q0 -->|r| q1((1))
  q0 -->|s| q1
  q1 -->|u| q2((2))
  q1 -->|a| q2
  q2 -->|n| q3(((3))):::fin
  q3 -->|s| q4(((4))):::fin
```

<!-- space:4 -->

### Question 19

Consider the following specification of a finite state automaton:

$Q = \{0, 1, 2, 3, 4\}$  
$\Sigma = \{tea, coffee, milk, sugar\}$  
$q_0 = 0$  
$F \subseteq Q = \{2, 4\}$  
$\delta(0, tea) = 1$, $\delta(0, coffee) = 3$, $\delta(1, milk) = 2$, $\delta(1, sugar) = 1$, $\delta(2, sugar) = 4$, $\delta(3, milk) = 3$, $\delta(3, sugar) = 4$

(a) Draw the transition diagram for this automaton.  
(b) Are the following sequences accepted or rejected? In each case, give the sequence of states that the machine moves into.

i. tea milk  
ii. tea sugar sugar milk sugar  
iii. coffee milk milk  
iv. coffee sugar  
v. tea  
vi. coffee milk sugar  
vii. tea milk milk  
viii. milk tea

(c) Is the automaton deterministic or non-deterministic? Give reason(s) for your answer.

<!-- space:17 -->

### Question 20

Assuming the alphabet $\Sigma = \{p, q, r\}$, create a finite state automaton that accepts exactly the following strings: those that begin with a single $r$, followed by any number (including zero) of $p$s, and end with a single $q$; **or** those consisting only of one or more $q$s.

(a) Draw the transition diagram for this automaton.  
(b) Give the transition matrix for this automaton.  
(c) Give the formal definition of this automaton.

<!-- space:17 -->

---

**End of paper.**
