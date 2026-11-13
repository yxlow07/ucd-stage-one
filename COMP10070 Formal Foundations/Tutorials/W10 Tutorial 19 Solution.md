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
1. ∀x • (pompeians(x) ⇒ romans(x)) .. Premise
2. ∃x • (marcus(x) ∧ pompeians(x)) .. Premise
3. ∃r • (caesar(r) ∧ ruler(r)) .. Premise
4. ∀x • (romans(x) ⇒ loyal(r) ∧ ruler(r) ∧ caesar(r)) .. Premise
5. marcus(y) ∧ pompeians(y) .. ∃_E
6. marcus(y) .. Assumption
7. pompeians(y) .. Simplification
8. pompeians(y) ⇒ romans(y) .. ∀_E
9. romans(y) .. Modus Ponens (7, 8)
10. 

∃x • (marcus(x) ⇒ loyal(r) ∧ ruler(r) ∧ caesar(r)) .. Final proof