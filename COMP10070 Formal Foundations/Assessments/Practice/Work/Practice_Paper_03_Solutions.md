# COMP 10070 Formal Foundations

## Practice Paper 03: Solutions

*Worked solutions. Proofs show one valid route: any correct sequence of laws and rules earns full credit, provided every step is annotated. De Morgan's 1st Law $\neg(p\land q)\Longleftrightarrow\neg p\lor\neg q$; De Morgan's 2nd Law $\neg(p\lor q)\Longleftrightarrow\neg p\land\neg q$. Every truth table, trace and identity has been machine-checked.*

---

### Question 1

> **Answer.** A **proposition** is the underlying meaning of a declarative sentence: a sentence that is either true or false. Its truth or falsehood is given by one of two truth values, T (true) or F (false).

### Question 2

> (a) Proposition, **true**.  
> (b) Proposition, **false** ($(2+3) \times 4 = 20$).  
> (c) Not a proposition (command).  
> (d) Proposition, **true** (count: *This / sentence / contains / exactly / six / words* = 6).  
> (e) Not a proposition (question).  
> (f) Not a proposition: $y$ is free, so it has no truth value until $y$ is given a value (a predicate).  
> (g) Proposition, **true**.  
> (h) Proposition, **true**.

### Question 3

> **Answer.** $p$ **logically implies** $q$ if and only if the implication $p \Rightarrow q$ is a **tautology**: whenever $p$ is true, $q$ is true. Most inference rules are logical implications, whereas the logical laws are logical equivalences.

### Question 4

$(p \lor q) \Rightarrow (p \land q)$

> | $p$ | $q$ | $p \lor q$ | $p \land q$ | whole |
> |---|---|---|---|---|
> | T | T | T | T | **T** |
> | T | F | T | F | **F** |
> | F | T | T | F | **F** |
> | F | F | F | F | **T** |
>
> Both T and F appear, so the formula is **contingent**.

### Question 5

$(p \land q) \Rightarrow r \Longleftrightarrow p \Rightarrow (q \Rightarrow r)$

> $(p \land q) \Rightarrow r$  
> $\Longleftrightarrow \neg(p \land q) \lor r$ … *Law of Implication*  
> $\Longleftrightarrow (\neg p \lor \neg q) \lor r$ … *De Morgan's 1st Law*  
> $\Longleftrightarrow \neg p \lor (\neg q \lor r)$ … *Associative Law*  
> $\Longleftrightarrow \neg p \lor (q \Rightarrow r)$ … *Law of Implication*  
> $\Longleftrightarrow p \Rightarrow (q \Rightarrow r)$ … *Law of Implication*

### Question 6

> | $p$ | $q$ | $p \Rightarrow q$ | $\neg q$ | $\neg p$ |
> |---|---|---|---|---|
> | T | T | T | F | F |
> | T | F | F | T | F |
> | F | T | T | F | T |
> | F | F | **T** | **T** | **T** ✓ |
>
> Only row 4 has both premises true, and there $\neg p$ is true. So Modus Tollens is **valid**.

### Question 7

> (a) $p$ (or $q$) (Simplification, $\land$E).  
> (b) $p \Rightarrow q$ (or $q \Rightarrow p$) (Laws of Equivalence, $\Leftrightarrow$E).  
> (c) $p$ (Disjunctive Syllogism).  
> (d) $\neg q$ (Modus Tollens).  
> (e) $q$ (Conjunction).

### Question 8

> **(a)** $d$: the server is down; $n$: the network is slow; $u$: users complain; $m$: the manager is unhappy.
>
> **(b)** Premises $d \lor n$, $n \Rightarrow u$, $u \Rightarrow m$, $\neg m$. Conclusion $d$.
>
> **(c)** Proof by contradiction:
>
> 1. $d \lor n$ … Premise  
> 2. $n \Rightarrow u$ … Premise  
> 3. $u \Rightarrow m$ … Premise  
> 4. $\neg m$ … Premise  
> 5. $\neg d$ … Assumption (negation of the conclusion)  
> 6. $n$ … From 1, 5, Disjunctive Syllogism  
> 7. $u$ … From 2, 6, Modus Ponens  
> 8. $m$ … From 3, 7, Modus Ponens  
> 9. $m \land \neg m \Longleftrightarrow false$ … From 8, 4, Conjunction; Law of Contradiction  
> 10. $\neg\neg d$ … From 5–9, Reductio ad absurdum  
> 11. $d$ … From 10, Law of Negation
>
> *Direct alternative:* $\neg u$ (3, 4, MT); $\neg n$ (2, MT); $n \lor d$ (1, Commutative Law); $d$ (Disjunctive Syllogism). **Valid.**

### Question 9

> **Answer.** A **unary predicate** expresses a property of a single object, $P(x)$. E.g. $teacher(x)$ for "$x$ is a teacher", so $teacher(mary)$ means "Mary is a teacher".

### Question 10

> **Answer.** A **binary predicate** expresses a relationship between two objects, $P(x, y)$. E.g. $likes(x, y)$: "$x$ likes $y$".
>
> "Every student likes some lecturer": $\forall x \bullet student(x) \Rightarrow \exists y \bullet lecturer(y) \land likes(x, y)$.

### Question 11

> **(a)** $\forall x \bullet car(x) \land electric(x) \Rightarrow quiet(x)$  
> $\exists x \bullet car(x) \land fast(x) \land electric(x)$  
> $\therefore\ \exists x \bullet car(x) \land fast(x) \land quiet(x)$
>
> **(b)** $\forall x \bullet car(x) \land fast(x) \Rightarrow expensive(x)$  
> $car(fiat) \land \neg expensive(fiat)$  
> $\therefore\ \neg fast(fiat)$

### Question 12

> 1. $\forall x \bullet \neg(rich(x) \land \neg happy(x))$ … Premise  
> 2. $\exists x \bullet rich(x) \land famous(x)$ … Premise  
> 3. $rich(y) \land famous(y)$ … From 2, $\exists$E ($y$ an unknown)  
> 4. $rich(y)$ … From 3, Simplification  
> 5. $famous(y)$ … From 3, Simplification  
> 6. $\neg(rich(y) \land \neg happy(y))$ … From 1, $\forall$E  
> 7. $\neg rich(y) \lor \neg\neg happy(y)$ … From 6, De Morgan's 1st Law  
> 8. $\neg rich(y) \lor happy(y)$ … From 7, Law of Negation  
> 9. $rich(y) \Rightarrow happy(y)$ … From 8, Law of Implication  
> 10. $happy(y)$ … From 9, 4, Modus Ponens  
> 11. $happy(y) \land famous(y)$ … From 10, 5, Conjunction  
> 12. $\exists x \bullet happy(x) \land famous(x)$ … From 11, $\exists$I

### Question 13

> Predicates (domain: people in the hospital): $doctor(x)$, $nurse(x)$, $visitor(x)$, $first\_aid(x)$.
>
> 1. $\forall x \bullet doctor(x) \lor nurse(x) \Rightarrow first\_aid(x)$ … Premise  
> 2. $\neg\forall x \bullet visitor(x) \lor \neg nurse(x)$ … Premise  
> **Prove:** $\exists x \bullet first\_aid(x)$  
> 3. $\exists x \bullet \neg(visitor(x) \lor \neg nurse(x))$ … From 2, Theorem 4  
> 4. $\neg(visitor(y) \lor \neg nurse(y))$ … From 3, $\exists$E  
> 5. $\neg visitor(y) \land \neg\neg nurse(y)$ … From 4, De Morgan's 2nd Law  
> 6. $\neg\neg nurse(y)$ … From 5, Simplification  
> 7. $nurse(y)$ … From 6, Law of Negation  
> 8. $nurse(y) \lor doctor(y)$ … From 7, Addition  
> 9. $doctor(y) \lor nurse(y)$ … From 8, Commutative Law  
> 10. $doctor(y) \lor nurse(y) \Rightarrow first\_aid(y)$ … From 1, $\forall$E  
> 11. $first\_aid(y)$ … From 10, 9, Modus Ponens  
> 12. $\exists x \bullet first\_aid(x)$ … From 11, $\exists$I

### Question 14

> **Formalisation.**  
> 1. $\forall x \bullet \forall y \bullet lecturer(x) \land student(y) \land works\_hard(y) \Rightarrow respects(x, y)$ … Premise  
> 2. $\neg respects(byrne, sam)$ … Premise  
> 3. $student(sam)$ … Premise  
> **Prove:** $\neg lecturer(byrne) \lor \neg works\_hard(sam)$
>
> **Proof by contradiction.**  
> 4. $\neg(\neg lecturer(byrne) \lor \neg works\_hard(sam))$ … Assumption (negated conclusion)  
> 5. $\neg\neg lecturer(byrne) \land \neg\neg works\_hard(sam)$ … From 4, De Morgan's 2nd Law  
> 6. $lecturer(byrne) \land works\_hard(sam)$ … From 5, Law of Negation  
> 7. $lecturer(byrne)$, $works\_hard(sam)$ … From 6, Simplification  
> 8. $lecturer(byrne) \land student(sam) \land works\_hard(sam) \Rightarrow respects(byrne, sam)$ … From 1, $\forall$E ($x := byrne$, $y := sam$)  
> 9. $lecturer(byrne) \land student(sam) \land works\_hard(sam)$ … From 7, 3, Conjunction  
> 10. $respects(byrne, sam)$ … From 8, 9, Modus Ponens  
> 11. $respects(byrne, sam) \land \neg respects(byrne, sam) \Longleftrightarrow false$ … From 10, 2, Conjunction; Law of Contradiction  
> 12. $\neg lecturer(byrne) \lor \neg works\_hard(sam)$ … From 4–11, Reductio ad absurdum (and Law of Negation)

### Question 15

$1 + 2 + 4 + \dots + 2^{n-1} = 2^n - 1$

> **Base case** $n = 1$: LHS $= 2^0 = 1$; RHS $= 2^1 - 1 = 1$. True.
>
> **Inductive hypothesis:** $1 + 2 + \dots + 2^{k-1} = 2^k - 1$.
>
> **Inductive step:**
> $$1 + 2 + \dots + 2^{k-1} + 2^{k} = (2^k - 1) + 2^k = 2 \cdot 2^k - 1 = 2^{k+1} - 1.$$
>
> Hence true for all $n \in \mathcal{N}$ by the First Principle of Mathematical Induction.

### Question 16

$\sum_{i=1}^{n} \dfrac{1}{i(i+1)} = \dfrac{n}{n+1}$

> **Base case** $n = 1$: LHS $= \frac{1}{1 \cdot 2} = \frac12$; RHS $= \frac{1}{2}$. True.
>
> **Inductive hypothesis:** $\sum_{i=1}^{k} \frac{1}{i(i+1)} = \frac{k}{k+1}$.
>
> **Inductive step:**
> $$\sum_{i=1}^{k+1} \frac{1}{i(i+1)} = \frac{k}{k+1} + \frac{1}{(k+1)(k+2)} = \frac{k(k+2) + 1}{(k+1)(k+2)} = \frac{(k+1)^2}{(k+1)(k+2)} = \frac{k+1}{k+2}.$$
>
> Hence true for all $n \in \mathcal{N}$ by induction.

### Question 17

> **Difference.** A FSA is **deterministic** if, during recognition, its behaviour is completely determined by the state it is in and the symbol it is reading: there is only one possible next state. A **nondeterministic** FSA may have **several possible next moves** for the same state and symbol.
>
> **NDFSA** $= \langle Q, \Sigma, \delta, q_0, F \rangle$: $Q$ a finite non-empty set of states; $\Sigma$ a finite input alphabet; $\delta$ a mapping from $Q \times \Sigma$ into $\mathcal{P}(Q)$ (subsets of $Q$); $q_0 \in Q$ the initial state; $F \subseteq Q$ the set of final states.
>
> **Result:** for every NDFSA there exists a DFSA that accepts the same language. (Also: for every FSA with $\varepsilon$-transitions there is an equivalent one without them.)

### Question 18

> Paths: $\{r, s\}\,\{u, a\}\,n$ ends in 3 (final), optionally followed by $s$ to 4 (final).
>
> **run, runs, ran, rans, sun, suns, san, sans** (8 strings).

### Question 19

> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|tea| q1((1))
>   q0 -->|coffee| q3((3))
>   q1 -->|sugar| q1
>   q1 -->|milk| q2(((2))):::fin
>   q2 -->|sugar| q4(((4))):::fin
>   q3 -->|milk| q3
>   q3 -->|sugar| q4
> ```
>
> **(b)**
>
> | | Sequence | States | Result |
> |---|---|---|---|
> | i | tea milk | 0 → 1 → 2 | **accepted** |
> | ii | tea sugar sugar milk sugar | 0 → 1 → 1 → 1 → 2 → 4 | **accepted** |
> | iii | coffee milk milk | 0 → 3 → 3 → 3 | **rejected** (3 ∉ F) |
> | iv | coffee sugar | 0 → 3 → 4 | **accepted** |
> | v | tea | 0 → 1 | **rejected** (1 ∉ F) |
> | vi | coffee milk sugar | 0 → 3 → 3 → 4 | **accepted** |
> | vii | tea milk milk | 0 → 1 → 2, no transition from 2 on *milk* | **rejected** |
> | viii | milk tea | no transition from 0 on *milk* | **rejected** |
>
> **(c)** **Deterministic**: every (state, symbol) pair has at most one next state; no pair appears twice in $\delta$, and there are no $\varepsilon$-transitions. (Some pairs are undefined, and the machine then rejects; that does not make it non-deterministic.)

### Question 20

> Language: $r\,p^{*}q \;\mid\; q^{+}$.
>
> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|r| q1((1))
>   q1 -->|p| q1
>   q1 -->|q| q2(((2))):::fin
>   q0 -->|q| q3(((3))):::fin
>   q3 -->|q| q3
> ```
>
> **(b)**
>
> | $\delta$ | p | q | r |
> |---|---|---|---|
> | →0 | – | 3 | 1 |
> | 1 | 1 | 2 | – |
> | 2* | – | – | – |
> | 3* | – | 3 | – |
>
> **(c)** $Q = \{0, 1, 2, 3\}$, $\Sigma = \{p, q, r\}$, $q_0 = 0$, $F = \{2, 3\}$, $\delta(0, r) = 1$, $\delta(0, q) = 3$, $\delta(1, p) = 1$, $\delta(1, q) = 2$, $\delta(3, q) = 3$.
