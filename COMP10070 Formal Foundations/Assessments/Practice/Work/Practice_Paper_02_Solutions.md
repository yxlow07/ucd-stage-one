# COMP 10070 Formal Foundations

## Practice Paper 02: Solutions

*Worked solutions. Proofs show one valid route: any correct sequence of laws and rules earns full credit, provided every step is annotated. De Morgan's 1st Law $\neg(p\land q)\Longleftrightarrow\neg p\lor\neg q$; De Morgan's 2nd Law $\neg(p\lor q)\Longleftrightarrow\neg p\land\neg q$. Every truth table, trace and identity has been machine-checked.*

---

### Question 1

> **Answer.** An argument (premises $\to$ conclusion) is **valid** if whenever all of its premises are true, the conclusion is also true. Equivalently, the implication (premise$_1$ $\land \dots \land$ premise$_n$) $\Rightarrow$ conclusion is a tautology. Validity depends on the *form* of the argument, not on whether the premises are actually true.

### Question 2

> (a) Proposition, **false**.  
> (b) Proposition, **false** ($10 - 6 = 4$).  
> (c) Not a proposition (question).  
> (d) Not a proposition (request/command).  
> (e) Proposition, **true**.  
> (f) Proposition, **false**.  
> (g) Not a proposition (exclamation).  
> (h) Proposition, **true** (in Euclidean geometry).

### Question 3

> **Answer.** An **inference rule** is a primitive valid argument form, used as a step in a deductive proof. Each rule enables the *introduction* (I) or *elimination* (E) of a logical connective. It has two parts separated by a horizontal line: **above** the line is a list of formula patterns (premises) that must already appear in the proof; **below** the line is the formula that may then be deduced. Each propositional variable may stand for an arbitrarily complex formula. E.g. Modus Ponens: $\dfrac{p \Rightarrow q \quad p}{q}$.

### Question 4

$(p \land \neg q) \land (p \Rightarrow q)$

> | $p$ | $q$ | $\neg q$ | $p \land \neg q$ | $p \Rightarrow q$ | whole |
> |---|---|---|---|---|---|
> | T | T | F | F | T | **F** |
> | T | F | T | T | F | **F** |
> | F | T | F | F | T | **F** |
> | F | F | T | F | T | **F** |
>
> All F, so the formula is a **contradiction**. (Note $p \land \neg q \Longleftrightarrow \neg(p \Rightarrow q)$, so it has the form $\neg A \land A$.)

### Question 5

$(p \Rightarrow q) \land (p \Rightarrow r) \Longleftrightarrow p \Rightarrow (q \land r)$

> $(p \Rightarrow q) \land (p \Rightarrow r)$  
> $\Longleftrightarrow (\neg p \lor q) \land (p \Rightarrow r)$ … *Law of Implication*  
> $\Longleftrightarrow (\neg p \lor q) \land (\neg p \lor r)$ … *Law of Implication*  
> $\Longleftrightarrow \neg p \lor (q \land r)$ … *Distributive Law ($\lor$ over $\land$)*  
> $\Longleftrightarrow p \Rightarrow (q \land r)$ … *Law of Implication*

### Question 6

> | $p$ | $q$ | $p \lor q$ | $\neg p$ | $q$ |
> |---|---|---|---|---|
> | T | T | T | F | T |
> | T | F | T | F | F |
> | F | T | **T** | **T** | **T** ✓ |
> | F | F | F | T | F |
>
> Only row 3 has both premises true, and there the conclusion $q$ is true. So Disjunctive Syllogism is **valid**.

### Question 7

> (a) $p \land q$ (Conjunction, $\land$I).  
> (b) $p$ (Modus Ponens).  
> (c) $p$ (or $q$) (Addition, $\lor$I).  
> (d) $p$ (Double Negation, $\neg$E).  
> (e) $p \lor r$ (Constructive Dilemma).

### Question 8

> **(a)** $s$: Aoife studies; $p$: she passes the exam; $r$: she is granted a repeat; $g$: she progresses to Stage 2; $c$: she celebrates.
>
> **(b)** Premises $s \Rightarrow p$, $(p \lor r) \Rightarrow g$, $g \Rightarrow c$, $s$. Conclusion $c$.
>
> **(c)** Direct proof:
>
> 1. $s \Rightarrow p$ … Premise  
> 2. $(p \lor r) \Rightarrow g$ … Premise  
> 3. $g \Rightarrow c$ … Premise  
> 4. $s$ … Premise  
> 5. $p$ … From 1, 4, Modus Ponens  
> 6. $p \lor r$ … From 5, Addition  
> 7. $g$ … From 2, 6, Modus Ponens  
> 8. $c$ … From 3, 7, Modus Ponens
>
> *By contradiction:* assume $\neg c$; then $\neg g$ (3, MT), $\neg(p \lor r)$ (2, MT), $\neg p \land \neg r$ (De Morgan's 2nd), $\neg p$ (Simplification), $\neg s$ (1, MT), and $s \land \neg s \Longleftrightarrow false$ (Law of Contradiction). So $c$ (Reductio ad absurdum, Law of Negation). **Valid.**

### Question 9

> **Answer.** The **scope** of a quantifier is the extent of the formula over which the quantifier applies (the part in which its variable is bound). By convention it extends to the end of the line; brackets are used to enforce any other scoping. E.g. in $(\forall x \bullet bear(x) \land ferocious(x)) \Rightarrow \exists y \bullet fears(y, x)$ the last $x$ is outside the scope of $\forall x$.

### Question 10

> **Answer.** A **bound variable** is an occurrence of a variable that is introduced by a quantifier in the formula and lies within that quantifier's scope. A **free variable** is an occurrence not in the scope of any quantifier that introduces it.
>
> In $\forall x \bullet teaches(x, y) \land \exists z \bullet likes(z, x)$: $x$ is **bound** (both occurrences, as the scope of $\forall x$ runs to the end of the line), $z$ is **bound** (by $\exists z$), and $y$ is **free**.

### Question 11

> **(a)** $\forall x \bullet penguin(x) \Rightarrow bird(x) \land \neg flies(x)$  
> $penguin(pingu)$  
> $\therefore\ bird(pingu) \land \neg flies(pingu)$
>
> **(b)** $\exists x \bullet bird(x) \land swims(x)$  
> $\forall x \bullet swims(x) \Rightarrow wet(x)$  
> $\therefore\ \exists x \bullet bird(x) \land wet(x)$

### Question 12

> 1. $\forall x \bullet student(x) \Rightarrow (studies(x) \Rightarrow passes(x))$ … Premise  
> 2. $\exists x \bullet student(x) \land studies(x)$ … Premise  
> 3. $student(y) \land studies(y)$ … From 2, $\exists$E ($y$ an unknown)  
> 4. $student(y)$ … From 3, Simplification  
> 5. $studies(y)$ … From 3, Simplification  
> 6. $student(y) \Rightarrow (studies(y) \Rightarrow passes(y))$ … From 1, $\forall$E  
> 7. $studies(y) \Rightarrow passes(y)$ … From 6, 4, Modus Ponens  
> 8. $passes(y)$ … From 7, 5, Modus Ponens  
> 9. $\exists x \bullet passes(x)$ … From 8, $\exists$I

### Question 13

> Predicates (domain: club members): $swimmer(x)$, $runner(x)$, $fit(x)$.
>
> 1. $\forall x \bullet swimmer(x) \lor runner(x)$ … Premise  
> 2. $\forall x \bullet swimmer(x) \Rightarrow fit(x)$ … Premise  
> 3. $\exists x \bullet \neg fit(x)$ … Premise  
> **Prove:** $\exists x \bullet runner(x)$  
> 4. $\neg fit(y)$ … From 3, $\exists$E  
> 5. $swimmer(y) \Rightarrow fit(y)$ … From 2, $\forall$E  
> 6. $\neg swimmer(y)$ … From 5, 4, Modus Tollens  
> 7. $swimmer(y) \lor runner(y)$ … From 1, $\forall$E  
> 8. $runner(y)$ … From 7, 6, Disjunctive Syllogism  
> 9. $\exists x \bullet runner(x)$ … From 8, $\exists$I
>
> (If the premise is written $\neg\forall x \bullet fit(x)$, first apply Theorem 4 to get line 3.)

### Question 14

> **Formalisation.**  
> 1. $\forall x \bullet \forall y \bullet chef(x) \land cooks(x, y) \Rightarrow likes(x, y)$ … Premise  
> 2. $cooks(anna, curry)$ … Premise  
> 3. $\forall y \bullet spicy(y) \Rightarrow \neg likes(anna, y)$ … Premise  
> 4. $spicy(curry)$ … Premise  
> **Prove:** $\neg chef(anna)$
>
> **Proof by contradiction.**  
> 5. $chef(anna)$ … Assumption  
> 6. $chef(anna) \land cooks(anna, curry) \Rightarrow likes(anna, curry)$ … From 1, $\forall$E ($x := anna$, $y := curry$)  
> 7. $chef(anna) \land cooks(anna, curry)$ … From 5, 2, Conjunction  
> 8. $likes(anna, curry)$ … From 6, 7, Modus Ponens  
> 9. $spicy(curry) \Rightarrow \neg likes(anna, curry)$ … From 3, $\forall$E  
> 10. $\neg likes(anna, curry)$ … From 9, 4, Modus Ponens  
> 11. $likes(anna, curry) \land \neg likes(anna, curry) \Longleftrightarrow false$ … From 8, 10, Conjunction; Law of Contradiction  
> 12. $\neg chef(anna)$ … From 5–11, Reductio ad absurdum

### Question 15

$3 + 7 + 11 + \dots + (4n - 1) = n(2n + 1)$

> **Base case** $n = 1$: LHS $= 3$; RHS $= 1 \cdot 3 = 3$. True.
>
> **Inductive hypothesis:** $3 + 7 + \dots + (4k - 1) = k(2k + 1)$.
>
> **Inductive step:**
> $$3 + \dots + (4k - 1) + (4(k+1) - 1) = k(2k+1) + 4k + 3 = 2k^2 + 5k + 3 = (k+1)(2k+3) = (k+1)(2(k+1) + 1).$$
>
> Hence true for all $n \in \mathcal{N}$ by the First Principle of Mathematical Induction.

### Question 16

$\sum_{i=1}^{n} i^2 = \dfrac{n(n+1)(2n+1)}{6}$

> **Base case** $n = 1$: LHS $= 1$; RHS $= \frac{1 \cdot 2 \cdot 3}{6} = 1$. True.
>
> **Inductive hypothesis:** $\sum_{i=1}^{k} i^2 = \frac{k(k+1)(2k+1)}{6}$.
>
> **Inductive step:**
> $$\sum_{i=1}^{k+1} i^2 = \frac{k(k+1)(2k+1)}{6} + (k+1)^2 = \frac{(k+1)\left[k(2k+1) + 6(k+1)\right]}{6} = \frac{(k+1)(2k^2 + 7k + 6)}{6} = \frac{(k+1)(k+2)(2k+3)}{6},$$
> which is the RHS with $n = k + 1$ (since $2(k+1) + 1 = 2k + 3$). True for all $n \in \mathcal{N}$ by induction.

### Question 17

> - $Q$: a finite, non-empty set of states.  
> - $\Sigma$: a finite input alphabet.  
> - $\delta$: a mapping from $Q \times \Sigma$ into $\mathcal{P}(Q)$, the **set of subsets** of $Q$.  
> - $q_0 \in Q$: the initial state.  
> - $F \subseteq Q$: the set of final states.
>
> **Difference:** in a DFSA, $\delta$ maps $Q \times \Sigma$ into $Q$, giving at most one next state. In an NDFSA a state/symbol pair may have **several possible next states**, so its behaviour is not completely determined by the current state and input symbol. (For every NDFSA there is a DFSA accepting the same language.)
>
> An **$\varepsilon$-transition** is a transition that uses no input: the automaton changes state without reading a symbol. Every automaton with $\varepsilon$-transitions has an equivalent one without them.

### Question 18

> Paths to state 4: $s\,t\,o\,\{p, n\}$ and $t\,o\,\{p, n\}$.
>
> **stop, ston, top, ton** (4 strings).

### Question 19

> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|cat| q1((1))
>   q0 -->|cat| q2((2))
>   q1 -->|dog| q3((3))
>   q2 -->|cow| q2
>   q2 -->|pig| q4(((4))):::fin
>   q3 -->|hen| q4
>   q3 -->|hen| q5((5))
>   q5 -->|dog| q4
> ```
>
> **(b)**
>
> | | Sequence | States | Result |
> |---|---|---|---|
> | i | cat dog hen | 0 → 1 → 3 → 4 (also 0 → 1 → 3 → 5) | **accepted** |
> | ii | cat pig | 0 → 2 → 4 (path via 1 blocks on *pig*) | **accepted** |
> | iii | cat cow cow pig | 0 → 2 → 2 → 2 → 4 | **accepted** |
> | iv | cat dog hen dog | 0 → 1 → 3 → 5 → 4 (path via 4 blocks: no *dog* from 4) | **accepted** |
> | v | cat dog | 0 → 1 → 3 | **rejected** (3 ∉ F) |
> | vi | dog | no transition from 0 on *dog* | **rejected** |
> | vii | cat cow | 0 → 2 → 2 | **rejected** (2 ∉ F) |
> | viii | cat dog pig | 0 → 1 → 3, no transition on *pig* | **rejected** |
>
> **(c)** **Non-deterministic**: $\delta(0, cat) \in \{1, 2\}$ and $\delta(3, hen) \in \{4, 5\}$, so some state/symbol pairs have more than one next state.

### Question 20

> Language: $x\,x\,y^{+}(z \mid \varepsilon)$, i.e. $xxyy^{*}$ optionally followed by $z$.
>
> **(a)**
>
> ```mermaid
> flowchart LR
>   classDef hide fill:none,stroke:none
>   classDef fin stroke-width:3px
>   S[start]:::hide --> q0((0))
>   q0 -->|x| q1((1))
>   q1 -->|x| q2((2))
>   q2 -->|y| q3(((3))):::fin
>   q3 -->|y| q3
>   q3 -->|z| q4(((4))):::fin
> ```
>
> **(b)**
>
> | $\delta$ | x | y | z |
> |---|---|---|---|
> | →0 | 1 | – | – |
> | 1 | 2 | – | – |
> | 2 | – | 3 | – |
> | 3* | – | 3 | 4 |
> | 4* | – | – | – |
>
> **(c)** $Q = \{0, 1, 2, 3, 4\}$, $\Sigma = \{x, y, z\}$, $q_0 = 0$, $F = \{3, 4\}$, $\delta(0, x) = 1$, $\delta(1, x) = 2$, $\delta(2, y) = 3$, $\delta(3, y) = 3$, $\delta(3, z) = 4$.
