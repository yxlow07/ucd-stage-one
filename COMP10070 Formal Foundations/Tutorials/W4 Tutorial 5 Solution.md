**Low Yu Xuan 26115598 (2/10/2026)**
1. Definitions
	a) Tautology proposition: A compound proposition which is true under all possible assignments of truth values to its prime proposition
	b) Contradiction proposition: A compound proposition which is false under all possible assignments of truth values to its prime proposition
	c) Contingent proposition: A compound proposition which is neither a tautology nor a contradiction.
2. No.
3. Truth tables
	a) ¬(¬p) ⇔ p

| p   | ¬p  | ¬(¬p) | ¬(¬p) ⇔ p |
| --- | --- | ----- | --------- |
| T   | F   | T     | T         |
| F   | T   | F     | T         |
	b) p ⇒ q ⇔ ¬p ∨ q

| p   | q   | ¬p  | p ⇒ q | ¬p ∨ q | p ⇒ q ⇔ ¬p ∨ q |
| --- | --- | --- | ----- | ------ | -------------- |
| T   | T   | F   | T     | T      | T              |
| T   | F   | F   | F     | F      | T              |
| F   | T   | T   | T     | T      | T              |
| F   | F   | T   | T     | T      | T              |

4. Truth tables
	a) p ∧ q ⇔ ¬(q ∨ p)

| p     | q   | p ^ q | q v p | ¬(q ∨ p) | p ∧ q ⇔ ¬(q ∨ p) |
| ----- | --- | ----- | ----- | -------- | ---------------- |
| T<br> | T   | T     | T     | F        | F                |
| T     | F   | F     | T     | F        | T                |
| F     | T   | F     | T     | F        | T                |
| F     | F   | F     | F     | T        | F                |
Final column is all F so they are not logically equivalent
	b) p ∧ (q ∨ ¬r) ⇔ ¬q ∧ (r ∨ ¬p)

| p   | q   | r   | ¬p  | ¬q  | ¬r  | (q v ¬r) | (r ∨ ¬p) | p ∧ (q ∨ ¬r) | ¬q ∧ (r ∨ ¬p) |
| --- | --- | --- | --- | --- | --- | -------- | -------- | ------------ | ------------- |
| T   | T   | T   | F   | F   | F   | T        | T        | T            | F             |
| T   | T   | F   | F   | F   | T   | T        | F        | T            | F             |
| T   | F   | T   | F   | T   | F   | F        | T        | F            | T             |
| T   | F   | F   | F   | T   | T   | T        | F        | T            | F             |
| F   | T   | T   | T   | F   | F   | T        | T        | F            | F             |
| F   | T   | F   | T   | F   | T   | T        | T        | F            | F             |
| F   | F   | T   | T   | T   | F   | F        | T        | F            | T             |
| F   | F   | F   | T   | T   | T   | T        | T        | F            | T             |
Final 2 columns are not logically equivalent