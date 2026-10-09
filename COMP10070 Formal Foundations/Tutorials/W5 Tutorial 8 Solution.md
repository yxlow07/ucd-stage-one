**Low Yu Xuan 26115598 (9/10/2026)**
1. p ∧ (q ∧ r) ⇐→ p ∧ ¬¬(q ∧ r) *Law of Negation*
			⇐→ p ∧ ¬(¬q ∨ ¬r) *De Morgan's 1st Law*
			⇐→ ¬¬(p ∧ ¬(¬q ∨ ¬r)) *Law of Negation*
			⇐→ ¬(¬p ∨ ¬(¬(¬q ∨ ¬r))) *De Morgan's 1st Law*
			⇐→ ¬(¬p ∨ (¬q ∨ ¬r)) *Law of Negation*
			⇐→ ¬((¬p ∨ ¬q) ∨ ¬r) *Associativity law of ∨*
			⇐→ ¬(¬(p ∧ q) ∨ ¬r) *De Morgan's 1st Law*
			⇐→ ¬¬(p ∧ q) ∧ ¬¬r *De Morgan's 2nd Law*
			⇐→ (p ∧ q) ∧ ¬¬r *Law of Negation*
			⇐→ (p ∧ q) ∧ r *Law of Negation*
2. p ∧ (p ⇒ q) ⇒ q ⇐→ p ∧ (¬p ∨ q) ⇒ q  *Law of Implication* 
				⇐→ (p ∧ ¬p) ∨ (p ∧ q) ⇒ q *Distributive Law of ∧*
				⇐→ false ∨ (p ∧ q) ⇒ q *Law of Contradiction* 
				⇐→ (p ∧ q) ⇒ q *Law of Simplification I* 
				⇐→ ¬(p ∧ q) ∨ q *Law of Implication*
				⇐→ (¬p ∨ ¬q) ∨ q *De Morgan's 1st Law*
				⇐→ ¬p ∨ (¬q ∨ q) *Law of Associativity of ∨* 
				⇐→ ¬p ∨ true *Law of Excluded Middle* 
				⇐→ true *Law of Simplification I*
3. (p ∨ q) ∧ (¬p ∧ ¬q) ⇐→ (p ∨ q) ∧ ¬(p ∨ q) *De Morgan's 2nd Law*
					⇐→ false *Law of Contradiction*
4. ¬(¬(p ∨ q) ∨ ¬(p ∨ r)) ⇐→ ¬¬((p ∨ q) ∧ (p ∨ r)) *De Morgan's 1st Law*
					⇐→ (p ∨ q) ∧ (p ∨ r) *Law of Negation*
					⇐→ p ∨ (q ∧ r) *Distributive law of ∨*