# COMP 10070 Formal Foundations

## Practice Paper 02

*Unofficial practice paper, written in the style of the COMP10070 final assessment. It covers Lectures 1–19: propositional logic, predicate logic, mathematical induction and finite state automata. Lectures 20 (FSA 2) and 21 (Regular Expressions) are not examined and are not included.*

**Time allowed:** 2 hours (120 minutes)  
**Materials permitted:** None  
**Instructions:** Answer **all** questions. Annotate every proof step with the name of the Logical Law or Inference Rule used.  
**Name / student number:** ______________________

Symbols: $\neg\quad \land\quad \lor\quad \Rightarrow\quad \Leftrightarrow\quad \Longleftrightarrow\quad \forall\quad \exists\quad \bullet$

---

### Question 1

What is meant by a *valid argument*?

<!-- space:3 -->

### Question 2

For each of the following, state whether it is a proposition and, if so, whether it is true or false.

(a) Madrid is in Portugal.  
(b) $10 - 2 \times 3 = 24$.  
(c) What time is it?  
(d) Please hand in your script.  
(e) The Moon orbits the Earth.  
(f) 15 is divisible by 4.  
(g) Go on, Ireland!  
(h) The angles of a triangle add up to $180^\circ$.

<!-- space:4 -->

### Question 3

What is an *inference rule*? Describe the structure of an inference rule.

<!-- space:3.5 -->

### Question 4

Using a truth table, determine whether the following is a tautology, a contradiction or a contingent proposition:

$$(p \land \neg q) \land (p \Rightarrow q)$$

<!-- space:6 -->

### Question 5

Prove the following logical equivalence using a transformational (equivalence) proof. Annotate each step of the proof with the name of the law used in that step.

$$(p \Rightarrow q) \land (p \Rightarrow r) \Longleftrightarrow p \Rightarrow (q \land r)$$

<!-- space:8 -->

### Question 6

Using a truth table, demonstrate the validity of the following inference rule:

$$\begin{array}{c} p \lor q \\ \neg p \\ \hline q \end{array}$$

<!-- space:6 -->

### Question 7

Fill in the missing lines in the following inference rules:

(a) $\begin{array}{c} p \\ q \\ \hline \dots \end{array}$ $\qquad$ (b) $\begin{array}{c} p \Rightarrow q \\ \dots \\ \hline q \end{array}$ $\qquad$ (c) $\begin{array}{c} \dots \\ \hline p \lor q \end{array}$ $\qquad$ (d) $\begin{array}{c} \neg\neg p \\ \hline \dots \end{array}$ $\qquad$ (e) $\begin{array}{c} p \Rightarrow q \\ r \Rightarrow s \\ \dots \\ \hline q \lor s \end{array}$

<!-- space:3 -->

### Question 8

Consider the following argument:

> If Aoife studies, then she will pass the exam. If she passes the exam or she is granted a repeat, then she will progress to Stage 2. If she progresses to Stage 2, then she will celebrate. Aoife studies. Therefore, Aoife will celebrate.

(a) Identify the prime propositions in this argument.  
(b) Formalise the argument in propositional logic.  
(c) Using proof by contradiction, or another technique of your choice, prove that the argument is valid. Ensure that each step of the proof is annotated with the name of the Logical Law or Inference Rule used in that step.

<!-- space:16 -->

### Question 9

What is meant by the *scope* of a quantifier?

<!-- space:3 -->

### Question 10

What is a *bound variable* and what is a *free variable*? Identify the bound and free variables in

$$\forall x \bullet teaches(x, y) \land \exists z \bullet likes(z, x)$$

<!-- space:3.5 -->

### Question 11

Using appropriate predicates ($bird(x)$, $penguin(x)$, $flies(x)$, $swims(x)$, $wet(x)$), express the following arguments in predicate logic:

(a) Penguins are birds that do not fly. Pingu is a penguin. Therefore, Pingu is a bird that does not fly.  
(b) Some birds swim. Everything that swims gets wet. Therefore, some birds get wet.

<!-- space:6 -->

### Question 12

Given the following premises, prove $\exists x \bullet passes(x)$:

$\forall x \bullet student(x) \Rightarrow (studies(x) \Rightarrow passes(x))$  
$\exists x \bullet student(x) \land studies(x)$

<!-- space:12 -->

### Question 13

Every member of an athletics club is either a swimmer or a runner. Every swimmer in the club is fit. However, some members of the club are not fit. Prove that some members of the club are runners.

<!-- space:13 -->

### Question 14

Establish the validity of the following argument:

> Chefs like everything that they cook. Anna cooks the curry. Anna does not like anything that is spicy. The curry is spicy. Therefore, Anna is not a chef.

(Hint: use the predicates $chef(x)$, $spicy(x)$, $cooks(x, y)$ and $likes(x, y)$ to express the argument in predicate logic. Then use an indirect proof (proof by contradiction), or another technique, to establish the validity of the argument.)

<!-- space:14 -->

### Question 15

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$3 + 7 + 11 + \dots + (4n - 1) = n(2n + 1)$$

<!-- space:9 -->

### Question 16

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$\sum_{i=1}^{n} i^2 = \frac{n(n+1)(2n+1)}{6}$$

<!-- space:10 -->

### Question 17

A **Nondeterministic Finite State Automaton** can be formally defined as a quintuple:

$$\text{NDFSA} = \langle Q, \Sigma, \delta, q_0, F \rangle$$

Define each of the components of the quintuple, and explain how it differs from a deterministic FSA. What is an $\varepsilon$-*transition*?

<!-- space:6 -->

### Question 18

List all the strings accepted by the finite state automaton below (state 4 is the final state):

```mermaid
flowchart LR
  classDef hide fill:none,stroke:none
  classDef fin stroke-width:3px
  S[start]:::hide --> q0((0))
  q0 -->|s| q1((1))
  q0 -->|t| q2((2))
  q1 -->|t| q2
  q2 -->|o| q3((3))
  q3 -->|p| q4(((4))):::fin
  q3 -->|n| q4
```

<!-- space:4 -->

### Question 19

Consider the following specification of a finite state automaton:

$Q = \{0, 1, 2, 3, 4, 5\}$  
$\Sigma = \{cat, dog, cow, pig, hen\}$  
$q_0 = 0$  
$F \subseteq Q = \{4\}$  
$\delta(0, cat) = 1$, $\delta(0, cat) = 2$, $\delta(1, dog) = 3$, $\delta(2, cow) = 2$, $\delta(2, pig) = 4$, $\delta(3, hen) = 4$, $\delta(3, hen) = 5$, $\delta(5, dog) = 4$

(a) Draw the transition diagram for this automaton.  
(b) Are the following sequences of animals accepted or rejected? In each case, give the sequence of states that the machine moves into.

i. cat dog hen  
ii. cat pig  
iii. cat cow cow pig  
iv. cat dog hen dog  
v. cat dog  
vi. dog  
vii. cat cow  
viii. cat dog pig

(c) Is the automaton deterministic or non-deterministic? Give reason(s) for your answer.

<!-- space:17 -->

### Question 20

Assuming the alphabet $\Sigma = \{x, y, z\}$, create a finite state automaton that accepts strings consisting of exactly two $x$s, followed by at least one $y$, optionally followed by a single $z$.

(a) Draw the transition diagram for this automaton.  
(b) Give the transition matrix for this automaton.  
(c) Give the formal definition of this automaton.

<!-- space:17 -->

---

**End of paper.**
