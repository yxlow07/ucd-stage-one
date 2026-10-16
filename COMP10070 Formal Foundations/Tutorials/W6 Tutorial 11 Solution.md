**Low Yu Xuan (26115598) 16 Oct 2026**
1. (p ∨ q) ∨ (¬p ∧ ¬q) 
	⇐→ (p v q) v ¬(p v q) .. *De Morgan's 2nd Law*
	⇐→ true .. *Law of Excluded Middle*
2. (p ∧ q) ∨ (¬p ∨ ¬q)
	⇐→ (p ^ q) v ¬(p ^ q) .. *De Morgan's 1st Law*
	⇐→ true .. *Law of Excluded Middle*
3. ¬(¬(p ∧ q) ∧ ¬(p ∧ r))
	⇐→ ¬¬((p ^ q) v (p ^ r)) .. *De Morgan's 2nd Law*
	⇐→ (p ^ q) v (p ^ r) .. *Law of Negation*
	⇐→ p ^ (q v r) .. *Distributive Law of ^*
4. ¬q ∧ (p ⇒ q) ⇒ ¬p
	⇐→ ¬q ^ (¬p v q) ⇒ ¬p .. *Law of Implication*
	⇐→ (¬q ^ ¬p) v (¬q ^ q) ⇒ ¬p .. *Law of Distributivity*
	⇐→ (¬q ^ ¬p) v false ⇒ ¬p .. *Law of Contradiction*
	⇐→ (¬q ^ ¬p) ⇒ ¬p .. *Law of Simplification I*
	⇐→ ¬(q v p) ⇒ ¬p .. *De Morgan's 2nd Law*
	⇐→ ¬¬(q v p) v ¬p .. *Law of Implication*
	⇐→ q v (p v ¬p) .. *Law of Negation and Associativity of v*
	⇐→ q v true .. *Law of Excluded Middle*
	⇐→ true .. *Law of Simplification I*