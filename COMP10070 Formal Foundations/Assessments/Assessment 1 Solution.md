1. A proposition is the underlying meaning of a declarative sentence, which is either true or false
2. a) It is a proposition. It is true.
	b) Not a proposition
	c) It is a proposition. It is false.
	d) It is a proposition. It is true.
	e) It is a proposition. It is false.
3. A formula is a sentence made up of alphabets of the language, which can be the symbols or alphabets or identifiers, punctuations and connectives.
4. A well-formed formula is a formula that is made up of strictly the defined alphabets or symbols of the language and follow the syntax rules or grammatical rules of the language.
5. a) Not a well-formed formula, ¬ symbol is not in front of a symbol, ∧ has only one conjunct. There are two ∧ together with no symbols in between
	b) Well-formed formula
	c) Not a well-formed formula, 2 and 3 are not identifiers of the language.
	d) Well-formed formula
	e) Not a well-formed formula, ∨ is not connecting two disjuncts, only one disjunct is present.
6. Truth tables for propositional connectives

| p   | ¬p  |
| --- | --- |
| T   | F   |
| F   | T   |

| p   | q   | p ∧ q |
| --- | --- | ----- |
| T   | T   | T     |
| T   | F   | F     |
| F   | T   | F     |
| F   | F   | F     |

| p   | q   | p ∨ q |
| --- | --- | ----- |
| T   | T   | T     |
| T   | F   | T     |
| F   | T   | T     |
| F   | F   | F     |

| p   | q   | p ⇒ q |
| --- | --- | ----- |
| T   | T   | T     |
| T   | F   | F     |
| F   | T   | T     |
| F   | F   | T     |

| p   | q   | p ⇔ q |
| --- | --- | ----- |
| T   | T   | T     |
| T   | F   | F     |
| F   | T   | F     |
| F   | F   | T     |
7. a) p ∧ (p ∨ q)

| p   | q   | (p ∨ q) | p ∧ (p ∨ q) |
| --- | --- | ------- | ----------- |
| T   | T   | T       | T           |
| T   | F   | T       | T           |
| F   | T   | T       | F           |
| F   | F   | F       | F           |
	b) p ⇒ ¬p

| p   | ¬p  | p ⇒ ¬p |
| --- | --- | ------ |
| T   | F   | F      |
| F   | T   | T      |

8. a) p ∧ q ∧ ¬q

| p   | q   | ¬q  | p ∧ q | p ∧ q ∧ ¬q |
| --- | --- | --- | ----- | ---------- |
| T   | T   | F   | T     | F          |
| T   | F   | T   | F     | F          |
| F   | T   | F   | F     | F          |
| F   | F   | T   | F     | F          |
p ∧ q ∧ ¬q is a **contradiction proposition**, all false in final column of truth table
	b) p ∨ q ∧ ¬q

| p   | q   | ¬q  | q ∧ ¬q | p ∨ q ∧ ¬q |
| --- | --- | --- | ------ | ---------- |
| T   | T   | F   | F      | T          |
| T   | F   | T   | F      | T          |
| F   | T   | F   | F      | F          |
| F   | F   | T   | F      | F          |
p ∨ q ∧ ¬q is a **contingent proposition** because there is both true and false in the final column of the truth table
	c) p ∧ q ∨ ¬q

| p   | q   | ¬q  | p ∧ q | p ∧ q ∨ ¬q |
| --- | --- | --- | ----- | ---------- |
| T   | T   | F   | T     | T          |
| T   | F   | T   | F     | T          |
| F   | T   | F   | F     | F          |
| F   | F   | T   | F     | T          |
p ∧ q ∨ ¬q is a **contingent proposition** because there is both true and false in the final column of the truth table

9. a) ¬(p ∨ q) ⇐→ ¬¬p ∧ q

| p   | q   | ¬p  | ¬¬p | (p ∨ q) | ¬(p ∨ q) | ¬¬p ∧ q |
| --- | --- | --- | --- | ------- | -------- | ------- |
| T   | T   | F   | T   | T       | F        | T       |
| T   | F   | F   | T   | T       | F        | F       |
| F   | T   | T   | F   | T       | F        | F       |
| F   | F   | T   | F   | F       | T        | F       |
The above is **not logically equivalent**, because the final two column of the truth table is not the same, they don't have the same truth values.
	b) ¬q ∧ (r ∨ ¬s) ⇐→ s ∧ (q ∨ ¬r)

| q   | r   | s   | ¬q  | ¬r  | ¬s  | (q ∨ ¬r) | (r ∨ ¬s) | ¬q ∧ (r ∨ ¬s) | s ∧ (q ∨ ¬r) |
| --- | --- | --- | --- | --- | --- | -------- | -------- | ------------- | ------------ |
| T   | T   | T   | F   | F   | F   | T        | T        | F             | T            |
| T   | T   | F   | F   | F   | T   | T        | T        | F             | F            |
| T   | F   | T   | F   | T   | F   | T        | F        | F             | T            |
| T   | F   | F   | F   | T   | T   | T        | T        | F             | F            |
| F   | T   | T   | T   | F   | F   | F        | T        | T             | F            |
| F   | T   | F   | T   | F   | T   | F        | T        | T             | F            |
| F   | F   | T   | T   | T   | F   | T        | F        | F             | T            |
| F   | F   | F   | T   | T   | T   | T        | T        | T             | F            |
The above is **not logically equivalent**, because the final two column of the truth table is not the same, they don't have the same truth values.

10. (p ∨ q) ∧ (¬p ∨ q) ⇐→ q
	(p ∨ q) ∧ (¬p ∨ q) 
	⇐→ (q ∨ p) ∧ (¬p ∨ q) Law of Commutativity of ∨
	⇐→ (q ∨ p) ∧ (q ∨ ¬p) Law of Commutativity of ∨
	⇐→ q ∨ (p ∧ ¬p) Distributive law of ∨
	⇐→ q ∨ false Law of Contradiction
	⇐→ q Law of Simplification I

**I declare that all material in this assessment is my own work.**
Name: Low Yu Xuan
Student Number: 26115598
Signature: ![[Pasted image 20261008113449.png]]