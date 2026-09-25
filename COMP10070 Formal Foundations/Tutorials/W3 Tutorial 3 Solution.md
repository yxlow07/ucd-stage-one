**Low Yu Xuan 26115598 (25/9/2026)**
1. (p ∨ q) ⇒ ((p ∧ q) ∨ q)

| p   | q   | p v q | p ^ q | (p ^ q) v q | (p ∨ q) ⇒ ((p ∧ q) ∨ q) |
| --- | --- | ----- | ----- | ----------- | ----------------------- |
| T   | T   | T     | T     | T           | T                       |
| T   | F   | T     | F     | F           | F                       |
| F   | T   | T     | F     | T           | T                       |
| F   | F   | F     | F     | F           | T                       |

2. 
a) p ⇒ ¬p

| p   | ¬p  | p ⇒ ¬p |
| --- | --- | ------ |
| T   | F   | F      |
| F   | T   | T      |
b) (q ∨ p) ⇒ ((q ∧ p) ∨ p)

| p   | q   | q v p | q ^ p | (q ∧ p) ∨ p | (q ∨ p) ⇒ ((q ∧ p) ∨ p) |
| --- | --- | ----- | ----- | ----------- | ----------------------- |
| T   | T   | T     | T     | T           | T                       |
| T   | F   | T     | F     | T           | T                       |
| F   | T   | T     | F     | F           | F                       |
| F   | F   | F     | F     | F           | T                       |
3. 
a) p ⇒ (q ∧ r)

| p   | q   | r   | q ^ r | p ⇒ (q ∧ r) |
| --- | --- | --- | ----- | ----------- |
| T   | T   | T   | T     | T           |
| T   | T   | F   | F     | F           |
| T   | F   | T   | F     | F           |
| T   | F   | F   | F     | F           |
| F   | T   | T   | T     | T           |
| F   | T   | F   | F     | T           |
| F   | F   | T   | F     | T           |
| F   | F   | F   | F     | T           |
b) p ∨ (q ∧ r) ⇒ (p ∧ q) ∨ r

| p   | q   | r   | (q ∧ r) | p ∨ (q ∧ r) | p ∧ q | (p ∧ q) ∨ r | p ∨ (q ∧ r) ⇒ (p ∧ q) ∨ r |
| --- | --- | --- | ------- | ----------- | ----- | ----------- | ------------------------- |
| T   | T   | T   | T       | T           | T     | T           | T                         |
| T   | T   | F   | F       | T           | T     | T           | T                         |
| T   | F   | T   | F       | T           | F     | T           | T                         |
| T   | F   | F   | F       | T           | F     | F           | F                         |
| F   | T   | T   | T       | T           | F     | T           | T                         |
| F   | T   | F   | F       | F           | F     | F           | T                         |
| F   | F   | T   | F       | F           | F     | T           | T                         |
| F   | F   | F   | F       | F           | F     | F           | T                         |
4. 
a) p ^ p

| p   | p ^ p |
| --- | ----- |
| T   | T     |
| F   | F     |

b) p v p

| p   | p v p |
| --- | ----- |
| T   | T     |
| F   | F     |

c) p ⇒ p

| p   | p ⇒ p |
| --- | ----- |
| T   | T     |
| F   | T     |

d) p ⇔ p 

| p   | p ⇔ p |
| --- | ----- |
| T   | T     |
| F   | T     |
5. 
a) q ⇒ ¬p

| p   | q   | ¬p  | q ⇒ ¬p |
| --- | --- | --- | ------ |
| T   | T   | F   | F      |
| T   | F   | F   | T      |
| F   | T   | T   | T      |
| F   | F   | T   | T      |
b) ¬q ⇒ ¬p

| p   | q   | ¬q  | ¬p  | ¬q ⇒ ¬p |
| --- | --- | --- | --- | ------- |
| T   | T   | F   | F   | T       |
| T   | F   | T   | F   | F       |
| F   | T   | F   | T   | T       |
| F   | F   | T   | T   | T       |
