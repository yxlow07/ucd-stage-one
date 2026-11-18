##### 1. Express in predicate logic
Predefined predicates:
`even(x), prime(x), consecutive_primes(i,j)`

a) Every even number is the difference between two prime numbers
`∀n • even(n) ⇒ (∃x • ∃y • prime(x) ^ prime(y) ^ n = x-y)`

b) Every even number is the difference between two consecutive prime numbers
`∀n • even(n) ⇒ (∃x • ∃y • n = x-y ^ consecutive_prime(x, y))`

##### 2. Predicate logic proof
Masters and slaves in a society are all adults. However, it is not the case that all persons in this society are adults. Prove that there are some who are not slaves.

1. ∀x • (master(x) ∨ slave(x) ⇒ adult(x)) .. Premise
2. ¬∀x • adult(x) .. Premise
3. ∃x • ¬adult(x) .. Theorem 4
4. ¬adult(y) .. ∃_E
5. master(y) ∨ slave(y) ⇒ adult(y) .. ∀_E
6. ¬(master(y) ∨ slave(y)) .. Modus Tollens (4, 5)
7. ¬master(y) ∧ ¬slave(y) .. De Morgan's 2nd Law
8. ¬slave(y) .. Simplification
9. ∃x • ¬slave(x) .. ∃_I
##### 3. Predicate logic proof
All Pompeians were Romans. Marcus was a Pompeian and Cæsar was a ruler. All Romans were loyal to Cæsar. Prove that Marcus was loyal to Cæsar.

1. ∀x • (Pompeians(x) ⇒ Romans(x)) .. Premise
2. Pompeian(Marcus) ^ Ruler(Cæsar) .. Premise
3. ∀x • Romans(x) ⇒ Loyal_to_Cæsar(x) .. Premise
4. Pompeian(Marcus) .. Simplification (2)
5. Pompeians(y) ⇒ Romans(y) .. ∀_E
6. Romans(Marcus) .. Modus Ponens (4, 5)
7. Romans(y) ⇒ Loyal_to_Cæsar(y) .. ∀_E
8. Loyal_to_Cæsar(Marcus) .. Modus Ponens (6, 7)