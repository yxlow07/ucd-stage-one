### 1. Validity of Argument
**Prime Propositions**
1. e: You eat carefully
2. h: You have a healthy digestive system
3. r: You exercise regularly
4. f: You are very fit
5. l: You live to be a ripe old age

**Formalized argument**
1. e ⇒ h .. Premise
2. r ⇒ f .. Premise
3. h v f ⇒ l .. Premise
4. ¬l .. Premise
5. ¬e ∧ ¬r .. Proof?
6. ¬(h v f) .. Modus Tollens (3, 4)
7. ¬h ∧ ¬f .. De Morgan's 2nd Law (6)
8. ¬h .. Simplification (7)
9. ¬e .. Modus Tollens (8, 1)
10. ¬f .. Simplification (7)
11. ¬r .. Modus Tollens (10, 2)
12. ¬e ∧ ¬r .. Conjunction Introduction (9, 11)
### 2. What is a predicate?
A predicate is the attributes or relationships between each other of objects.
### 3. What is a unary predicate?
Unary predicate is a predicate involving 1 object and expressing a relationship on it.
### 4. What is a binary predicate? 
Binary predicate is a predicate involving 2 objects and expressing a relationship among them.
### 5. What is an n-ary predicate? 
N-ary predicate is a predicate involving n objects and expressing a relationship among them
### 6. When does a predicate become a proposition? 
When the predicate refers to a specific object, it turns into a proposition as it has become a declarative sentence.
### 7. Write the following in colloquial English
(a) adult(John) .. John is an adult
(b) tall (John) .. John is tall
(c) adult(John) ∧ tall (John) .. John is a tall adult
(d) adult(x) ∧ tall (x) .. X is a tall adult
(e) child (x) ∧ clever (x) .. X is a clever child
(f) (child (x) ∧ clever (x)) ⇒ short(x) .. X is a clever child so X is short
(g) adult(John) ∧ short(John) ∧ ¬clever (John) .. John is a short and not clever adult.
(h) x < y .. x is less than y
(i) x < 5 .. x is less than 5
(j) 7 < 5 .. 7 is less than 5
### 8. Of the formulæ in the previous question, which are predicates and which are propositions?
Predicates: d, e, f, h, i
Propositions: a, b, c, g, j