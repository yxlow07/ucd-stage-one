# COMP 10070 Formal Foundations

## Practice Paper 04

*Unofficial practice paper, written in the style of the COMP10070 final assessment. It covers Lectures 1–19: propositional logic, predicate logic, mathematical induction and finite state automata. Lectures 20 (FSA 2) and 21 (Regular Expressions) are not examined and are not included.*

**Time allowed:** 2 hours (120 minutes)  
**Materials permitted:** None  
**Instructions:** Answer **all** questions. Annotate every proof step with the name of the Logical Law or Inference Rule used.  
**Name / student number:** ______________________

Symbols: $\neg\quad \land\quad \lor\quad \Rightarrow\quad \Leftrightarrow\quad \Longleftrightarrow\quad \forall\quad \exists\quad \bullet$

---

### Question 1

What is a *well-formed formula*? Give one example of a well-formed formula of propositional logic and one string that is not well-formed.

<!-- space:3.5 -->

### Question 2

For each of the following, state whether it is a proposition and, if so, whether it is true or false.

(a) Cork is the capital of Ireland.  
(b) $2^5 = 32$.  
(c) What a goal!  
(d) Every square is a rectangle.  
(e) Where is the exam hall?  
(f) Some prime numbers are even.  
(g) Let's go to the library.  
(h) $1 + 1 = 3$.

<!-- space:4 -->

### Question 3

State the *Rule of Substitution* and the *Rule of Transitivity* used in transformational proofs.

<!-- space:3.5 -->

### Question 4

Using a truth table, determine whether the following is a tautology, a contradiction or a contingent proposition:

$$((p \Rightarrow q) \land (q \Rightarrow r)) \Rightarrow (p \Rightarrow r)$$

<!-- space:8 -->

### Question 5

Prove the following logical equivalence using a transformational (equivalence) proof. Annotate each step of the proof with the name of the law used in that step.

$$\neg(p \Rightarrow q) \lor (p \land q) \Longleftrightarrow p$$

<!-- space:8 -->

### Question 6

Using a truth table, demonstrate the validity of the following inference rule:

$$\begin{array}{c} p \Rightarrow q \\ r \Rightarrow q \\ p \lor r \\ \hline q \end{array}$$

<!-- space:8 -->

### Question 7

Fill in the missing lines in the following inference rules:

(a) $\begin{array}{c} p \Rightarrow q \\ p \\ \hline \dots \end{array}$ $\qquad$ (b) $\begin{array}{c} p \lor q \\ \dots \\ \hline q \end{array}$ $\qquad$ (c) $\begin{array}{c} p \\ \neg p \\ \hline \dots \end{array}$ $\qquad$ (d) $\begin{array}{c} p \Rightarrow q \\ \dots \\ \hline p \Rightarrow r \end{array}$ $\qquad$ (e) $\begin{array}{c} p \Rightarrow q \\ \dots \\ p \lor r \\ \hline q \lor s \end{array}$

<!-- space:3 -->

### Question 8

Consider the following argument:

> If the alarm sounds, then either there is a fire or there is a fire drill. If there is a fire, then the building is evacuated. There is no fire drill. The alarm sounds. Therefore, the building is evacuated.

(a) Identify the prime propositions in this argument.  
(b) Formalise the argument in propositional logic.  
(c) Using proof by contradiction, or another technique of your choice, prove that the argument is valid. Ensure that each step of the proof is annotated with the name of the Logical Law or Inference Rule used in that step.

<!-- space:16 -->

### Question 9

What is a *predicate*?

<!-- space:3 -->

### Question 10

Distinguish between a *genuine variable* and an *unknown*. Classify the free variable $x$ in each of: (i) $x + x = 2x$; (ii) $x + 5 = 9$.

<!-- space:3.5 -->

### Question 11

Using appropriate predicates ($fruit(x)$, $sour(x)$, $ripe(x)$, $green(x)$, $sweet(x)$), express the following arguments in predicate logic:

(a) No sour fruit is ripe. The lemon is a sour fruit. Therefore, the lemon is not ripe.  
(b) Some green fruits are sweet. All sweet fruits are ripe. Therefore, some green fruits are ripe.

<!-- space:6 -->

### Question 12

Given the following premises, prove $\exists x \bullet curious(x)$:

$\forall x \bullet writer(x) \Rightarrow reader(x)$  
$\neg\exists x \bullet reader(x) \land \neg curious(x)$  
$\exists x \bullet writer(x)$

<!-- space:12 -->

### Question 13

Every lifeguard at a beach can swim. Nobody at the beach who can swim is afraid of water. Some people at the beach are afraid of water. Prove that some people at the beach are not lifeguards.

<!-- space:13 -->

### Question 14

Establish the validity of the following argument:

> Detectives trust only people who are honest. Holmes trusts both Watson and Moriarty. Watson is honest but Moriarty is not. Therefore, Holmes is not a detective.

(Hint: use the predicates $detective(x)$, $honest(x)$ and $trusts(x, y)$ to express the argument in predicate logic. Then use an indirect proof (proof by contradiction), or another technique, to establish the validity of the argument.)

<!-- space:14 -->

### Question 15

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$5 + 9 + 13 + \dots + (4n + 1) = n(2n + 3)$$

<!-- space:9 -->

### Question 16

Prove the following by mathematical induction for all $n \in \mathcal{N}$:

$$\sum_{i=1}^{n} (2i - 1)^2 = \frac{n(2n - 1)(2n + 1)}{3}$$

<!-- space:10 -->

### Question 17

Give an informal definition of a *finite state automaton*. Then, for a deterministic FSA defined as the quintuple $\text{DFSA} = \langle Q, \Sigma, \delta, q_0, F \rangle$, define each of the components.

<!-- space:6 -->

### Question 18

List all the strings accepted by the finite state automaton below (states 3 and 4 are final states):

```mermaid
flowchart LR
  classDef hide fill:none,stroke:none
  classDef fin stroke-width:3px
  S[start]:::hide --> q0((0))
  q0 -->|c| q1((1))
  q0 -->|m| q1
  q1 -->|o| q2((2))
  q2 -->|d| q3(((3))):::fin
  q2 -->|l| q3
  q3 -->|e| q4(((4))):::fin
```

<!-- space:4 -->

### Question 19

Consider the following specification of a finite state automaton:

$Q = \{0, 1, 2, 3, 4, 5\}$  
$\Sigma = \{bus, train, walk, cycle, taxi\}$  
$q_0 = 0$  
$F \subseteq Q = \{3, 4\}$  
$\delta(0, walk) = 0$, $\delta(0, bus) = 1$, $\delta(0, bus) = 2$, $\delta(1, train) = 3$, $\delta(2, walk) = 2$, $\delta(2, taxi) = 4$, $\delta(3, cycle) = 5$, $\delta(5, walk) = 3$

(a) Draw the transition diagram for this automaton.  
(b) Are the following journeys accepted or rejected? In each case, give the sequence of states that the machine moves into.

i. bus train  
ii. walk walk bus taxi  
iii. bus walk walk taxi  
iv. bus train cycle  
v. bus train cycle walk  
vi. bus  
vii. walk train  
viii. bus taxi

(c) Is the automaton deterministic or non-deterministic? Give reason(s) for your answer.

<!-- space:17 -->

### Question 20

Assuming the alphabet $\Sigma = \{a, b, c, d\}$, create a finite state automaton that accepts strings consisting of at least one $d$, followed by either $abc$ or $cb$, followed by any number (including zero) of $d$s.

(a) Draw the transition diagram for this automaton.  
(b) Give the transition matrix for this automaton.  
(c) Give the formal definition of this automaton.

<!-- space:17 -->

---

**End of paper.**
