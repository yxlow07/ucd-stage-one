# COMP 10070 Formal Foundations

## Practice Paper 01

*Unofficial practice paper, written in the style of the COMP10070 final assessment. It covers Lectures 1–19: propositional logic, predicate logic, mathematical induction and finite state automata. Lectures 20 (FSA 2) and 21 (Regular Expressions) are not examined and are not included.*

**Time allowed:** 2 hours (120 minutes)  
**Materials permitted:** None  
**Instructions:** Answer **all** questions. Annotate every proof step with the name of the Logical Law or Inference Rule used.  
**Name / student number:** ______________________

Symbols: $\neg\quad \land\quad \lor\quad \Rightarrow\quad \Leftrightarrow\quad \Longleftrightarrow\quad \forall\quad \exists\quad \bullet$

---

### Question 1

Define a *tautology*, a *contradiction* and a *contingent proposition*.

<!-- space:3.5 -->

### Question 2

For each of the following, state whether it is a proposition and, if so, whether it is true or false.

(a) Paris is the capital of France.  
(b) 7 is an even number.  
(c) Close the door!  
(d) $3 \times 4 + 2 = 14$.  
(e) Is it raining in Belfield?  
(f) $x + 1 = 5$.  
(g) Dublin is in Ireland.  
(h) Every prime number is odd.

<!-- space:4 -->

### Question 3

What is meant by saying that two formulae are *logically equivalent*?

<!-- space:3 -->

### Question 4

Using a truth table, determine whether the following is a tautology, a contradiction or a contingent proposition:

$$((p \Rightarrow q) \land p) \Rightarrow q$$

<!-- space:6 -->

<!-- pagebreak -->

### Question 5

Prove the following logical equivalence using a transformational (equivalence) proof. Annotate each step of the proof with the name of the law used in that step.

$$\neg(p \lor (\neg p \land q)) \Longleftrightarrow \neg p \land \neg q$$

<!-- space:8 -->

### Question 6

Using a truth table, demonstrate the validity of the following inference rule:

$$\begin{array}{c} p \Rightarrow q \\ q \Rightarrow r \\ \hline p \Rightarrow r \end{array}$$

<!-- space:8 -->

<!-- pagebreak -->

### Question 7

Fill in the missing lines in the following inference rules:

(a) $\begin{array}{c} p \Rightarrow q \\ \dots \\ \hline \neg p \end{array}$ $\qquad$ (b) $\begin{array}{c} p \lor q \\ \dots \\ \hline p \end{array}$ $\qquad$ (c) $\begin{array}{c} p \\ \dots \\ \hline q \end{array}$ $\qquad$ (d) $\begin{array}{c} p \Rightarrow q \\ q \Rightarrow r \\ \hline \dots \end{array}$ $\qquad$ (e) $\begin{array}{c} p \Leftrightarrow q \\ \dots \\ \hline p \Leftrightarrow r \end{array}$

<!-- space:3 -->

### Question 8

Consider the following argument:

> If it rains, then the match is cancelled. If the match is cancelled or the pitch is flooded, then the team trains indoors. If the team trains indoors, then the gym is booked. The gym is not booked. Therefore, it does not rain.

(a) Identify the prime propositions in this argument.  
(b) Formalise the argument in propositional logic.  
(c) Using proof by contradiction, or another technique of your choice, prove that the argument is valid. Ensure that each step of the proof is annotated with the name of the Logical Law or Inference Rule used in that step.

<!-- space:16 -->

<!-- pagebreak -->

### Question 9

What is a *quantifier*? Name the two quantifiers used in predicate logic and give the symbol for each.

<!-- space:3 -->

### Question 10

What is an *n-ary predicate*? Give an example of a binary predicate.

<!-- space:3 -->

### Question 11

Using appropriate predicates ($student(x)$, $clever(x)$, $lazy(x)$, $passes(x)$), express the following arguments in predicate logic:

(a) All clever students pass. Mary is a clever student. Therefore, Mary passes.  
(b) Some students are lazy. No lazy student passes. Therefore, some students do not pass.

<!-- space:6 -->

### Question 12

Given the following premises, prove $\exists x \bullet furry(x) \land black(x)$:

$\forall x \bullet cat(x) \Rightarrow mammal(x) \land furry(x)$  
$\exists x \bullet \neg(cat(x) \Rightarrow \neg black(x))$

<!-- space:12 -->

<!-- pagebreak -->

### Question 13

All programmers and testers in a software company are graduates. However, it is not the case that all employees of the company are graduates. Prove that there are some employees who are not programmers.

<!-- space:13 -->

### Question 14

Establish the validity of the following argument:

> Every dog that is trained obeys its owner. Rex is a dog. Tom owns Rex. Rex does not obey Tom. Therefore, Rex is not trained.

(Hint: use the predicates $dog(x)$, $trained(x)$, $owns(x, y)$ and $obeys(x, y)$ to express the argument in predicate logic. Then use an indirect proof (proof by contradiction), or another technique, to establish the validity of the argument.)

<!-- space:14 -->

<!-- pagebreak -->

### Question 15

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$1 + 3 + 5 + \dots + (2n - 1) = n^2$$

<!-- space:9 -->

### Question 16

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$\sum_{i=1}^{n} i(i+1) = \frac{n(n+1)(n+2)}{3}$$

<!-- space:10 -->

<!-- pagebreak -->

### Question 17

A **Deterministic Finite State Automaton** can be formally defined as a quintuple:

$$\text{DFSA} = \langle Q, \Sigma, \delta, q_0, F \rangle$$

Define each of the components of the quintuple. What makes the automaton *deterministic*?

<!-- space:6 -->

### Question 18

List all the strings accepted by the finite state automaton below (state 3 is the final state):

```mermaid
flowchart LR
  classDef hide fill:none,stroke:none
  classDef fin stroke-width:3px
  S[start]:::hide --> q0((0))
  q0 -->|b| q1((1))
  q0 -->|c| q1
  q0 -->|h| q1
  q1 -->|a| q2((2))
  q1 -->|u| q2
  q2 -->|t| q3(((3))):::fin
  q2 -->|g| q3
```

<!-- space:4 -->

<!-- pagebreak -->

### Question 19

Consider the following specification of a finite state automaton:

$Q = \{0, 1, 2, 3, 4, 5\}$  
$\Sigma = \{red, green, blue, yellow, white\}$  
$q_0 = 0$  
$F \subseteq Q = \{3, 5\}$  
$\delta(0, red) = 1$, $\delta(0, blue) = 2$, $\delta(1, green) = 1$, $\delta(1, yellow) = 3$, $\delta(2, white) = 3$, $\delta(2, white) = 4$, $\delta(3, blue) = 5$, $\delta(4, green) = 4$, $\delta(4, red) = 5$

(a) Draw the transition diagram for this automaton.  
(b) Are the following sequences of colours accepted or rejected? In each case, give the sequence of states that the machine moves into.

i. red yellow  
ii. red green green yellow blue  
iii. blue white  
iv. blue white green red  
v. red green  
vi. blue white red  
vii. red yellow blue blue  
viii. blue

(c) Is the automaton deterministic or non-deterministic? Give reason(s) for your answer.

<!-- space:17 -->

<!-- pagebreak -->

### Question 20

Assuming the alphabet $\Sigma = \{a, b, c\}$, create a finite state automaton that accepts strings consisting of a single $b$, followed by any number (including zero) of $a$s, followed by either a single $c$ or the pair $bc$.

(a) Draw the transition diagram for this automaton.  
(b) Give the transition matrix for this automaton.  
(c) Give the formal definition of this automaton.

<!-- space:17 -->

---

**End of paper.**
