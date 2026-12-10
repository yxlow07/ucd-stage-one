**COMP10070 Formal Foundations 1**
**Module Coordinator: John Dunnion**

Marks Distribution
- Tutorial Sheets: 15%
- Attendance in Tutorials: 5%
- Assessments: 80%
	- 10% + 20% + 20% + 20% + 30 % = 80%

### Module Outline
- *Introduction/Overview* 
- *Propositional logic as a language* 
- *Transformational proofs* 
- Deductive proofs 
- Predicate Logic 
- Predicates and Quantifiers 
- Further predicate logic 
- Interpretation of formulæ 
- Proofs in predicate logic 
- Proof by mathematical induction 
- Finite-state theory 

### Definitions
Link
### Problems with Natural Languages*
- Natural language is **expressive** and **flexible** but **ambiguous** and **imprecise**
- There is **more than 1** natural language, but 1 precise one is better
- ***Language of logic????***
- Syntactic/Semantic/Pragmatic Issues: Two negatives make a positive (not really), two positive make a positive...
### Logic
- Concentrate on the correctness of the argument form, irrespective of the discipline under study
- Avoid being involved in the logic of subject matter
- Address the form of the argument, not the content, is the function of logic
- Argument forms
	- Analysis of argument to identify the structure
	- Make judgement as to whether argument is acceptable or not, referred to as *validity*
- A program can be viewed as *argument*
	- Inputs -> Outputs
	- Correctness is when program produces correct results if the input data conforms to the stated specification
- Abstract form
	- Remove all subject matters and repetitive clauses -> define a symbol to represent it
	- Allows reasoning about *validity* independent from factual truth of clauses
	- Has two correctness: 1. Validity of abstract argument; 2. Correctness of material truth
- Allows CS to perform SoC design principle
### Arguments**
> **Argument**
> Relationship between statements, ordered in a way so that some sentences (*premises*) serve as basis to accept another statement (*conclusion*)
- **Deductive argument**: Justified conclusion relying on basis of the premises
- **Inductive argument**: Generalization of particular instances of knowledge, on basis of strong but inconclusive evidence??
- All arguments can be either *valid* or *invalid*
- Two forms: *Actual form* (sentence) and *Abstract form* (symbols)

### Propositional Logic
> **Proposition** - *Smallest building blocks for constructing arbitrarily complex statements*
> Definition: Underlying meaning of a declarative sentence, which is either true or false
- Propositions can be assigned truth values

> **Prime propositions**
> Most basic type of propositions, basic building blocks which are used to construct complex expressions

> **Compound propositions**
> Complex expressions constructed using prime propositions

### Propositional Connectives
'* Ordered in precedence rules, brackets override

| Symbol | Name         | Definition                                                                                  |
| ------ | ------------ | ------------------------------------------------------------------------------------------- |
| ¬      | Negation     | ¬p is *true* if and only if p is *false*                                                    |
| ∧      | Conjunction  | p ∧ q is *true* if and only if both p and q are *true*, p and q are called **conjuncts**    |
| ∨      | Disjunction  | p ∨ q is *true* if and only if p is *true* or q is *true*, p and q are called **disjuncts** |
| ⊕      | Exclusive OR | (p v q) ^ ¬(p ^ q)                                                                          |
| ⇒      | Implication  | p ⇒ q is *false* if and only if p is *true* and q is *false*                                |
| ⇔      | Equivalance  | p ⇔ q is *true* if and only if p and q have the *same truth value.*                         |
'* Formalization means writing the argument in abstract form and using propositional connectives
### Language
> Language is a set (finite or infinite) of sentences, each finite in length and constructed out of a finite set of elements

- To define a language, we need:
	- Alphabets/symbols/identifiers
	- Rules for the syntax (Grammar)
	- Semantic interpretation (Giving meaning to well-formed sentences)
- Grammatical sentence: Well formed word-strings

> **Formula**
> Sentence (in this case, in propositional logic) written using the alphabet of the language (*symbols/identifiers*, *punctuation* and *propositional connectives*)

> **Well-formed Formula**
>  Formula that uses only the alphabet of the language and *obeys the grammatical rules* given in the syntax of the language
### Truth tables

| p   | q   | ¬q  | p^¬q | q v p | p^¬q ⇒ q v p  |
| --- | --- | --- | ---- | ----- | ------------- |
| T   | T   | F   | F    | T     | T             |
| T   | F   | T   | T    | T     | T             |
| F   | T   | F   | F    | T     | T             |
| F   | F   | T   | F    | F     | T (tautology) |
> In truth tables, all prime propositions **must be** written in **alphabetical order**
> Even intermediatory columns need to be included, such as **true**

> **Tautology/Valid Proposition**
> Compound proposition which is true under all possible assignments of truth values to its prime propositions

> **Contradiction/Inconsistent Proposition**
> Compound proposition which is false under all possible assignments of truth values to its prime propositions

> **Contingent Proposition**
> Compound proposition which is neither a tautology nor a contradiction

### Logical Proofs
> **Logical Equivalence**
> Two formulae is logically equivalent iff their equivalence is a tautology

> **Logical Implication**
> Formulae p logically imply formulae q iff their implication is a tautology

### Logical Laws
- Commutative laws (Flipping sides on the symbol)
	- p ∧ q ≡ q ∧ p
	- p ∨ q ≡ q ∨ p
- Associative laws (Only associative through same symbols)
	- p ∧ (q ∧ r) ≡ (p ∧ q) ∧ r
	- p ∨ (q ∨ r) ≡ (p ∨ q) ∨ r
- Distributive laws (Work both ways, like multiplication)
	- p ∨ (q ∧ r) ≡ (p ∨ q) ∧ (p ∨ r)
	- p ∧ (q ∨ r) ≡ (p ∧ q) ∨ (p ∧ r) 
- De Morgan's Law (Diff between 1st and 2nd is basically order of precedence.. distribute ¬ and flip inner symbol)
	- 1st: ¬(p ∧ q) ≡ ¬p ∨ ¬q
	- 2nd: ¬(p ∨ q) ≡ ¬p ∧ ¬q
	- Note: Not necessarily 2 elements only, can be p,q,r
- Law of Negation / Involution Law
	- ¬(¬p ) ≡ p
- Law of Excluded Middle (Complement Law)
	- p ∨ ¬p ≡ true
- Law of Contradiction (Complement Law)
	- p ∧ ¬p ≡ false
- Law of Implication 
	- p ⇒ q ≡ ¬p ∨ q 
- Contrapositive Law 
	- p ⇒ q ≡ ¬ q ⇒ ¬p 
- Law of Equivalence 
	- (p ⇔ q) ≡ (p ⇒ q) ∧ (q ⇒ p)
- Idempotence
	- p ∨ p ≡ p 
	- p ∧ p ≡ p
- Law of Simplification I
	- p ∧ true ≡ p 
	- p ∨ true ≡ true 
	- p ∧ false ≡ false 
	- p ∨ false ≡ p
- Law of Simplification II
	- p ∨ (p ∧ q) ≡ p 
	- p ∧ (p ∨ q) ≡ p

> **Rule of Substitution**
> Substitute logically equivalent formula for a sub-formulae w/o changing its meaning

> **Rule of Transitivity**
> If p ≡ q and q ≡ r then p ≡ r


### Proofs and Arguments
#### Proofs
`if..else` statements can be rewritten to logical statements
```
if P then S1
else if Q then S2
else if R then S3
else S4
```
can be rewritten as
```
if P then S1
else if ¬P ^ Q then S2
else if ¬P ^ ¬Q ^ R then S3
else if ¬P ^ ¬Q ^ ¬R then S4
```
'* we call the conditions v weaker than ^
'* i.e. `¬P ^ ¬Q ^ ¬R` is stronger than `¬(P ^ Q ^ R)` because after DM1st Law, `¬P v ¬Q v ¬R` where OR is weaker than AND

#### Arguments
- Deduction: Justified conclusion relying only on basis of premises
- Induction: Generalization of particular knowledges, based on strong but inconclusive evidence
- Premise ${}\to{}$ Conclusion

### Deductive Proofs
> Establish validity of an argument by using simpler arguments (*inference rules*) that are valid

- **Inference rules**: Primitive valid argument form, which enables elimination (E) or introduction (I) of logical connective
- Most inference rules are logical implications, ⇛
- Logical laws are logical equivalences ⇔, which is different from inference rules

#### Structure of Inference Rules
- Each rule has 2 parts, separated by horizontal line
	- Top: List of formulæ that must already appear in the proof in order that inference rules can be applied, each variable can stand for arbitrarily complex proposition
	- Bottom: Formula that can be deduced application of inference rule
- Validity: If all premises are true, then conclusion must also be true
- We only examine the line where **all premises are true**
	- This is because the only way implication can fail is when `T => F`, where all premises need to be T, as `F => T` is vacuously true, 
- Structure of truth table, implication of premises and conjunction should be tautology

| Prime props | Premises | Premises (conjuct) | Conclusion | Implication                            |
| ----------- | -------- | ------------------ | ---------- | -------------------------------------- |
| p, q        | p, q     | p ^ q              | p ^ q      | p ^ q ⇒ p ^ q<br>premise => conclusion |
### Inference Rules

| Rule | Definition                                                                                                       | Name + Explanation                                                                                                                                                                |
| ---- | ---------------------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| ∧_I  | p<br>q<br>------<br>p ^ q                                                                                        | **Conjunction Introduction**<br>If we know p is true and q is true, p ^ q must be true                                                                                            |
| ∧_E  | p ∧ q<br>------<br>p<br><br>p ∧ q<br>------<br>q                                                                 | **Simplification** (Conjunction Elimination)<br>If we know p ^ q is true, we can remove one of them since we know both p and q both must be true                                  |
| ∨_I  | p<br>------<br>p ∨ q                                                                                             | **Addition** (Disjunction Introduction)<br>If we know p is true, appending any premises to it with OR guarantees the whole statement to be true                                   |
| ∨_E  | p ∨ q <br>¬p<br>------<br>q                                                                                      | **Disjunctive syllogism**<br>If we know p is false, p v q is true, q must be true                                                                                                 |
| ⇒ _E | p ⇒ q <br>p <br>-------<br>q                                                                                     | **Modus Ponens**<br>If we know p implies q and p will occur, q must be true                                                                                                       |
| ⇒ _E | p ⇒ q <br>¬q <br>------<br>¬p                                                                                    | **Modus Tollens**<br>If we know p implies q, and q is false, that means p cannot be true                                                                                          |
| ¬_E  | p<br>¬p<br>----<br>q<br>                                                                                         | **Contradiction**<br>Proof:<br>p is true. By ∨_I, p v q is true. However, ¬p, by ∨_E, q is left.                                                                                  |
| ¬_E  | ¬¬p <br>-----<br>p                                                                                               | **Double Negation**<br>If we know not not p is true, p is true                                                                                                                    |
| ⇔ _I | p ⇔ q <br>q ⇔ r <br>--------<br>p ⇔ r                                                                            | **Transitivity of Equivalence**<br>If p is equivalent to q and q is equivalent to r, p must be equivalent to r                                                                    |
| ⇔ _E | p ⇔ q <br>--------<br>p ⇒ q<br><br>p ⇔ q <br>--------<br>q ⇒ p                                                   | **Law of Equivalence**<br>Expand $(p \iff q) \iff (p \implies q) \wedge (q \implies p)$, using ∧_E to eliminate either side.                                                      |
| ⇒ _I | p, q, . . . , r , s ⊢ t <br>----------------<br>p, q, . . . , r ⊢ s ⇒ t                                          | **Deduction Theorem**<br>$A\vdash B$ means from A we can derive B.<br><br>From a lot of premises, we assume *s*, and we prove *t* is true, so we can conclude that $s \implies t$ |
| ¬_I  | p, q, . . . , r , s ⊢ t <br>p, q, . . . , r , s ⊢ ¬t <br>-------------------------------<br>p, q, . . . , r ⊢ ¬s | **Reductio ad absurdum**<br>By using assumption *s*, we prove *t* is true and false, contradiction! Therefore we conclude *s* must be false!                                      |
| ⇒_E  | p ⇒ q <br>q ⇒ r <br>-------<br>p ⇒ r                                                                             | **Hypothetical Syllogism**<br>If we know a implies b and b implies c, logically, a must imply c, proven by (p ⇒ q) ∧ (q ⇒ r) ≡ p ⇒ r                                              |
Deductive proofs mean using just the normal laws
Conditional proofs mean using assumptions (Deduction Theorem)
Indirect proofs mean using assumptions (Reductio ad absurdum)

Techniques
- When using conditional proofs, assume the prior to proof the latter
- When using indirect proof, assume the negated conclusion
	- E.g. `Derive ~q` ${}\to{}$ `Assume ~~q = q` 
### Predicates
> Nissanke (1999:81 ff): We can talk about objects in terms of their attributes or properties and their relationships with each other.

> **Predicates**
> Attributes or relationships of an object

>**N-ary predicates**
>An n-ary predicate is a predicate involving n objects expressing a relationship among them

#### Turning predicates into language
- `adult(X) ^ tall(X)`: X is a tall adult
- `adult(X) => tall(X)`: X is tall if he is an adult / If  X is an adult, then he is tall

> **Quantifiers**
> Symbols used to indicate whether a variable applies to all objects or some objects

| Symbol | Name                   | Usage                             |
| ------ | ---------------------- | --------------------------------- |
| ∀      | Universal quantifier   | For all things                    |
| ∃      | Existential quantifier | There exists                      |
| •      | Connector              | Connect quantifier and predicates |
##### Predicate vs Proposition
Predicate is the attributes or relationships of an **unknown** object
Proposition is a **sentence** that describes a **specific object**
E.g.
∀x • adult(X): All people are adults ${}\to{}$ predicate
adult(John): John is an adult ${}\to{}$ proposition
#### Scope of Quantifiers
> **Scope of a Quantifier**
> The extent over which the quantifier applies in a formula

Assume it extends to end of line / using brackets to enforce patterns
E.g.
∀x • (bear(x) ^ ferocious(x) ⇒ ∃y • fears(y, x))
All ferocious bears are feared by some y.

∀x • (bear(x) ^ ferocious(x)) ⇒ ∃y • fears(y,x)
If all bears are ferocious, then some x is feared by someone

#### Bound and Free Variables
> **Bound variable**
> Occurrence of a variable which has been introduced by a quantifier in that formula and lies within the scope of the quantifier

> **Free variable**
> Occurrence of a variable which does not lie within the scope of any of the quantifiers appearing in that formula

#### Types of Values
A type `R` can be introduced to bound the variable by writing `x:R` with the meaning `x` has type `R`
E.g.
${}\forall x:\mathbb{N}\bullet x>0{}$ means for all natural number x, x is greater than 0

### Predicate Theorems

| Theorem                                                                                                | Proof         |
| ------------------------------------------------------------------------------------------------------ | ------------- |
| ${}\forall x \bullet p(x) \land q(x) \equiv (\forall x \bullet p(x)) \land (\forall x \bullet q(x)){}$ | **Theorem 1** |
| ${}\exists x \bullet p(x) \lor q(x) \equiv (\exists x \bullet p(x)) \lor (\exists x \bullet q(x)){}$   | **Theorem 2** |
| ${}\lnot \exists x\bullet p(x) \equiv \forall x \bullet \lnot p(x){}$                                  | **Theorem 3** |
| ${}\lnot \forall x \bullet p(x) \equiv \exists x \bullet \lnot p(x){}$                                 | **Theorem 4** |
> **Genuine Variables**
> Free variable, the universal quantification of which yields a true formula

E.g. ${}x * x = x^2{}$ is true for **all x**

> **Unknown**
> Free variable, the existential quantification of which yields a true formula

E.g. ${}x+2 = 2x{}$ is only true for **one value of x** 

| Theorem             | Description            |
| ------------------- | ---------------------- |
| ${}\forall \_{E}{}$ | **Instantiation**      |
| ${}\exists \_{E}{}$ | **Instantiation**      |
| ${}\forall \_{I}{}$ | **Generalization**<br> |
| ${}\exists \_{I}{}$ | **Specialization**     |
##### Freeing variables
It's always ok to free universal quantifiers, since they hold for all values of the variable
${}\forall x \bullet young(x) {}$ we can free the variable ${}x{}$ 
${}young(y){}$ can be a genuine variable or an unknown
${}young(Peter){}$ is a valid conclusion

However, this doesn't work for existential quantifiers
${}\exists x \bullet young(x){}$
${}young(y){}$ will be an unknown since it is existential quantification
${}young(Peter){}$ is not a valid conclusion since we can't guarantee Peter is in the domain of ${}\exists{}$ 

##### Strength of a Claim
${}\forall{}$ precedes over ${}\exists{}$, and their order matters too. 
Always eliminate ${}\exists{}$ before ${}\forall{}$
### Tips for Predicate Proofs
1. Do not assume property holds for a constant when eliminating existential quantification. 
	${}\exists x\bullet p(x) \to p(a){}$ where a is a constant is **invalid**
2. When eliminating ${}\exists{}$, do not instantiate with existing free variable
	$$
	\begin{array}{l@{\qquad}r}
	\forall x \bullet p(x) & \text{Premise} \\
	\exists x \bullet q(x) & \text{Premise} \\
	p(y) & \forall \_{E} \\
	q(z) & \exists \_{E}
	\end{array}
	$$
	is **valid** because we free both ${}y, z{}$ as two separate variables
3. Do not generalize based on constant or unknown
	${}p(a) \to \forall x \bullet p(x){}$ where a is a constant is **invalid**
	${}p(y) \to \forall x \bullet p(x){}$ where y is an unknown is **invalid**
4. Do not generalize based on eliminating ${}\exists{}$ even if variable is genuine since it might create a **stronger claim** than what we started with. Can think of eliminating ${}\exists{}$ means tying the unknown to the variable, making it unable to generalize
	$$
	\begin{array}{l@{\qquad}r}
	\forall x \bullet \exists y \bullet p(x,y) & \text{Premise}\\
	\exists y \bullet p(x,y) & \forall \_{E} \\
	p(x,y) & \exists \_{E} \\
	\forall x \bullet p(x,y) & \text{Invalid Step}
	\end{array}
	$$ 
5. Within scope of assumption, don't generalise on basis of the variable appearing in assumption	
$$
	\begin{array}{l@{\qquad}r}
	p(x) & \text{Assumption} \\
	\forall y \bullet p(y) & \text{Invalid}
	\end{array}
	$$

	This is invalid because we are assuming **some** x that has the property p, which is **not all** x
6. Every instantiation, whether ${}\forall{}$ or ${}\exists{}$ must always be done with a free variable (Basically just don't use the same name)
7. Binding of new quantified variable through intro of ${}\forall{}$ or ${}\exists{}$ by an unintended quantifier (Also just use a different variable)

#### Proof Technique
1. Eliminate negation before quantifiers
2. Eliminate quantifiers
3. Use logical laws / inference rules
4. Reintroduce quantifiers

### Mathematical Induction
#### First Principle of Mathematical Induction
Let ${}p(k){}$ be the predicate and ${}p(1){}$ the conjecture corresponding to the base case
${}\text{1. } p(1) \text{ is true}{}$
${}\text{2. For any } k>1, p(k-1) \text{ is true implies that } p(k) \text{ is true}{}$
Then,
${}p(k) \text{ is true for all } k >1{}$

Working:
1. Base case, ${}n=1{}$
2. Induction case
	1. Induction hypothesis: Assume conjecture is true for ${}n=k-1{}$
	2. Prove that the conjecture is true for ${}n=k{}$
	3. The conjecture is true for ${}n=k{}$ if its true for ${}n=k-1{}$
3. Conclusion: Therefore by the 1st Principle of Mathematical Induction, the conjecture is true for all ${}n\geq 1{}$
### Finite State Automata
> **Finite State Automata**
> Computing device that receives a string of inputs, reads the string 1-by-1 and from left-to-right, after last symbol halts and either *accept* or *reject* the input

**Formal Definition**
A deterministic finite state automaton is a quintuple
${}DFSA = <Q, \Sigma, \delta, q_{0}, F>{}$
- ${}Q: \text{A finite, nonempty set of states}{}$
- ${}\forall \Sigma: \text{A finite input alphabet}{}$
- ${}\forall \delta: \text{A mapping from }Q \times \Sigma \text{ into }Q{}$
- ${}q_{0} \in Q: \text{The initial state}{}$
- ${}F \subseteq Q: \text{The set of final states}{}$
#### Transition Matrix
Example:
$$
\begin{array}{c|cc}
 & a & b \\
 \hline 
0 & 1 \\
1 &  & 2 \\
2 & 3 & 2 \\
3
\end{array}
$$
![[Pasted image 20261208205541.png]]
#### Accepted Strings
For the above diagram, the FSA accepts ${}ab^+a{}$, where ${}^+{}$ means Kleene ${}^+{}$ where it means it accepts 1-n iterations of b. We can also write it as ${}abb^*a{}$ where ${}^*{}$ mean Kleene ${}^*{}$ and it means it accepts 0-n iterations of b.
#### Non-deterministic Finite State Automata
It has more than one possible next state, at some point in the machine.

A nondeterministic finite state automaton is a quintuple
${}NDFSA = <Q, \Sigma, \delta, q_{0}, F>{}$
Where:
- ${}Q: \text{A finite, nonempty set of states}{}$
- ${}\forall \Sigma: \text{A finite input alphabet}{}$
- ${}\forall \delta: \text{A mapping from Q} \times \Sigma \text{ into } \wp(Q){}$
- ${}q_{0}\in Q: \text{The initial state}{}$
- ${}F \subseteq Q: \text{The set of final states}{}$

Alternative notational models
- Formal quintuple notation
- State transition diagram
- Transition table
- Regular expression

Potential Problems for FSA
- State explosion: Too much details added
- Uncertainty: Hard to model real life
- Unrealistic loops: Infinite loops that terminates eventually
#### FSAs with Output
Output may be associated with:
- Transition: **Mealy machine** (top)
- State: **Moore machine** (bottom)
![[Pasted image 20261208211948.png]]
How to read the above state diagram:
- Mealy machine: `a:d` is the transition, meaning if we read `a`, we output `d`
- Moore machine: `d0` is the state, meaning if we reach `0`, we output `d`
#### Finite State Transducers
Finite machine which refers to two tapes
- One input tape
- One output tape
**Formal Definition**
A deterministic finite state transducer is a sextuple
${}DFST= <Q, \Sigma, \Delta, \delta, q_{0}, F>{}$
where
- ${}Q: \text{A finite, nonempty set of states}{}$
- ${}\Sigma, \text{A finite input alphabet}{}$
- ${}\Delta: \text{A finite output alphabet}{}$
- ${}\delta: \text{A mapping from }Q\times\Sigma \text{ into }Q\times\Delta^*{}$
- ${}q_{0} \in Q : \text{The initial state}{}$
- ${}F\subseteq Q: \text{The set of final states}{}$

Only a ${}\delta{}$ is defined in this case, which scans symbols from ${}\Sigma{}$ and ${}\Delta{}$.
However, we can separate ${}\delta \to \delta, \lambda{}$ where the former maps ${}Q\times\Sigma{}$ and the latter maps ${}Q\times\Delta{}$