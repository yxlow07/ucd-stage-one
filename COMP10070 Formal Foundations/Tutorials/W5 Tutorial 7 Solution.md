**Low Yu Xuan 26115598 (7/10/2026)**
1. a)

| p   | q   | p ∨ q |
| --- | --- | ----- |
| T   | T   | T     |
| T   | F   | T     |
| F   | T   | T     |
| F   | F   | F     |
b)

| p   | q   | p ∧ q |
| --- | --- | ----- |
| T   | T   | T     |
| T   | F   | F     |
| F   | T   | F     |
| F   | F   | F     |
c)

| p   | q   | ¬p  | ¬q  | ¬p ∨ ¬q |
| --- | --- | --- | --- | ------- |
| T   | T   | F   | F   | F       |
| T   | F   | F   | T   | T       |
| F   | T   | T   | F   | T       |
| F   | F   | T   | T   | T       |
d)

| p   | q   | p ∧ q | ¬(p ∧ q) |
| --- | --- | ----- | -------- |
| T   | T   | T     | F        |
| T   | F   | F     | T        |
| F   | T   | F     | T        |
| F   | F   | F     | T        |
e)

| p   | q   | ¬p  | ¬q  | ¬p ∧ ¬q |
| --- | --- | --- | --- | ------- |
| T   | T   | F   | F   | F       |
| T   | F   | F   | T   | F       |
| F   | T   | T   | F   | F       |
| F   | F   | T   | T   | T       |
f)

| p   | q   | p ∨ q | ¬(p ∨ q) |
| --- | --- | ----- | -------- |
| T   | T   | T     | F        |
| T   | F   | T     | F        |
| F   | T   | T     | F        |
| F   | F   | F     | T        |
2. ¬(p ∨ q) ∨ (¬p ∧ q) ⇔ ¬p
	¬(p ∨ q) ∨ (¬p ∧ q) ⇔ (¬p ^ ¬q) v (¬p ^ q) - De Morgan's 2nd Law
					⇔ ¬p ^ (¬q v q) - Distributive law of ^
					⇔ ¬p ^ (¬q v q) - Law of commutativity of v
					⇔ ¬p ^ true - Law of exclusion of middle
					⇔ ¬p - Law of Simplification I
3. p ⇔ q ⇔ (p ⇒ q) ∧ (q ⇒ p) - Law of Equivalence
		⇔ (q ⇒ p) ∧ (p ⇒ q) - Law of Commutativity
		⇔ q ⇔ p - Law of Equivalence
4. p ⇒ q ⇔ ¬p ∨ q - Law of Implication
		⇔ q ∨ ¬p - Law of commutativity of ∨
		⇔ ¬(¬q) ∨ ¬p - Law of negation
		⇔ ¬q ⇒ ¬p - Law of commutativity of ∨
5. (p ∨ q) ∧ (¬p ∨ q) ⇔ (q ∨ p) ∧ (¬p ∨ q) Law of Commutativity of ∨
				⇔ (q ∨ p) ∧ (q ∨ ¬p) Law of Commutativity of ∨ 
				⇔ q ∨ (p ∧ ¬p)  Distributive Law of ∨
				⇔ q ∨ false Law of Contradiction 
				⇔ q Law of Simplification I