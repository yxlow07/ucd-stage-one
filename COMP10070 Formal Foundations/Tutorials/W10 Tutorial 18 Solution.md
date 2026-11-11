#### Genuine Variable
A genuine variable is a free variable, the universal quantification of which yields a true formula. 
Example:
${}x * x = x^2{}$ ; x is a genuine variable because its true for all values of x
#### Unknown
An unknown is a free variable, the existential quantification of which yields a true formula
${}x+1=10{}$ ; x is an unknown, because its true for one value of x
#### Identify unknown and genuine variables by introducing quantifiers
(a) ${}sin(x) = \frac{1}{2}{}$
unknown
∃x • ${}\sin x = \frac{1}{2}{}$
(b) ${}sin^2(x) + cos^2(x) = 1{}$
genuine variable
∀x • (${}\sin^2(x) + \cos^2(x) = 1{}$)
(c) ${}\frac{a}{b} = 4{}$
both are unknowns
∀a • ∃b • ${}\frac{a}{b}=4{}$
(d) ${}even(n) ∨ odd (n){}$
genuine variable
∀n • ${}even(n) ∨ odd (n){}$
(e) ${}0 + 1 + 2 + 3 + 4 + · · · + n = \frac{n(n+1)}{2}{}$
genuine variable
∀n • ${}0 + 1 + 2 + 3 + 4 + · · · + n = \frac{n(n+1)}{2}{}$
(f) ${}x < y{}$
both are unknowns
∀x • ∃y • ${}x < y{}$
(g) ${}x < 5{}$
unknown
∃x • ${}x < 5{}$
(h) ${}7 < 5{}$
proposition, no unknown or variables
#### Given the following premise, proof ∃x • ¬q(x) 
1. ∀x • (p(x) ∨ r(x) ⇒ ¬q(x)) .. Premise
2. ∃x • ¬(¬p(x) ∧ ¬r(x)) .. Premise
3. (p(y) ∨ r(y) ⇒ ¬q(y)) .. ∀_E
4. ¬(¬p(y) ∧ ¬r(y)) .. ∃_E
5. ¬¬(p(y) ∨ r(y)) .. De Morgan’s 2nd Law
6. (p(y) ∨ r(y)) .. Law of Negation
7. ¬q(y) .. Modus Ponens (3, 6)
8. ∃x • ¬q(x) .. ∃_I
#### Given the following premise, proof ∃x • ¬tall (x)
1. ∀x • (small(x) ∨ child(x) ⇒ ¬tall(x)) .. Premise
2. ∃x • ¬(¬small(x) ∧ ¬child(x)) .. Premise
3. (small(y) ∨ child(y) ⇒ ¬tall(y)) .. ∀_E
4. ¬(¬small(y) ∧ ¬child(y)) .. ∃_E
5. ¬¬(small(y) ∨ child(y)) .. De Morgan’s 2nd Law
6. (small(y) ∨ child(y)) .. Law of Negation
7. ¬tall(y) .. Modus Ponens (3, 6)
8. ∃x • ¬tall(x) .. ∃_I