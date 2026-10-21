**Low Yu Xuan 26115598 (17 Oct 2026)**
1. (p ∨ q) ∧ ¬(p ∧ q) 
	⇐→ (p ∨ q) ∧ (¬p ∨ ¬q) .. *De Morgan's 1st Law*
	⇐→ ((p ∨ q) ∧ ¬p) ∨ ((p ∨ q) ∧ ¬q) .. *Law of Distributivity*
	⇐→ (¬p ∧ (p ∨ q)) ∨ (¬q ∧ (p ∨ q)) .. *Law of Commutativity*
	⇐→ ((¬p ∧ p) ∨ (¬p ∧ q)) ∨ ((¬q ∧ p) ∨ (¬q ∧ q)) .. *Law of Distributivity*
	⇐→ (false ∨ (¬p ∧ q)) ∨ ((¬q ∧ p) ∨ false) .. *Law of Contradiction*
	⇐→ (¬p ∧ q) ∨ (¬q ∧ p) .. *Law of Simplification I*
	⇐→ (¬q ∧ p) ∨ (¬p ∧ q) .. *Law of Commutativity*
	⇐→ (p ∧ ¬q) ∨ (¬p ∧ q) .. *Law of Commutativity*
2. (¬(p ∧ q) ∨ (p ∨ q)) ∧ (¬(p ∨ q) ∨ (p ∧ q)) 
	⇐→ (¬(p ∧ q) ∨ (p ∨ q)) ∧ ((¬p ∧ ¬q) ∨ (p ∧ q)) .. *De Morgan's 2nd Law*
	⇐→ ((¬p ∨ ¬q) ∨ (p ∨ q)) ∧ ((¬p ∧ ¬q) ∨ (p ∧ q)) .. *De Morgan's 1st Law*
	⇐→ ((p ∨ q) ∨ (¬p ∨ ¬q)) ∧ ((¬p ∧ ¬q) ∨ (p ∧ q)) .. *Law of Commutativity of ∨*
	⇐→ (p ∨ ¬p ∨ q ∨ ¬q) ∧ ((¬p ∧ ¬q) ∨ (p ∧ q)) .. *Law of Associati∨ity of ∨*
	⇐→ (true ∨ true) ∧ ((¬p ∧ ¬q) ∨ (p ∧ q)) .. *Law of Excluded Middle*
	⇐→ true ∧ ((¬p ∧ ¬q) ∨ (p ∧ q)) *Law of Simplification*
	⇐→ (¬p ∧ ¬q) ∨ (p ∧ q) *Law of Simplification I*
3. (¬a ∧ b ∧ c) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) 
	⇐→ (¬a ∧ b ∧ c) ∨ (a ∧ b ∧ c) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Idempotence*
	⇐→ ((b ∧ c) ∧ ¬a) ∨ ((b ∧ c) ∧ a) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Commutativity of ∧*
	⇐→ ((b ∧ c) ∧ (¬a ∨ a)) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Distributivity of ∧ o∨er ∨*
	⇐→ ((b ∧ c) ∧ true) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Excluded Middle*
	⇐→ (b ∧ c) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Simplification I*
	⇐→ (b ∧ c) ∨ (a ∧ ¬b ∧ c) ∨ (a ∧ b ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Idempotence*
	⇐→ (b ∧ c) ∨ ((a ∧ c) ∧ ¬b) ∨ ((a ∧ c) ∧ b) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Commutativity of ∧*
	⇐→ (b ∧ c) ∨ ((a ∧ c) ∧ (¬b ∨ b)) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Distributivity of ∧ o∨er ∨*
	⇐→ (b ∧ c) ∨ ((a ∧ c) ∧ true) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Excluded Middle*
	⇐→ (b ∧ c) ∨ (a ∧ c) ∨ (a ∧ b ∧ ¬c) ∨ (a ∧ b ∧ c) .. *Law of Simplification I*
	⇐→ (b ∧ c) ∨ (a ∧ c) ∨ ((a ∧ b) ∧ ¬c) ∨ ((a ∧ b) ∧ c) .. *Law of Commutativity of ∧*
	⇐→ (b ∧ c) ∨ (a ∧ c) ∨ ((a ∧ b) ∧ (¬c ∨ c)) .. *Law of Distributivity of ∧ o∨er ∨*
	⇐→ (b ∧ c) ∨ (a ∧ c) ∨ ((a ∧ b) ∧ true) .. *Law of Excluded Middle*
	⇐→ (b ∧ c) ∨ (a ∧ c) ∨ (a ∧ b) .. *Law of Simplification I*