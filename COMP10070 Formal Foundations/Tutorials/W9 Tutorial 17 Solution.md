**26115598 6 Nov 2026**
#### Validity of argument
g: Visit Giant's Causeway
s: See one of the most impressive sights in Ireland
n: Your neighbours are impressed
p: Your neighbours are pretending

1. g ⇒ s .. Premise
2. ¬g ∧ ¬s ⇒ ¬n .. Premise
3. ¬s .. Premise
4. ¬g .. Modes Tollens
5. ¬g ∧ ¬s .. Conjunction Introduction
6. ¬n .. Modes Ponens
7. ¬n ∨ p .. Addition
8. n ⇒ p .. Law of Implication
#### Predicate logic
(a) All Stage 1 students are clever. 
∀x • student(x) ∧ stage_1(x) ∧ clever(x)

(b) No-one can be clever without being hard-working. 
∀x • clever(x) ⇒ hard_working(x)

(c) Clever students work hard. 
∀x • (clever(x) ∧ student(x)) ⇒ hard_working(x)

(d) Those who do not work hard are lazy. 
∀x • ¬hard_working(x) ⇒ lazy(x)

(e) The lazy students are exactly those who do not work hard. 
∀x • student(x) ∧ lazy(x) ⇔ ¬hard_working(x)

(f) Not being lazy is equivalent to being hard-working. 
∀x • ¬lazy(x) ⇔ hard_working(x)

(g) Although all students are hard-working, there are some who are lazy if they do not work hard.
∀x • (student(x) ⇒ hard_working(x)) ∧ ∃y • student(y) ∧ (¬hard_working(y) ⇒ lazy(y))

#### Colloquial English
a) All planets are round. Pluto is a planet. Therefore, Pluto is round.
b) There exists some planets that are bright. All planets that are bright is small. Therefore, there exists some bright things are small. 