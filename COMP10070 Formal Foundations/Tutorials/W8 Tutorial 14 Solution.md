### Problem 1: Derivation
1. ¬a ⇒ (b ⇒ c) Premise 
2. d ∨ ¬c ∨ e Premise 
3. a ⇒ d Premise 
4. ¬d Premise 
5. ¬a Modus Tollens from 3, 4
6. b ⇒ c Modus Ponens from 1, 5
7. d ∨ (c ⇒ e) Law of Implication from 2
8.  ¬¬d ∨ (c ⇒ e) Logical Law of Negation from 7
9. ¬d ⇒ (c ⇒ e) Law of Implication from 8
10. c ⇒ e Modus Ponens from 9
11. b ⇒ e Hypothetical Syllogism from 10

### Problem 2: Conditional Proof to Show Validity
1. p ⇒ (q ∧ r) Premise 
2. q ∨ s ⇒ s Premise 
3. p Assumption
4. q ∧ r Modus Ponens (1, 3)
5. q Simplification (4)
6. q ∨ s Addition (5)
7.  s Modus Ponens (6, 2)
8. p ⇒ s From Lines 3 and 7, Deduction theorem (⇒_I)

### Problem 3: Indirect Proof to Show Validity
1. p ⇒ q Premise 
2. r ⇒ s Premise 
3. q ∨ s ⇒ t Premise 
4. ¬t Premise 
5. p Assumption 
6. q Modus Ponens (1, 5)
7. q ∨ s Addition (6)
8. t Modus Ponens (7, 3)
9. ¬p From Lines 5, 4 and 8, Reductio ad absurdum (¬ I) (Contradiction of Line 8 with Line 4) 
10. r Assumption 
11. s Modus Ponens (2, 10)
12. q ∨ s Addition (11)
13. t Modus Ponens (3, 12)
14. ¬t ^ t Conjunction Introduction (13, 4)
15. ¬r From Lines 10, 4 and 14, Reductio ad absurdum (¬_I) (Contradiction of Line 14 with Line 4) 
16. ¬p ∧ ¬r From Lines 9 and 15, Inference Rule of Conjunction (∧_I)