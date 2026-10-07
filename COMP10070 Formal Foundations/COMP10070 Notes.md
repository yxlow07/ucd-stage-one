**COMP10070 Formal Foundations 1**
**Module Coordinator: John Dunnion**

Marks Distribution
- Tutorial Sheets: 15%
- Attendance in Tutorials: 5%
- Assessments: 80%
	- 10% + 20% + 20% + 20% + 30 % = 80%

### Module Outline
- *Introduction/Overview* 
- *Propositional logic as a language* 
- *Transformational proofs* 
- Deductive proofs 
- Predicate Logic 
- Predicates and Quantifiers 
- Further predicate logic 
- Interpretation of formulæ 
- Proofs in predicate logic 
- Proof by mathematical induction 
- Finite-state theory 

> **Logic**
> Logic provides a way to deduce knowledge in each discipline from a relatively small number of explicitly stated facts or hypotheses

### Problems with Natural Languages
- Natural language is expressive and flexible but **ambiguous** and **imprecise**
- 

| Symbol | Meaning     |
| ------ | ----------- |
| ∧      | Logical AND |
| ¬      | Logical NOT |
| ∨      | Logical OR  |
| ⇔      | Equivalance |
| ⇒      | Implication |

# L5 Propositional Logic and Truth Tables

| p   | q   | ¬q  | p^¬q | q v p | p^¬q ⇒ q v p |
| --- | --- | --- | ---- | ----- | ------------ |
| T   | T   | F   | F    | T     | T            |
| T   | F   | T   | T    | T     | T            |
| F   | T   | F   | F    | T     | T            |
| F   | F   | T   | F    | F     | T            |
> Every combinations have a T output, so it is considered a **tautology**
> for ⇒, the only case that it will be false is T implies F, the rest is T

| p   | q   | ¬p  | ¬p V q | p ⇒ q | p ⇒ q ⇔¬p V q |
| --- | --- | --- | ------ | ----- | ------------- |
| T   | T   | F   | T      | T     | T             |
| T   | F   | F   | F      | F     | T             |
| F   | T   | T   | T      | T     | T             |
| F   | F   | T   | T      | T     | T             |
> In truth tables, all prime propositions **must be** written in **alphabetical order**

