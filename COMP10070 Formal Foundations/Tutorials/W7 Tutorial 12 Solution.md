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
	5. ¬(b ∨ d) 
	6. ¬b ∧ ¬d . . . 
	7. ¬b . . . 
	8. ¬a . . . 
	9. ¬d . . . 
	10. ¬c . . . 
	11. ¬a ∧ ¬c . . .