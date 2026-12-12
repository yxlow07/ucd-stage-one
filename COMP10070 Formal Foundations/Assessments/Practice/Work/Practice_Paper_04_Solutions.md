# COMP 10070 Formal Foundations

## Practice Paper 04: Solutions

*Worked solutions. Proofs show one valid route: any correct sequence of laws and rules earns full credit, provided every step is annotated. De Morgan's 1st Law $\neg(p\land q)\Longleftrightarrow\neg p\lor\neg q$; De Morgan's 2nd Law $\neg(p\lor q)\Longleftrightarrow\neg p\land\neg q$. Every truth table, trace and identity has been machine-checked.*

---

### Question 1

> **Answer.** **Well-formed formulae (wffs)** are formulae that contain only symbols of the agreed alphabet (propositional variables, connectives, brackets) and obey the grammatical rules of the syntax. This parallels grammatical sentences in natural language.
>
> Well-formed: $(p \land q) \Rightarrow \neg r$. Not well-formed: $p \land \Rightarrow q\,)$ (a connective missing an operand, and an unmatched bracket).

### Question 2

> (a) Proposition, **false** (Dublin is the capital).  
> (b) Proposition, **true**.  
> (c) Not a proposition (exclamation).  
> (d) Proposition, **true**.  
> (e) Not a proposition (question).  
> (f) Proposition, **true** (2).  
> (g) Not a proposition (suggestion/command).  
> (h) Proposition, **false**.

### Question 3

> **Rule of Substitution:** a logically equivalent formula may always be substituted for a sub-formula embedded in a larger formula without changing its meaning.
>
> **Rule of Transitivity:** if $p \Longleftrightarrow q$ and $q \Longleftrightarrow r$, then $p \Longleftrightarrow r$. This is what lets a chain of equivalence steps prove the first formula equivalent to the last.

### Question 4

$((p \Rightarrow q) \land (q \Rightarrow r)) \Rightarrow (p \Rightarrow r)$

> | $p$ | $q$ | $r$ | $p \Rightarrow q$ | $q \Rightarrow r$ | $(p \Rightarrow q) \land (q \Rightarrow r)$ | $p \Rightarrow r$ | whole |
> |---|---|---|---|---|---|---|---|
> | T | T | T | T | T | T | T | **T** |
> | T | T | F | T | F | F | F | **T** |
> | T | F | T | F | T | F | T | **T** |
> | T | F | F | F | T | F | F | **T** |
> | F | T | T | T | T | T | T | **T** |
> | F | T | F | T | F | F | T | **T** |
> | F | F | T | T | T | T | T | **T** |
> | F | F | F | T | T | T | T | **T** |
>
> All T: a **tautology**.

### Question 5

$\neg(p \Rightarrow q) \lor (p \land q) \Longleftrightarrow p$

> $\neg(p \Rightarrow q) \lor (p \land q)$  
> $\Longleftrightarrow \neg(\neg p \lor q) \lor (p \land q)$ … *Law of Implication*  
> $\Longleftrightarrow (\neg\neg p \land \neg q) \lor (p \land q)$ … *De Morgan's 2nd Law*  
> $\Longleftrightarrow (p \land \neg q) \lor (p \land q)$ … *Law of Negation*  
> $\Longleftrightarrow p \land (\neg q \lor q)$ … *Distributive Law*  
> $\Longleftrightarrow p \land (q \lor \neg q)$ … *Commutative Law*  
> $\Longleftrightarrow p \land true$ … *Law of Excluded Middle*  
> $\Longleftrightarrow p$ … *Law of Simplification I*

### Question 6

> | $p$ | $q$ | $r$ | $p \Rightarrow q$ | $r \Rightarrow q$ | $p \lor r$ | $q$ |
> |---|---|---|---|---|---|---|
> | T | T | T | **T** | **T** | **T** | **T** ✓ |
> | T | T | F | **T** | **T** | **T** | **T** ✓ |
> | T | F | T | F | F | T | F |
> | T | F | F | F | T | T | F |
> | F | T | T | **T** | **T** | **T** | **T** ✓ |
> | F | T | F | T | T | F | T |
> | F | F | T | T | F | T | F |
> | F | F | F | T | T | F | F |
>
> In every row where all three premises are true (rows 1, 2, 5) the conclusion $q$ is true. So the rule is **valid**.

### Question 7

> (a) $q$ (Modus Ponens).  
> (b) $\neg p$ (Disjunctive Syllogism).  
> (c) $q$, i.e. **any** formula (Contradiction, $\neg$E).  
> (d) $q \Rightarrow r$ (Hypothetical Syllogism).  
> (e) $r \Rightarrow s$ (Constructive Dilemma).

### Question 8

> **(a)** $a$: the alarm sounds; $f$: there is a fire; $t$: there is a fire drill; $e$: the building is evacuated.
>
> **(b)** Premises $a \Rightarrow (f \lor t)$, $f \Rightarrow e$, $\neg t$, $a$. Conclusion $e$.
>
> **(c)** Direct proof:
>
> 1. $a \Rightarrow (f \lor t)$ … Premise  
> 2. $f \Rightarrow e$ … Premise  
> 3. $\neg t$ … Premise  
> 4. $a$ … Premise  
> 5. $f \lor t$ … From 1, 4, Modus Ponens  
> 6. $t \lor f$ … From 5, Commutative Law  
> 7. $f$ … From 6, 3, Disjunctive Syllogism  
> 8. $e$ … From 2, 7, Modus Ponens
>
> *By contradiction:* assume $\neg e$; then $\neg f$ (2, MT); with $\neg t$, Conjunction gives $\neg f \land \neg t$, i.e. $\neg(f \lor t)$ (De Morgan's 2nd); then $\neg a$ (1, MT), which contradicts $a$. **Valid.**

### Question 9

> **Answer.** A **predicate** is a property of an object, or a relationship among objects, that becomes a proposition (true or false) once its variables are replaced by particular objects. E.g. $athlete(x)$; $athlete(mary)$ is then a proposition. A predicate over $n$ objects is $n$-ary.

### Question 10

> **Answer.** Both are free variables. A **genuine variable** is a free variable whose *universal* quantification yields a true formula. An **unknown** is a free variable whose *existential* quantification yields a true formula.
>
> (i) $x + x = 2x$: $\forall x \bullet x + x = 2x$ is true, so $x$ is a **genuine variable**.  
> (ii) $x + 5 = 9$: only $\exists x \bullet x + 5 = 9$ is true ($x = 4$), so $x$ is an **unknown**.

### Question 11

> **(a)** $\forall x \bullet fruit(x) \land sour(x) \Rightarrow \neg ripe(x)$ $\quad$ (or $\neg\exists x \bullet fruit(x) \land sour(x) \land ripe(x)$)  
> $fruit(lemon) \land sour(lemon)$  
> $\therefore\ \neg ripe(lemon)$
>
> **(b)** $\exists x \bullet fruit(x) \land green(x) \land sweet(x)$  
> $\forall x \bullet fruit(x) \land sweet(x) \Rightarrow ripe(x)$  
> $\therefore\ \exists x \bullet fruit(x) \land green(x) \land ripe(x)$

### Question 12

> 1. $\forall x \bullet writer(x) \Rightarrow reader(x)$ … Premise  
> 2. $\neg\exists x \bullet reader(x) \land \neg curious(x)$ … Premise  
> 3. $\exists x \bullet writer(x)$ … Premise  
> 4. $\forall x \bullet \neg(reader(x) \land \neg curious(x))$ … From 2, Theorem 3  
> 5. $writer(y)$ … From 3, $\exists$E ($y$ an unknown)  
> 6. $writer(y) \Rightarrow reader(y)$ … From 1, $\forall$E  
> 7. $reader(y)$ … From 6, 5, Modus Ponens  
> 8. $\neg(reader(y) \land \neg curious(y))$ … From 4, $\forall$E  
> 9. $\neg reader(y) \lor \neg\neg curious(y)$ … From 8, De Morgan's 1st Law  
> 10. $\neg reader(y) \lor curious(y)$ … From 9, Law of Negation  
> 11. $reader(y) \Rightarrow curious(y)$ … From 10, Law of Implication  
> 12. $curious(y)$ … From 11, 7, Modus Ponens  
> 13. $\exists x \bullet curious(x)$ … From 12, $\exists$I

### Question 13

> Predicates (domain: people at the beach): $lifeguard(x)$, $swims(x)$, $afraid(x)$.
>
> 1. $\forall x \bullet lifeguard(x) \Rightarrow swims(x)$ … Premise  
> 2. $\neg\exists x \bullet swims(x) \land afraid(x)$ … Premise  
> 3. $\exists x \bullet afraid(x)$ … Premise  
> **Prove:** $\exists x \bullet \neg lifeguard(x)$  
> 4. $\forall x \bullet \neg(swims(x) \land afraid(x))$ … From 2, Theorem 3  
> 5. $afraid(y)$ … From 3, $\exists$E  
> 6. $\neg(swims(y) \land afraid(y))$ … From 4, $\forall$E  
> 7. $\neg swims(y) \lor \neg afraid(y)$ … From 6, De Morgan's 1st Law  
> 8. $\neg afraid(y) \lor \neg swims(y)$ … From 7, Commutative Law  
> 9. $\neg\neg afraid(y)$ … From 5, Law of Negation  
> 10. $\neg swims(y)$ … From 8, 9, Disjunctive Syllogism  
> 11. $lifeguard(y) \Rightarrow swims(y)$ … From 1, $\forall$E  
> 12. $\neg lifeguard(y)$ … From 11, 10, Modus Tollens  
> 13. $\exists x \bullet \neg lifeguard(x)$ … From 12, $\exists$I

### Question 14

> **Formalisation.**  
> 1. $\forall x \bullet \forall y \bullet detective(x) \land trusts(x, y) \Rightarrow honest(y)$ … Premise  
> 2. $trusts(holmes, watson) \land trusts(holmes, moriarty)$ … Premise  
> 3. $honest(watson) \land \neg honest(moriarty)$ … Premise  
> **Prove:** $\neg detective(holmes)$
>
> **Proof by contradiction.**  
> 4. $detective(holmes)$ … Assumption  
> 5. $trusts(holmes, moriarty)$ … From 2, Simplification  
> 6. $\neg honest(moriarty)$ … From 3, Simplification  
> 7. $detective(holmes) \land trusts(holmes, moriarty) \Rightarrow honest(moriarty)$ … From 1, $\forall$E ($x := holmes$, $y := moriarty$)  
> 8. $detective(holmes) \land trusts(holmes, moriarty)$ … From 4, 5, Conjunction  
> 9. $honest(moriarty)$ … From 7, 8, Modus Ponens  
> 10. $honest(moriarty) \land \neg honest(moriarty) \Longleftrightarrow false$ … From 9, 6, Conjunction; Law of Contradiction  
> 11. $\neg detective(holmes)$ … From 4–10, Reductio ad absurdum
>
> (Watson is a distractor: the premises about Watson are not needed.)

### Question 15

$5 + 9 + 13 + \dots + (4n + 1) = n(2n + 3)$

> **Base case** $n = 1$: LHS $= 5$; RHS $= 1 \cdot 5 = 5$. True.
>
> **Inductive hypothesis:** $5 + 9 + \dots + (4k + 1) = k(2k + 3)$.
>
> **Inductive step:**
> $$5 + \dots + (4k+1) + (4(k+1) + 1) = k(2k+3) + 4k + 5 = 2k^2 + 7k + 5 = (k+1)(2k+5) = (k+1)(2(k+1) + 3).$$
>
> Hence true for all $n \in \mathcal{N}$ by the First Principle of Mathematical Induction.

### Question 16

$\sum_{i=1}^{n} (2i - 1)^2 = \dfrac{n(2n - 1)(2n + 1)}{3}$

> **Base case** $n = 1$: LHS $= 1$; RHS $= \frac{1 \cdot 1 \cdot 3}{3} = 1$. True.
>
> **Inductive hypothesis:** $\sum_{i=1}^{k} (2i-1)^2 = \frac{k(2k-1)(2k+1)}{3}$.
>
> **Inductive step:** the new term is $(2(k+1) - 1)^2 = (2k+1)^2$.
> $$\frac{k(2k-1)(2k+1)}{3} + (2k+1)^2 = \frac{(2k+1)\left[k(2k-1) + 3(2k+1)\right]}{3} = \frac{(2k+1)(2k^2 + 5k + 3)}{3} = \frac{(k+1)(2k+1)(2k+3)}{3},$$
> which is $\frac{n(2n-1)(2n+1)}{3}$ with $n = k + 1$. True for all $n \in \mathcal{N}$ by induction.

### Question 17

> **Informal definition:** an abstract computing device that receives a string of symbols as input, reads it one symbol at a time from left to right, and after reading the last symbol halts and signifies either **acceptance** or **rejection** of the input. (Hopcroft & Ullman: a mathematical model of a system with discrete inputs and outputs, which can be in any one of a finite number of internal states.)
>
> - $Q$: a finite, non-empty set of states.  
> - $\Sigma$: a finite input alphabet.  
> - $\delta$: a mapping from $Q \times \Sigma$ into $Q$ (the transition function).  
> - $q_0 \in Q$: the initial state.  
> - $F \subseteq Q$: the set of final states.

### Question 18

> $\{c, m\}\,o\,\{d, l\}$ reaches final state 3, optionally followed by $e$ to final state 4.
>
> **cod, code, col, cole, mod, mode, mol, mole** (8 strings).

### Question 19

> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|walk| q0
>   q0 -->|bus| q1((1))
>   q0 -->|bus| q2((2))
>   q1 -->|train| q3(((3))):::fin
>   q2 -->|walk| q2
>   q2 -->|taxi| q4(((4))):::fin
>   q3 -->|cycle| q5((5))
>   q5 -->|walk| q3
> ```
>
> **(b)**
>
> | | Sequence | States | Result |
> |---|---|---|---|
> | i | bus train | 0 → 1 → 3 (path via 2 blocks on *train*) | **accepted** |
> | ii | walk walk bus taxi | 0 → 0 → 0 → 2 → 4 | **accepted** |
> | iii | bus walk walk taxi | 0 → 2 → 2 → 2 → 4 | **accepted** |
> | iv | bus train cycle | 0 → 1 → 3 → 5 | **rejected** (5 ∉ F) |
> | v | bus train cycle walk | 0 → 1 → 3 → 5 → 3 | **accepted** |
> | vi | bus | 0 → 1 or 0 → 2 | **rejected** (neither is final) |
> | vii | walk train | 0 → 0, no transition from 0 on *train* | **rejected** |
> | viii | bus taxi | 0 → 2 → 4 | **accepted** |
>
> **(c)** **Non-deterministic**: $\delta(0, bus) = 1$ and $\delta(0, bus) = 2$, two possible next states for the same state and symbol.

### Question 20

> Language: $d^{+}(abc \mid cb)\,d^{*}$.
>
> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|d| q1((1))
>   q1 -->|d| q1
>   q1 -->|a| q2((2))
>   q2 -->|b| q3((3))
>   q3 -->|c| q4(((4))):::fin
>   q1 -->|c| q5((5))
>   q5 -->|b| q4
>   q4 -->|d| q4
> ```
>
> **(b)**
>
> | $\delta$ | a | b | c | d |
> |---|---|---|---|---|
> | →0 | – | – | – | 1 |
> | 1 | 2 | – | 5 | 1 |
> | 2 | – | 3 | – | – |
> | 3 | – | – | 4 | – |
> | 4* | – | – | – | 4 |
> | 5 | – | 4 | – | – |
>
> **(c)** $Q = \{0, 1, 2, 3, 4, 5\}$, $\Sigma = \{a, b, c, d\}$, $q_0 = 0$, $F = \{4\}$, $\delta(0, d) = 1$, $\delta(1, d) = 1$, $\delta(1, a) = 2$, $\delta(2, b) = 3$, $\delta(3, c) = 4$, $\delta(1, c) = 5$, $\delta(5, b) = 4$, $\delta(4, d) = 4$.
