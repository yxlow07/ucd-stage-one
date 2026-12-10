# COMP 10070 Formal Foundations

## Practice Paper 05

*Unofficial practice paper, written in the style of the COMP10070 final assessment. It covers Lectures 1–19: propositional logic, predicate logic, mathematical induction and finite state automata. Lectures 20 (FSA 2) and 21 (Regular Expressions) are not examined and are not included.*

**Time allowed:** 2 hours (120 minutes)  
**Materials permitted:** None  
**Instructions:** Answer **all** questions. Annotate every proof step with the name of the Logical Law or Inference Rule used.  
**Name / student number:** ______________________

Symbols: $\neg\quad \land\quad \lor\quad \Rightarrow\quad \Leftrightarrow\quad \Longleftrightarrow\quad \forall\quad \exists\quad \bullet$

---

### Question 1

What is the difference between a *prime* (atomic) proposition and a *compound* proposition? Give an example of each.

<!-- space:3.5 -->

### Question 2

For each of the following, state whether it is a proposition and, if so, whether it is true or false.

(a) Rome is in Italy.  
(b) 9 is a prime number.  
(c) Sit down, please.  
(d) $6 \div 2 \times 3 = 9$.  
(e) Did you study for the exam?  
(f) $n$ is a multiple of 3.  
(g) Tokyo is the capital of China.  
(h) The square of any real number is non-negative.

<!-- space:4 -->

### Question 3

What is a *deductive proof*? How does it differ from a *transformational* proof?

<!-- space:3.5 -->

### Question 4

Using a truth table, determine whether the following is a tautology, a contradiction or a contingent proposition:

$$(p \Rightarrow q) \Leftrightarrow (q \Rightarrow p)$$

<!-- space:6 -->

### Question 5

Prove the following logical equivalence using a transformational (equivalence) proof. Annotate each step of the proof with the name of the law used in that step.

$$(p \lor q) \land \neg(\neg p \land q) \Longleftrightarrow p$$

<!-- space:8 -->

### Question 6

Using a truth table, demonstrate the validity of the following inference rule:

$$\begin{array}{c} p \Rightarrow q \\ p \Rightarrow \neg q \\ \hline \neg p \end{array}$$

<!-- space:6 -->

### Question 7

Fill in the missing lines in the following inference rules:

(a) $\begin{array}{c} p \Rightarrow q \\ \neg q \\ \hline \dots \end{array}$ $\qquad$ (b) $\begin{array}{c} p \\ \hline \dots \end{array}$ $\qquad$ (c) $\begin{array}{c} p \Leftrightarrow q \\ q \Leftrightarrow r \\ \hline \dots \end{array}$ $\qquad$ (d) $\begin{array}{c} \dots \\ q \\ \hline p \land q \end{array}$ $\qquad$ (e) $\begin{array}{c} p \Rightarrow q \\ r \Rightarrow s \\ p \lor r \\ \hline \dots \end{array}$

<!-- space:3 -->

### Question 8

Consider the following argument:

> If you train hard and you eat well, then you will win the race. If you win the race, then you will be selected for the team. You are not selected for the team. You train hard. Therefore, you do not eat well.

(a) Identify the prime propositions in this argument.  
(b) Formalise the argument in propositional logic.  
(c) Using proof by contradiction, or another technique of your choice, prove that the argument is valid. Ensure that each step of the proof is annotated with the name of the Logical Law or Inference Rule used in that step.

<!-- space:16 -->

### Question 9

What is a *predicate*? Explain how a predicate becomes a proposition.

<!-- space:3 -->

### Question 10

Identify the bound and free variables in each of the following formulae:

(i) $\forall x \bullet likes(x, y)$  
(ii) $\exists x \bullet \forall y \bullet knows(x, y) \land helps(y, z)$

<!-- space:3.5 -->

### Question 11

Using appropriate predicates ($dog(x)$, $cat(x)$, $barks(x)$, $pet(x)$, $animal(x)$), express the following arguments in predicate logic:

(a) Every dog barks. Felix does not bark. Therefore, Felix is not a dog.  
(b) Some pets are cats. All cats are animals. Therefore, some pets are animals.

<!-- space:6 -->

### Question 12

Given the following premises, prove $\exists x \bullet player(x)$:

$\forall x \bullet tall(x) \Rightarrow player(x) \lor coach(x)$  
$\exists x \bullet tall(x) \land \neg coach(x)$

<!-- space:12 -->

### Question 13

Nobody in a class who studies logic fails. Everybody in the class studies logic or studies algebra. Some people in the class fail. Prove that some people in the class study algebra.

<!-- space:13 -->

### Question 14

Establish the validity of the following argument:

> Gardeners water every plant that they own. Ella owns the rose and the cactus. Ella does not water the cactus. Therefore, Ella is not a gardener.

(Hint: use the predicates $gardener(x)$, $owns(x, y)$ and $waters(x, y)$ to express the argument in predicate logic. Then use an indirect proof (proof by contradiction), or another technique, to establish the validity of the argument.)

<!-- space:14 -->

### Question 15

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$1 + 4 + 7 + \dots + (3n - 2) = \frac{n(3n - 1)}{2}$$

<!-- space:9 -->

### Question 16

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$\sum_{i=1}^{n} (3i^2 - 3i + 1) = n^3$$

<!-- space:10 -->

### Question 17

A **Nondeterministic Finite State Automaton** can be formally defined as a quintuple $\text{NDFSA} = \langle Q, \Sigma, \delta, q_0, F \rangle$. Define each of the components. State two properties of finite state automata given in lectures.

<!-- space:6 -->

### Question 18

List all the strings accepted by the finite state automaton below (state 4 is the final state):

```mermaid
flowchart LR
  classDef hide fill:none,stroke:none
  classDef fin stroke-width:3px
  S[start]:::hide --> q0((0))
  q0 -->|b| q1((1))
  q0 -->|l| q1
  q1 -->|e| q2((2))
  q1 -->|o| q2
  q2 -->|a| q3((3))
  q2 -->|n| q4(((4))):::fin
  q3 -->|d| q4
```

<!-- space:4 -->

### Question 19

Consider the following specification of a finite state automaton:

$Q = \{0, 1, 2, 3, 4, 5\}$  
$\Sigma = \{sun, rain, wind, snow, fog\}$  
$q_0 = 0$  
$F \subseteq Q = \{2, 5\}$  
$\delta(0, sun) = 1$, $\delta(0, fog) = 3$, $\delta(1, rain) = 1$, $\delta(1, wind) = 2$, $\delta(2, sun) = 5$, $\delta(3, snow) = 4$, $\delta(3, snow) = 5$, $\delta(4, wind) = 4$, $\delta(4, rain) = 2$

(a) Draw the transition diagram for this automaton.  
(b) Are the following sequences of weather accepted or rejected? In each case, give the sequence of states that the machine moves into.

i. sun wind  
ii. sun rain rain wind sun  
iii. fog snow  
iv. fog snow wind rain  
v. fog snow rain sun  
vi. sun  
vii. fog wind  
viii. sun wind sun sun

(c) Is the automaton deterministic or non-deterministic? Give reason(s) for your answer.

<!-- space:17 -->

### Question 20

Assuming the alphabet $\Sigma = \{a, b, c\}$, create a finite state automaton that accepts strings consisting of an $a$, followed by any number (including zero) of $b$s, followed by an $a$, optionally followed by a single $c$.

(a) Draw the transition diagram for this automaton.  
(b) Give the transition matrix for this automaton.  
(c) Give the formal definition of this automaton.

<!-- space:17 -->

---

**End of paper.**
