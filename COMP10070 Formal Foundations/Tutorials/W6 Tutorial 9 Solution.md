**Low Yu Xuan 26115598 (17 Oct 2026)**
1. p ∨ q ⇐→ q ∨ p 

| p   | q   | p ∨ q | q ∨ p | p ∨ q ⇐→ q ∨ p |
| --- | --- | ----- | ----- | -------------- |
| T   | T   | T     | T     | T              |
| T   | F   | T     | T     | T              |
| F   | T   | T     | T     | T              |
| F   | F   | F     | F     | T              |

2. p ∧ q ⇐→ q ∧ p 
3. p ∧ (q ∧ r) ⇐→ (p ∧ q) ∧ r 
4. p ∨ (q ∧ r) ⇐→ (p ∨ q) ∧ (p ∨ r) 
5. p ∧ (q ∨ r) ⇐→ (p ∧ q) ∨ (p ∧ r) 
6. p ∨ p ⇐→ p 
7. p ∧ p ⇐→ p 
8. p ∨ ¬p ⇐→ true 
9. p ∧ ¬p ⇐→ false 
10. ¬(¬p) ⇐→ p 
11. p ⇒ q ⇐→ ¬p ∨ q 
12. ¬(p ∧ q) ⇐→ ¬p ∨ ¬q (De Morgan’s 1st Law)
13. ¬(p ∨ q) ⇐→ ¬p ∧ ¬q (De Morgan’s 2nd Law)
14. p ⇔ q ⇐→ (p ⇒ q) ∧ (q ⇒ p)