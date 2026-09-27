Alt keys for typing

| Symbol | Meaning     | Alt Key   |
| ------ | ----------- | --------- |
| ∧      | Logical AND |           |
| ¬      | Logical NOT | ALT + 170 |
| ∨      | Logical OR  |           |
| ⇔      | Equivalance |           |
| ⇒      | Implication |           |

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

