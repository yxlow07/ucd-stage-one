**Low Yu Xuan 26115598 (21 Oct 2026)**

1. Prime propositions
	c: You are a crustacean
	b: You have bones
	w: You would wriggle along the ground
	
	If you are not a crustacean then you have bones or you would wriggle along the ground.
	**¬c => (b v w)**
	If you are not a crustacean and you do not have bones then you would wriggle along the ground.
	**(¬c ^ ¬b) => w**
	
	Proof **¬c => (b v w)** <=> **(¬c ^ ¬b) => w**
	1. ¬c => b v w 
	2. ¬¬c v b v w .. Implication Law
	3. c v b v w .. Law of Negation
	4. ¬¬(c v b) v w .. Law of Associativity of v and Negation
	5. ¬(¬c ^ ¬b) v w .. De Morgan's 2nd Law
	6. (¬c ^ ¬b) => w .. Implication Law
2. (p ∧ q) ∨ r Premise 
	1. r ∨ (p ∧ q) Law of Commutativity of ∨ 
	2. (r ∨ p) ∧ (r ∨ q) Law of Distributivity of ∨ over ∧ 
	3. r ∨ p Rule of Simplification (∧_E) 
	4. p ∨ r Law of Commutativity of ∨ 
	5. ¬¬p ∨ r Law of Negation 
	6. ¬p ⇒ r Law of Implication
3. Derive the following
	1. a ⇒ b Premise 
	2. c ⇒ d Premise 
	3. b ∨ d ⇒ e Premise 
	4. ¬e Premise 
	5. ¬(b ∨ d) Modus Tollens
	6. ¬b ∧ ¬d De Morgan's 2nd Law
	7. ¬b Simplification
	8. ¬a Modus Tollens
	9. ¬d Simplification
	10. ¬c Modus Tollens
	11. ¬a ∧ ¬c Conjunction Introduction
4. Truth tables
	Simplification

| p   | q   | p ^ q | p   |
| --- | --- | ----- | --- |
| T   | T   | T     | T   |
| T   | F   | F     | T   |
| F   | T   | F     | F   |
| F   | F   | F     | F   |
First row, T => T so it is valid.
	Contradiction

| p   | q   | p   | ¬p  | q   |
| --- | --- | --- | --- | --- |
| T   | T   | T   | F   | T   |
| T   | F   | T   | F   | F   |
| F   | T   | F   | T   | T   |
| F   | F   | F   | T   | F   |
Since there is no row where all premises are true, argument is valid.
	Modus Ponens

| p   | q   | p => q | p   | q   |
| --- | --- | ------ | --- | --- |
| T   | T   | T      | T   | T   |
| T   | F   | F      | T   | F   |
| F   | T   | T      | F   | T   |
| F   | F   | T      | F   | F   |
First Row, T ^ T => T so it is valid.
	Modus Tollens

| p   | q   | p => q | ¬q  | ¬p  |
| --- | --- | ------ | --- | --- |
| T   | T   | T      | F   | F   |
| T   | F   | F      | T   | F   |
| F   | T   | T      | F   | T   |
| F   | F   | T      | T   | T   |
Final row, T ^ T => T, so it is valid
5. Implication in truth tables
Simplification

| p   | q   | p ^ q | p   | p ∧ q ⇒ p |
| --- | --- | ----- | --- | --------- |
| T   | T   | T     | T   | T         |
| T   | F   | F     | T   | T         |
| F   | T   | F     | F   | T         |
| F   | F   | F     | F   | T         |
Tautology obtained.
	Contradiction

| p   | q   | p   | ¬p  | q   | (p ⇒ q) ∧ p | (p ⇒ q) ∧ p ⇒ q |
| --- | --- | --- | --- | --- | ----------- | --------------- |
| T   | T   | T   | F   | T   | F           | T               |
| T   | F   | T   | F   | F   | F           | T               |
| F   | T   | F   | T   | T   | F           | T               |
| F   | F   | F   | T   | F   | F           | T               |
Tautology obtained
	Modus Ponens

| p   | q   | p => q | p   | q   | (p ⇒ q) ∧ p | (p ⇒ q) ∧ p ⇒ q |
| --- | --- | ------ | --- | --- | ----------- | --------------- |
| T   | T   | T      | T   | T   | T           | T               |
| T   | F   | F      | T   | F   | F           | T               |
| F   | T   | T      | F   | T   | F           | T               |
| F   | F   | T      | F   | F   | F           | T               |
Tautology obtained.
	Modus Tollens

| p   | q   | p => q | ¬q  | ¬p  | (p ⇒ q) ∧ ¬q | (p ⇒ q) ∧ ¬q ⇒ ¬p |
| --- | --- | ------ | --- | --- | ------------ | ----------------- |
| T   | T   | T      | F   | F   | F            | T                 |
| T   | F   | F      | T   | F   | F            | T                 |
| F   | T   | T      | F   | T   | F            | T                 |
| F   | F   | T      | T   | T   | T            | T                 |
Tautology obtained.