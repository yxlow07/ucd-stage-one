1. (p ∨ q) ∧ ¬(p ∧ q) 
	⇐→ (p v q) ^ (¬p v ¬q) .. *De Morgan's 1st Law*
	⇐→ ((p v q) ^ ¬p) v ((p v q) ^ ¬q) .. *Law of Distributivity*
	⇐→ (¬p ^ (p v q)) v (¬q ^ (p v q)) .. *Law of Commutativity*
	⇐→ ((¬p ^ p) v (¬p ^ q)) v ((¬q ^ p) v (¬q ^ q)) .. *Law of Distributivity*
	⇐→ (false v (¬p ^ q)) v ((¬q ^ p) v false) .. *Law of Contradiction*
	⇐→ (¬p ^ q) v (¬q ^ p) .. *Law of Simplification I*
	⇐→ (¬q ^ p) v (¬p ^ q) .. *Law of Commutativity*
	⇐→ (p ^ ¬q) v (¬p ^ q) .. *Law of Commutativity*
2. (¬(p ∧ q) ∨ (p ∨ q)) ∧ (¬(p ∨ q) ∨ (p ∧ q)) 
	⇐→ (¬(p ∧ q) ∨ (p ∨ q)) ∧ ((¬p ^ ¬q) ∨ (p ∧ q)) .. *De Morgan's 2nd Law*
	⇐→ ((¬p v ¬q) ∨ (p ∨ q)) ∧ ((¬p ^ ¬q) ∨ (p ∧ q)) .. *De Morgan's 1st Law*
	⇐→ ((p v q) v (¬p v ¬q)) ∧ ((¬p ^ ¬q) ∨ (p ∧ q)) .. *Law of Communtativity of v*
	⇐→ (p v ¬p v q v ¬q) ∧ ((¬p ^ ¬q) ∨ (p ∧ q)) .. *Law of Associativity of v*
	⇐→ (true v true) ∧ ((¬p ^ ¬q) ∨ (p ∧ q)) .. *Law of Excluded Middle*
	⇐→ true ∧ ((¬p ^ ¬q) ∨ (p ∧ q)) *Law of Simplification*
	⇐→ (¬p ^ ¬q) ∨ (p ∧ q) *Law of Simplification I*
3. (¬a ∧ b ∧ c) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c)
	(¬a ∧ b ∧ c) ∨ (a ∧ b ∧ c) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c)
	()