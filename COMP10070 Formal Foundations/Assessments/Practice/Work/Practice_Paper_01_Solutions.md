# COMP 10070 Formal Foundations

## Practice Paper 01: Solutions

*Worked solutions. Proofs show one valid route: any correct sequence of laws and rules earns full credit, provided every step is annotated. Law names follow the lecture notes (Nissanke 1999): De Morgan's 1st Law $\neg(p\land q)\Longleftrightarrow\neg p\lor\neg q$, De Morgan's 2nd Law $\neg(p\lor q)\Longleftrightarrow\neg p\land\neg q$. Every truth table, trace and identity has been machine-checked.*

---

### Question 1

Define a *tautology*, a *contradiction* and a *contingent proposition*.

> **Answer.** A **tautology** is a compound proposition that is true for every assignment of truth values to its prime propositions (e.g. $p \lor \neg p$). A **contradiction** is one that is false for every assignment (e.g. $p \land \neg p$). A **contingent proposition** is one that is true for at least one assignment and false for at least one other (e.g. $p \Rightarrow q$).

### Question 2

> **Answer.** A proposition is the meaning of a declarative sentence, which is either true or false.
>
> (a) Proposition, **true**.  
> (b) Proposition, **false**.  
> (c) Not a proposition (a command).  
> (d) Proposition, **true** ($12 + 2 = 14$; multiplication before addition).  
> (e) Not a proposition (a question).  
> (f) Not a proposition: $x$ is a free variable, so the sentence has no truth value until $x$ is given a value (it is a predicate).  
> (g) Proposition, **true**.  
> (h) Proposition, **false** (2 is prime and even).

### Question 3

> **Answer.** Two formulae are **logically equivalent** if and only if their equivalence (biconditional) is a tautology, i.e. they have the same truth value under every assignment. One can then be replaced by the other without changing the meaning. Written $p \Longleftrightarrow q$.

### Question 4

$((p \Rightarrow q) \land p) \Rightarrow q$

> | $p$ | $q$ | $p \Rightarrow q$ | $(p \Rightarrow q) \land p$ | $((p \Rightarrow q) \land p) \Rightarrow q$ |
> |---|---|---|---|---|
> | T | T | T | T | **T** |
> | T | F | F | F | **T** |
> | F | T | T | F | **T** |
> | F | F | T | F | **T** |
>
> The final column is all T, so the formula is a **tautology**. (It is Modus Ponens written as an implication.)

### Question 5

$\neg(p \lor (\neg p \land q)) \Longleftrightarrow \neg p \land \neg q$

> $\neg(p \lor (\neg p \land q))$  
> $\Longleftrightarrow \neg((p \lor \neg p) \land (p \lor q))$ … *Distributive Law ($\lor$ over $\land$)*  
> $\Longleftrightarrow \neg(true \land (p \lor q))$ … *Law of Excluded Middle*  
> $\Longleftrightarrow \neg((p \lor q) \land true)$ … *Commutative Law*  
> $\Longleftrightarrow \neg(p \lor q)$ … *Law of Simplification I*  
> $\Longleftrightarrow \neg p \land \neg q$ … *De Morgan's 2nd Law*

### Question 6

> | $p$ | $q$ | $r$ | $p \Rightarrow q$ | $q \Rightarrow r$ | $p \Rightarrow r$ |
> |---|---|---|---|---|---|
> | T | T | T | **T** | **T** | **T** ✓ |
> | T | T | F | T | F | F |
> | T | F | T | F | T | T |
> | T | F | F | F | T | F |
> | F | T | T | **T** | **T** | **T** ✓ |
> | F | T | F | T | F | T |
> | F | F | T | **T** | **T** | **T** ✓ |
> | F | F | F | **T** | **T** | **T** ✓ |
>
> In every row where both premises are true (rows 1, 5, 7, 8) the conclusion is also true. Hence the rule (Hypothetical Syllogism) is **valid**.

### Question 7

> (a) $\neg q$ (Modus Tollens).  
> (b) $\neg q$ (Disjunctive Syllogism).  
> (c) $\neg p$ (Contradiction, $\neg$E: from $p$ and $\neg p$ anything follows).  
> (d) $p \Rightarrow r$ (Hypothetical Syllogism).  
> (e) $q \Leftrightarrow r$ (Transitivity of Equivalence).

### Question 8

> **(a)** Prime propositions:  
> $r$: it rains; $c$: the match is cancelled; $f$: the pitch is flooded; $t$: the team trains indoors; $g$: the gym is booked.
>
> **(b)** Premises $r \Rightarrow c$, $(c \lor f) \Rightarrow t$, $t \Rightarrow g$, $\neg g$. Conclusion $\neg r$.
>
> **(c)** Proof by contradiction:
>
> 1. $r \Rightarrow c$ … Premise  
> 2. $(c \lor f) \Rightarrow t$ … Premise  
> 3. $t \Rightarrow g$ … Premise  
> 4. $\neg g$ … Premise  
> 5. $r$ … Assumption (negation of the conclusion $\neg r$, after the Law of Negation)  
> 6. $c$ … From 1, 5, Modus Ponens  
> 7. $c \lor f$ … From 6, Addition  
> 8. $t$ … From 2, 7, Modus Ponens  
> 9. $g$ … From 3, 8, Modus Ponens  
> 10. $g \land \neg g$, i.e. $false$ … From 9, 4, Conjunction; Law of Contradiction  
> 11. $\neg r$ … From 5–10, Reductio ad absurdum
>
> *Direct alternative:* 5. $\neg t$ (3, 4, MT); 6. $\neg(c \lor f)$ (2, 5, MT); 7. $\neg c \land \neg f$ (De Morgan's 2nd); 8. $\neg c$ (Simplification); 9. $\neg r$ (1, 8, MT). The argument is **valid**.

### Question 9

> **Answer.** A **quantifier** is a symbol used to indicate whether a variable applies to *all* objects or to *some* objects in the domain. The **universal quantifier** $\forall$ ("for all") and the **existential quantifier** $\exists$ ("there exists"). E.g. $\forall x \bullet animal(x) \Rightarrow mortal(x)$.

### Question 10

> **Answer.** An **n-ary predicate** is a predicate involving $n$ objects and expressing a relationship among them, $P(x_1, \dots, x_n)$; $n$ is its *arity*. A **binary** predicate relates two objects, e.g. $loves(x, y)$ for "$x$ loves $y$" or $older\_than(x, y)$.

### Question 11

> **(a)** $\forall x \bullet student(x) \land clever(x) \Rightarrow passes(x)$  
> $student(mary) \land clever(mary)$  
> $\therefore\ passes(mary)$
>
> **(b)** $\exists x \bullet student(x) \land lazy(x)$  
> $\forall x \bullet student(x) \land lazy(x) \Rightarrow \neg passes(x)$ $\quad$ (equivalently $\neg\exists x \bullet student(x) \land lazy(x) \land passes(x)$)  
> $\therefore\ \exists x \bullet student(x) \land \neg passes(x)$

### Question 12

> 1. $\forall x \bullet cat(x) \Rightarrow mammal(x) \land furry(x)$ … Premise  
> 2. $\exists x \bullet \neg(cat(x) \Rightarrow \neg black(x))$ … Premise  
> 3. $\neg(cat(y) \Rightarrow \neg black(y))$ … From 2, Elimination of $\exists$ ($\exists$E), $y$ an unknown  
> 4. $\neg(\neg cat(y) \lor \neg black(y))$ … From 3, Law of Implication  
> 5. $\neg\neg cat(y) \land \neg\neg black(y)$ … From 4, De Morgan's 2nd Law  
> 6. $cat(y) \land black(y)$ … From 5, Law of Negation  
> 7. $cat(y)$ … From 6, Simplification ($\land$E)  
> 8. $black(y)$ … From 6, Simplification ($\land$E)  
> 9. $cat(y) \Rightarrow mammal(y) \land furry(y)$ … From 1, Elimination of $\forall$ ($\forall$E)  
> 10. $mammal(y) \land furry(y)$ … From 9, 7, Modus Ponens  
> 11. $furry(y)$ … From 10, Simplification  
> 12. $furry(y) \land black(y)$ … From 11, 8, Conjunction ($\land$I)  
> 13. $\exists x \bullet furry(x) \land black(x)$ … From 12, Re-introduction of $\exists$ ($\exists$I)
>
> *Note:* eliminate $\exists$ **first** (with a fresh unknown $y$), then instantiate $\forall$ with the same $y$.

### Question 13

> Predicates (domain: employees of the company): $programmer(x)$, $tester(x)$, $graduate(x)$.
>
> 1. $\forall x \bullet programmer(x) \lor tester(x) \Rightarrow graduate(x)$ … Premise  
> 2. $\neg\forall x \bullet graduate(x)$ … Premise  
> **Prove:** $\exists x \bullet \neg programmer(x)$  
> 3. $\exists x \bullet \neg graduate(x)$ … From 2, Theorem 4  
> 4. $\neg graduate(y)$ … From 3, $\exists$E  
> 5. $programmer(y) \lor tester(y) \Rightarrow graduate(y)$ … From 1, $\forall$E  
> 6. $\neg(programmer(y) \lor tester(y))$ … From 5, 4, Modus Tollens  
> 7. $\neg programmer(y) \land \neg tester(y)$ … From 6, De Morgan's 2nd Law  
> 8. $\neg programmer(y)$ … From 7, Simplification  
> 9. $\exists x \bullet \neg programmer(x)$ … From 8, $\exists$I

### Question 14

> **Formalisation.**  
> 1. $\forall x \bullet \forall y \bullet dog(x) \land trained(x) \land owns(y, x) \Rightarrow obeys(x, y)$ … Premise  
> 2. $dog(rex)$ … Premise  
> 3. $owns(tom, rex)$ … Premise  
> 4. $\neg obeys(rex, tom)$ … Premise  
> **Prove:** $\neg trained(rex)$
>
> **Proof by contradiction.**  
> 5. $trained(rex)$ … Assumption  
> 6. $dog(rex) \land trained(rex) \land owns(tom, rex) \Rightarrow obeys(rex, tom)$ … From 1, $\forall$E twice ($x := rex$, $y := tom$)  
> 7. $dog(rex) \land trained(rex) \land owns(tom, rex)$ … From 2, 5, 3, Conjunction  
> 8. $obeys(rex, tom)$ … From 6, 7, Modus Ponens  
> 9. $obeys(rex, tom) \land \neg obeys(rex, tom) \Longleftrightarrow false$ … From 8, 4, Conjunction; Law of Contradiction  
> 10. $\neg trained(rex)$ … From 5–9, Reductio ad absurdum
>
> (Direct alternative: from 6 and 4 by Modus Tollens, $\neg(dog(rex) \land trained(rex) \land owns(tom, rex))$; De Morgan's 1st gives $\neg dog(rex) \lor \neg trained(rex) \lor \neg owns(tom, rex)$; two applications of Disjunctive Syllogism with 2 and 3 give $\neg trained(rex)$.)

### Question 15

$1 + 3 + 5 + \dots + (2n - 1) = n^2$

> **Base case** $n = 1$: LHS $= 1$, RHS $= 1^2 = 1$. True.
>
> **Inductive hypothesis:** assume true for $n = k$: $1 + 3 + \dots + (2k - 1) = k^2$.
>
> **Inductive step** ($n = k + 1$):
> $$1 + 3 + \dots + (2k - 1) + (2(k+1) - 1) = k^2 + (2k + 1) = (k + 1)^2.$$
> This is the formula for $n = k + 1$.
>
> **Conclusion:** true for $n = 1$, and true for $k + 1$ whenever true for $k$, so by the First Principle of Mathematical Induction it holds for all $n \in \mathcal{N}$.

### Question 16

$\sum_{i=1}^{n} i(i+1) = \dfrac{n(n+1)(n+2)}{3}$

> **Base case** $n = 1$: LHS $= 1 \cdot 2 = 2$, RHS $= \frac{1 \cdot 2 \cdot 3}{3} = 2$. True.
>
> **Inductive hypothesis:** $\sum_{i=1}^{k} i(i+1) = \frac{k(k+1)(k+2)}{3}$.
>
> **Inductive step:**
> $$\sum_{i=1}^{k+1} i(i+1) = \frac{k(k+1)(k+2)}{3} + (k+1)(k+2) = \frac{(k+1)(k+2)(k + 3)}{3},$$
> which is the RHS with $n = k + 1$ (factor out $(k+1)(k+2)$: $\frac{k}{3} + 1 = \frac{k+3}{3}$).
>
> Hence true for all $n \in \mathcal{N}$ by the First Principle of Mathematical Induction.

### Question 17

> - $Q$: a finite, non-empty set of **states**.  
> - $\Sigma$: a finite **input alphabet**.  
> - $\delta$: the **transition function**, a mapping from $Q \times \Sigma$ into $Q$.  
> - $q_0 \in Q$: the **initial (start) state**.  
> - $F \subseteq Q$: the set of **final (accepting) states**.
>
> It is **deterministic** because $\delta$ maps each (state, symbol) pair to at most **one** next state: the behaviour is completely determined by the current state and the symbol being read, with no choice. (In an NDFSA, $\delta$ maps into $\mathcal{P}(Q)$, the subsets of $Q$.)

### Question 18

> Paths: first symbol $\{b, c, h\}$, then $\{a, u\}$, then $\{t, g\}$, so $3 \times 2 \times 2 = 12$ strings:
>
> **bat, bag, but, bug, cat, cag, cut, cug, hat, hag, hut, hug.**

### Question 19

> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|red| q1((1))
>   q0 -->|blue| q2((2))
>   q1 -->|green| q1
>   q1 -->|yellow| q3(((3))):::fin
>   q2 -->|white| q3
>   q2 -->|white| q4((4))
>   q3 -->|blue| q5(((5))):::fin
>   q4 -->|green| q4
>   q4 -->|red| q5
> ```
>
> **(b)**
>
> | | Sequence | States | Result |
> |---|---|---|---|
> | i | red yellow | 0 → 1 → 3 | **accepted** (3 ∈ F) |
> | ii | red green green yellow blue | 0 → 1 → 1 → 1 → 3 → 5 | **accepted** |
> | iii | blue white | 0 → 2 → 3 (or 0 → 2 → 4) | **accepted** (one path ends in 3) |
> | iv | blue white green red | 0 → 2 → 4 → 4 → 5 (path via 3 blocks on *green*) | **accepted** |
> | v | red green | 0 → 1 → 1 | **rejected** (1 ∉ F) |
> | vi | blue white red | 0 → 2 → 4 → 5 (path via 3 blocks on *red*) | **accepted** |
> | vii | red yellow blue blue | 0 → 1 → 3 → 5, then no transition from 5 on *blue* | **rejected** |
> | viii | blue | 0 → 2 | **rejected** (2 ∉ F) |
>
> **(c)** **Non-deterministic**: $\delta(2, white) = 3$ and $\delta(2, white) = 4$. There are two possible next states for the same state and input symbol.

### Question 20

> Language: $b\,a^{*}(c \mid bc)$.
>
> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|b| q1((1))
>   q1 -->|a| q1
>   q1 -->|c| q3(((3))):::fin
>   q1 -->|b| q2((2))
>   q2 -->|c| q3
> ```
>
> **(b)** Transition matrix (– = no transition):
>
> | $\delta$ | a | b | c |
> |---|---|---|---|
> | →0 | – | 1 | – |
> | 1 | 1 | 2 | 3 |
> | 2 | – | – | 3 |
> | 3* | – | – | – |
>
> **(c)** $\text{DFSA} = \langle Q, \Sigma, \delta, q_0, F \rangle$ with $Q = \{0, 1, 2, 3\}$, $\Sigma = \{a, b, c\}$, $q_0 = 0$, $F = \{3\}$, and $\delta(0, b) = 1$, $\delta(1, a) = 1$, $\delta(1, b) = 2$, $\delta(1, c) = 3$, $\delta(2, c) = 3$.
