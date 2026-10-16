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
	¬q ^ (¬p v q) => ¬p .. 
	(¬q ^ ¬p) v (¬q ^ q) => ¬p
	(¬q ^ ¬p) v false => ¬p
	(¬q ^ ¬p) => ¬p
	¬(q v p) => ¬p
	¬¬(q v p) v ¬p
	q v (p v ¬p)
	q v true
	true