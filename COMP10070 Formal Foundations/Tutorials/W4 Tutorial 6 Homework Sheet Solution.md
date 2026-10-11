**Low Yu Xuan 26115598 (9/10/2026)**
(a) p ∧ (q ∨ r) ⇔ (p ∧ q) ∨ (p ∧ r)

| p   | q   | r   | (p ∧ q) | (p ∧ r) | (q ∨ r) | p ∧ (q ∨ r) | (p ∧ q) ∨ (p ∧ r) |
| --- | --- | --- | ------- | ------- | ------- | ----------- | ----------------- |
| T   | T   | T   |    T    |    T    |    T    |      T      |         T         |
| T   | T   | F   |    T    |    F    |    T    |      T      |         T         |
| T   | F   | T   |    F    |    T    |    T    |      T      |         T         |
| T   | F   | F   |    F    |    F    |    F    |      F      |         F         |
| F   | T   | T   |    F    |    F    |    T    |      F      |         F         |
| F   | T   | F   |    F    |    F    |    T    |      F      |         F         |
| F   | F   | T   |    F    |    F    |    T    |      F      |         F         |
| F   | F   | F   |    F    |    F    |    F    |      F      |         F         |
Both final columns are identical, indicating they are logically equivalent

(b) p ∨ p ⇔ p 

| p   | p ∨ p | p   |
| --- | ----- | --- |
| T   | T     | T   |
| F   | F     | F   |
Both final columns are identical, indicating they are logically equivalent

(c) p ∧ p ⇔ p 

| p   | p ∧ p | p   |
| --- | ----- | --- |
| T   | T     | T   |
| F   | F     | F   |
Both final columns are identical, indicating they are logically equivalent

(d) p ∨ ¬p ⇔ true 

| p   | ¬p  | p ∨ ¬p | true |
| --- | --- | ------ | ---- |
| T   | F   | T      | T    |
| F   | T   | T      | T    |
Both final columns are identical, indicating they are logically equivalent

(e) p ∧ ¬p ⇔ false 

| p   | ¬p  | p ∧ ¬p | false |
| --- | --- | ------ | ----- |
| T   | F   | F      | F     |
| F   | T   | F      | F     |
Both final columns are identical, indicating they are logically equivalent

(f) ¬(¬p) ⇔ p 

| p   | ¬p  | ¬(¬p) | p   |
| --- | --- | ----- | --- |
| T   | F   | T     | T   |
| F   | T   | F     | F   |
Both final columns are identical, indicating they are logically equivalent
(g) p ⇒ q ⇔ ¬p ∨ q 

| p   | q   | ¬p  | p ⇒ q | ¬p ∨ q |
| --- | --- | --- | ----- | ------ |
| T   | T   | F   | T     | T      |
| T   | F   | F   | F     | F      |
| F   | T   | T   | T     | T      |
| F   | F   | T   | T     | T      |
Both final columns are identical, indicating they are logically equivalent

(h) ¬(p ∧ q) ⇔ ¬p ∨ ¬q (De Morgan’s 1st Law)

| p   | q   | ¬p  | ¬q  | p ∧ q | ¬(p ∧ q) | ¬p ∨ ¬q |
| --- | --- | --- | --- | ----- | -------- | ------- |
| T   | T   | F   | F   | T     | F        | F       |
| T   | F   | F   | T   | F     | T        | T       |
| F   | T   | T   | F   | F     | T        | T       |
| F   | F   | T   | T   | F     | T        | T       |
Both final columns are identical, indicating they are logically equivalent

(i) ¬(p ∨ q) ⇔ ¬p ∧ ¬q (De Morgan’s 2nd Law)

| p   | q   | ¬p  | ¬q  | p ∨ q | ¬(p ∨ q) | ¬p ∧ ¬q |
| --- | --- | --- | --- | ----- | -------- | ------- |
| T   | T   | F   | F   | T     | F        | F       |
| T   | F   | F   | T   | T     | F        | F       |
| F   | T   | T   | F   | T     | F        | F       |
| F   | F   | T   | T   | F     | T        | T       |
Both final columns are identical, indicating they are logically equivalent

(j) p ⇔ q ⇔ (p ⇒ q) ∧ (q ⇒ p)

| p   | q   | p ⇒ q | q ⇒ p | p ⇔ q | (p ⇒ q) ∧ (q ⇒ p) |
| --- | --- | ----- | ----- | ----- | ----------------- |
| T   | T   | T     | T     |   T   | T                 |
| T   | F   | F     | T     |   F   | F                 |
| F   | T   | T     | F     |   F   | F                 |
| F   | F   | T     | T     |   T   | T                 |
Both final columns are identical, indicating they are logically equivalent