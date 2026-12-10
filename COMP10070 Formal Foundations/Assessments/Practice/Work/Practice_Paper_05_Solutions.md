# COMP 10070 Formal Foundations

## Practice Paper 05: Solutions

*Worked solutions. Proofs show one valid route: any correct sequence of laws and rules earns full credit, provided every step is annotated. De Morgan's 1st Law $\neg(p\land q)\Longleftrightarrow\neg p\lor\neg q$; De Morgan's 2nd Law $\neg(p\lor q)\Longleftrightarrow\neg p\land\neg q$. Every truth table, trace and identity has been machine-checked.*

---

### Question 1

> **Answer.** A **prime (atomic) proposition** is a simple proposition that cannot be broken into smaller propositions, represented by a single propositional variable (e.g. $p$: "It is raining"). A **compound proposition** is built from prime propositions using logical connectives $\neg, \land, \lor, \Rightarrow, \Leftrightarrow$ (e.g. $p \Rightarrow q$: "If it is raining then the match is cancelled").

### Question 2

> (a) Proposition, **true**.  
> (b) Proposition, **false** ($9 = 3 \times 3$).  
> (c) Not a proposition (request).  
> (d) Proposition, **true** (left to right: $3 \times 3 = 9$).  
> (e) Not a proposition (question).  
> (f) Not a proposition: $n$ is a free variable (a predicate) with no fixed truth value.  
> (g) Proposition, **false** (Beijing).  
> (h) Proposition, **true**.

### Question 3

> **Answer.** A **deductive proof** establishes the validity of an argument by a sequence of simpler arguments known to be valid (**inference rules**, mostly logical *implications* $\Rightarrow$). Starting from the premises, each new line is derived from earlier lines until the conclusion is reached.
>
> A **transformational proof** rewrites one formula step by step into another using **logical laws** (logical *equivalences* $\Longleftrightarrow$), relying on the Rules of Substitution and Transitivity. It shows two formulae are equivalent, not that a conclusion follows from premises.

### Question 4

$(p \Rightarrow q) \Leftrightarrow (q \Rightarrow p)$

> | $p$ | $q$ | $p \Rightarrow q$ | $q \Rightarrow p$ | whole |
> |---|---|---|---|---|
> | T | T | T | T | **T** |
> | T | F | F | T | **F** |
> | F | T | T | F | **F** |
> | F | F | T | T | **T** |
>
> Mixed: **contingent**. (An implication is *not* equivalent to its converse.)

### Question 5

$(p \lor q) \land \neg(\neg p \land q) \Longleftrightarrow p$

> $(p \lor q) \land \neg(\neg p \land q)$  
> $\Longleftrightarrow (p \lor q) \land (\neg\neg p \lor \neg q)$ … *De Morgan's 1st Law*  
> $\Longleftrightarrow (p \lor q) \land (p \lor \neg q)$ … *Law of Negation*  
> $\Longleftrightarrow p \lor (q \land \neg q)$ … *Distributive Law ($\lor$ over $\land$)*  
> $\Longleftrightarrow p \lor false$ … *Law of Contradiction*  
> $\Longleftrightarrow p$ … *Law of Simplification I*

### Question 6

> | $p$ | $q$ | $p \Rightarrow q$ | $\neg q$ | $p \Rightarrow \neg q$ | $\neg p$ |
> |---|---|---|---|---|---|
> | T | T | T | F | F | F |
> | T | F | F | T | T | F |
> | F | T | **T** | F | **T** | **T** ✓ |
> | F | F | **T** | T | **T** | **T** ✓ |
>
> Both premises are true only in rows 3 and 4, where $\neg p$ is true. **Valid.**

### Question 7

> (a) $\neg p$ (Modus Tollens).  
> (b) $p \lor q$ (Addition, $\lor$I).  
> (c) $p \Leftrightarrow r$ (Transitivity of Equivalence).  
> (d) $p$ (Conjunction, $\land$I).  
> (e) $q \lor s$ (Constructive Dilemma).

### Question 8

> **(a)** $t$: you train hard; $e$: you eat well; $w$: you win the race; $s$: you are selected for the team.
>
> **(b)** Premises $(t \land e) \Rightarrow w$, $w \Rightarrow s$, $\neg s$, $t$. Conclusion $\neg e$.
>
> **(c)** Proof by contradiction:
>
> 1. $(t \land e) \Rightarrow w$ … Premise  
> 2. $w \Rightarrow s$ … Premise  
> 3. $\neg s$ … Premise  
> 4. $t$ … Premise  
> 5. $e$ … Assumption (negation of $\neg e$, by the Law of Negation)  
> 6. $t \land e$ … From 4, 5, Conjunction  
> 7. $w$ … From 1, 6, Modus Ponens  
> 8. $s$ … From 2, 7, Modus Ponens  
> 9. $s \land \neg s \Longleftrightarrow false$ … From 8, 3, Conjunction; Law of Contradiction  
> 10. $\neg e$ … From 5–9, Reductio ad absurdum
>
> *Direct alternative:* $\neg w$ (2, 3, MT); $\neg(t \land e)$ (1, MT); $\neg t \lor \neg e$ (De Morgan's 1st); $\neg\neg t$ (4, Law of Negation); $\neg e$ (Disjunctive Syllogism). **Valid.**

### Question 9

> **Answer.** A **predicate** expresses a property of an object, or a relationship among $n$ objects ($n$-ary), with variable placeholders, e.g. $athlete(x)$ or $loves(x, y)$. A predicate is not itself true or false. It becomes a proposition when its variables are **instantiated** with particular objects (e.g. $athlete(mary)$), or when they are **bound by quantifiers** (e.g. $\exists x \bullet athlete(x)$).

### Question 10

> (i) $\forall x \bullet likes(x, y)$: $x$ **bound**, $y$ **free**.  
> (ii) $\exists x \bullet \forall y \bullet knows(x, y) \land helps(y, z)$: $x$ and $y$ **bound** (scopes run to the end of the line), $z$ **free**.

### Question 11

> **(a)** $\forall x \bullet dog(x) \Rightarrow barks(x)$  
> $\neg barks(felix)$  
> $\therefore\ \neg dog(felix)$
>
> **(b)** $\exists x \bullet pet(x) \land cat(x)$  
> $\forall x \bullet cat(x) \Rightarrow animal(x)$  
> $\therefore\ \exists x \bullet pet(x) \land animal(x)$

### Question 12

> 1. $\forall x \bullet tall(x) \Rightarrow player(x) \lor coach(x)$ … Premise  
> 2. $\exists x \bullet tall(x) \land \neg coach(x)$ … Premise  
> 3. $tall(y) \land \neg coach(y)$ … From 2, $\exists$E ($y$ an unknown)  
> 4. $tall(y)$ … From 3, Simplification  
> 5. $\neg coach(y)$ … From 3, Simplification  
> 6. $tall(y) \Rightarrow player(y) \lor coach(y)$ … From 1, $\forall$E  
> 7. $player(y) \lor coach(y)$ … From 6, 4, Modus Ponens  
> 8. $coach(y) \lor player(y)$ … From 7, Commutative Law  
> 9. $player(y)$ … From 8, 5, Disjunctive Syllogism  
> 10. $\exists x \bullet player(x)$ … From 9, $\exists$I

### Question 13

> Predicates (domain: people in the class): $logic(x)$, $algebra(x)$, $fails(x)$.
>
> 1. $\neg\exists x \bullet logic(x) \land fails(x)$ … Premise  
> 2. $\forall x \bullet logic(x) \lor algebra(x)$ … Premise  
> 3. $\exists x \bullet fails(x)$ … Premise  
> **Prove:** $\exists x \bullet algebra(x)$  
> 4. $\forall x \bullet \neg(logic(x) \land fails(x))$ … From 1, Theorem 3  
> 5. $fails(y)$ … From 3, $\exists$E  
> 6. $\neg(logic(y) \land fails(y))$ … From 4, $\forall$E  
> 7. $\neg logic(y) \lor \neg fails(y)$ … From 6, De Morgan's 1st Law  
> 8. $\neg fails(y) \lor \neg logic(y)$ … From 7, Commutative Law  
> 9. $\neg\neg fails(y)$ … From 5, Law of Negation  
> 10. $\neg logic(y)$ … From 8, 9, Disjunctive Syllogism  
> 11. $logic(y) \lor algebra(y)$ … From 2, $\forall$E  
> 12. $algebra(y)$ … From 11, 10, Disjunctive Syllogism  
> 13. $\exists x \bullet algebra(x)$ … From 12, $\exists$I

### Question 14

> **Formalisation.**  
> 1. $\forall x \bullet \forall y \bullet gardener(x) \land owns(x, y) \Rightarrow waters(x, y)$ … Premise  
> 2. $owns(ella, rose) \land owns(ella, cactus)$ … Premise  
> 3. $\neg waters(ella, cactus)$ … Premise  
> **Prove:** $\neg gardener(ella)$
>
> **Proof by contradiction.**  
> 4. $gardener(ella)$ … Assumption  
> 5. $owns(ella, cactus)$ … From 2, Simplification  
> 6. $gardener(ella) \land owns(ella, cactus) \Rightarrow waters(ella, cactus)$ … From 1, $\forall$E ($x := ella$, $y := cactus$)  
> 7. $gardener(ella) \land owns(ella, cactus)$ … From 4, 5, Conjunction  
> 8. $waters(ella, cactus)$ … From 6, 7, Modus Ponens  
> 9. $waters(ella, cactus) \land \neg waters(ella, cactus) \Longleftrightarrow false$ … From 8, 3, Conjunction; Law of Contradiction  
> 10. $\neg gardener(ella)$ … From 4–9, Reductio ad absurdum

### Question 15

$1 + 4 + 7 + \dots + (3n - 2) = \dfrac{n(3n - 1)}{2}$

> **Base case** $n = 1$: LHS $= 1$; RHS $= \frac{1 \cdot 2}{2} = 1$. True.
>
> **Inductive hypothesis:** $1 + 4 + \dots + (3k - 2) = \frac{k(3k-1)}{2}$.
>
> **Inductive step:** the new term is $3(k+1) - 2 = 3k + 1$.
> $$\frac{k(3k-1)}{2} + (3k + 1) = \frac{3k^2 - k + 6k + 2}{2} = \frac{3k^2 + 5k + 2}{2} = \frac{(k+1)(3k+2)}{2} = \frac{(k+1)(3(k+1) - 1)}{2}.$$
>
> Hence true for all $n \in \mathcal{N}$ by the First Principle of Mathematical Induction.

### Question 16

$\sum_{i=1}^{n} (3i^2 - 3i + 1) = n^3$

> **Base case** $n = 1$: LHS $= 3 - 3 + 1 = 1$; RHS $= 1$. True.
>
> **Inductive hypothesis:** $\sum_{i=1}^{k} (3i^2 - 3i + 1) = k^3$.
>
> **Inductive step:**
> $$k^3 + 3(k+1)^2 - 3(k+1) + 1 = k^3 + 3k^2 + 6k + 3 - 3k - 3 + 1 = k^3 + 3k^2 + 3k + 1 = (k+1)^3.$$
>
> Hence true for all $n \in \mathcal{N}$ by induction.

### Question 17

> - $Q$: a finite, non-empty set of states.  
> - $\Sigma$: a finite input alphabet.  
> - $\delta$: a mapping from $Q \times \Sigma$ into $\mathcal{P}(Q)$, the subsets of $Q$ (so several next states are possible).  
> - $q_0 \in Q$: the initial state.  
> - $F \subseteq Q$: the set of final states.
>
> **Properties (any two):**  
> - All finite sets of strings are accepted by finite state automata.  
> - Finite state automata accept (exactly) the regular languages.  
> - For every NDFSA there exists a DFSA accepting the same language.  
> - For every FSA with $\varepsilon$-transitions there is an equivalent FSA without them.

### Question 18

> $\{b, l\}\,\{e, o\}$ then either $n$ (2 → 4) or $a\,d$ (2 → 3 → 4).
>
> **ben, bon, len, lon, bead, boad, lead, load** (8 strings).

### Question 19

> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|sun| q1((1))
>   q0 -->|fog| q3((3))
>   q1 -->|rain| q1
>   q1 -->|wind| q2(((2))):::fin
>   q2 -->|sun| q5(((5))):::fin
>   q3 -->|snow| q4((4))
>   q3 -->|snow| q5
>   q4 -->|wind| q4
>   q4 -->|rain| q2
> ```
>
> **(b)**
>
> | | Sequence | States | Result |
> |---|---|---|---|
> | i | sun wind | 0 → 1 → 2 | **accepted** |
> | ii | sun rain rain wind sun | 0 → 1 → 1 → 1 → 2 → 5 | **accepted** |
> | iii | fog snow | 0 → 3 → 5 (or 0 → 3 → 4) | **accepted** (one path ends in 5) |
> | iv | fog snow wind rain | 0 → 3 → 4 → 4 → 2 (path via 5 blocks) | **accepted** |
> | v | fog snow rain sun | 0 → 3 → 4 → 2 → 5 | **accepted** |
> | vi | sun | 0 → 1 | **rejected** (1 ∉ F) |
> | vii | fog wind | 0 → 3, no transition from 3 on *wind* | **rejected** |
> | viii | sun wind sun sun | 0 → 1 → 2 → 5, no transition from 5 on *sun* | **rejected** |
>
> **(c)** **Non-deterministic**: $\delta(3, snow) = 4$ and $\delta(3, snow) = 5$, two possible next states for the same state and symbol.

### Question 20

> Language: $a\,b^{*}a\,(c \mid \varepsilon)$.
>
> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|a| q1((1))
>   q1 -->|b| q1
>   q1 -->|a| q2(((2))):::fin
>   q2 -->|c| q3(((3))):::fin
> ```
>
> **(b)**
>
> | $\delta$ | a | b | c |
> |---|---|---|---|
> | →0 | 1 | – | – |
> | 1 | 2 | 1 | – |
> | 2* | – | – | 3 |
> | 3* | – | – | – |
>
> **(c)** $Q = \{0, 1, 2, 3\}$, $\Sigma = \{a, b, c\}$, $q_0 = 0$, $F = \{2, 3\}$, $\delta(0, a) = 1$, $\delta(1, b) = 1$, $\delta(1, a) = 2$, $\delta(2, c) = 3$.
