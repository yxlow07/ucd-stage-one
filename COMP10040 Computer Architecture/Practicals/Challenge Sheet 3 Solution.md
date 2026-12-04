**Low Yu Xuan 26115598**
# Problem 1: 2 bit comparator

| a1  | a0  | b1  | b0  | A   | B   | A > B | A < B | A = B |
| --- | --- | --- | --- | --- | --- | ----- | ----- | ----- |
| 0   | 0   | 0   | 0   | 0   | 0   | 0     | 0     | 1     |
| 0   | 0   | 0   | 1   | 0   | 1   | 0     | 1     | 0     |
| 0   | 0   | 1   | 0   | 0   | 2   | 0     | 1     | 0     |
| 0   | 0   | 1   | 1   | 0   | 3   | 0     | 1     | 0     |
| 0   | 1   | 0   | 0   | 1   | 0   | 1     | 0     | 0     |
| 0   | 1   | 0   | 1   | 1   | 1   | 0     | 0     | 1     |
| 0   | 1   | 1   | 0   | 1   | 2   | 0     | 1     | 0     |
| 0   | 1   | 1   | 1   | 1   | 3   | 0     | 1     | 0     |
| 1   | 0   | 0   | 0   | 2   | 0   | 1     | 0     | 0     |
| 1   | 0   | 0   | 1   | 2   | 1   | 1     | 0     | 0     |
| 1   | 0   | 1   | 0   | 2   | 2   | 0     | 0     | 1     |
| 1   | 0   | 1   | 1   | 2   | 3   | 0     | 1     | 0     |
| 1   | 1   | 0   | 0   | 3   | 0   | 1     | 0     | 0     |
| 1   | 1   | 0   | 1   | 3   | 1   | 1     | 0     | 0     |
| 1   | 1   | 1   | 0   | 3   | 2   | 1     | 0     | 0     |
| 1   | 1   | 1   | 1   | 3   | 3   | 0     | 0     | 1     |
A > B: 0100, 1000, 1001, 1100, 1101, 1110
$$
\begin{array}{l}
0100=a_{1}' \land a_{0} \land b_{1}' \land b_{0}' \\
1000=a_{1} \land a_{0}' \land b_{1}' \land b_{0}' \\
1001=a_{1} \land a_{0}' \land b_{1}' \land b_{0} \\
1100=a_{1} \land a_{0} \land b_{1}' \land b_{0}'  \\
1101=a_{1} \land a_{0} \land b_{1}' \land b_{0}  \\
1110=a_{1} \land a_{0} \land b_{1} \land b_{0}'  \\ \\
A > B  \\
= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}a_{0}'b_{1}'b_{0}' + a_{1}a_{0}'b_{1}'b_{0} + a_{1}a_{0}b_{1}'b_{0}' + a_{1}a_{0}b_{1}'b_{0} + a_{1}a_{0}b_{1}b_{0}' \\
= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}b_{1}' + a_{1}a_{0}b_{1}b_{0}'
\end{array}
$$
A < B: 0001, 0010, 0011, 0110, 0111, 1011
$$
\begin{array}{l}
A < B \\
=a_{1}'a_{0}'b_{1}'b_{0}+a_{1}'a_{0}'b_{1}b_{0}'+a_{1}'a_{0}'b_{1}b_{0}+a_{1}'a_{0}b_{1}b_{0}'+a_{1}'a_{0}b_{1}b_{0}+a_{1}a_{0}'b_{1}b_{0} \\
=a_{1}'a_{0}'b_{1}'b_{0}+a_{1}'b_{1}+a_{1}a_{0}'b_{1}b_{0}
\end{array}
$$
A = B: 0000, 0101, 1010, 1111
Only true when A < B is false and A > B is false
$$
\begin{array}{l}
A=B \\
= (A<B)' \land (A>B)'
\end{array}
$$
##### a. Screenshot of circuit
![[circuit.png]]
##### b. Verification Screenshots
A < B
![[Pasted image 20261203172238.png]]

A > B
![[Pasted image 20261203172301.png]]

A = B
![[Pasted image 20261203172316.png]]

##### c. Critical path delay
Longest path: NOT -> AND -> OR -> NOT -> AND
Critical path delay: 
${}2 \times 4ns + 3ns + 2 \times 1ns = 13ns{}$
##### d. Simplifying A=B
Yes, it can be simplified, I am already using the simplified version in my circuit. Basically A=B is automatically true when both A < B and A > B is false
##### e. Boolean Equation
$$
\begin{array}{l}
A>B= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}b_{1}' + a_{1}a_{0}b_{1}b_{0}' \\
A<B=a_{1}'a_{0}'b_{1}'b_{0}+a_{1}'b_{1}+a_{1}a_{0}'b_{1}b_{0} \\
A=B=(a_{1}'a_{0}b_{1}'b_{0}' + a_{1}b_{1}' + a_{1}a_{0}b_{1}b_{0}')'(a_{1}'a_{0}'b_{1}'b_{0}+a_{1}'b_{1}+a_{1}a_{0}'b_{1}b_{0})'
\end{array}
$$
##### f. Simplification
$$
\begin{array}{l}
A > B \\
= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}a_{0}'b_{1}'b_{0}' + a_{1}a_{0}'b_{1}'b_{0} + a_{1}a_{0}b_{1}'b_{0}' + a_{1}a_{0}b_{1}'b_{0} + a_{1}a_{0}b_{1}b_{0}' \\
= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}b_{1}'(a_{0}'b_{0}' + a_{0}'b_{0} + a_{0}b_{0}' + a_{0}b_{0}) + a_{1}a_{0}b_{1}b_{0}' \\
= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}b_{1}'(1) + a_{1}a_{0}b_{1}b_{0}' \\
= a_{1}'a_{0}b_{1}'b_{0}' + a_{1}b_{1}' + a_{1}a_{0}b_{1}b_{0}' \\
\\
A < B \\
= a_{1}'a_{0}'b_{1}'b_{0} + a_{1}'a_{0}'b_{1}b_{0}' + a_{1}'a_{0}'b_{1}b_{0} + a_{1}'a_{0}b_{1}b_{0}' + a_{1}'a_{0}b_{1}b_{0} + a_{1}a_{0}'b_{1}b_{0} \\
= a_{1}'a_{0}'b_{1}'b_{0} + a_{1}'b_{1}(a_{0}'b_{0}' + a_{0}'b_{0} + a_{0}b_{0}' + a_{0}b_{0}) + a_{1}a_{0}'b_{1}b_{0} \\
= a_{1}'a_{0}'b_{1}'b_{0} + a_{1}'b_{1}(1) + a_{1}a_{0}'b_{1}b_{0} \\
= a_{1}'a_{0}'b_{1}'b_{0} + a_{1}'b_{1} + a_{1}a_{0}'b_{1}b_{0}
\end{array}
$$
# 2. Circuit
##### a. Critical path delay
Longest path: NOT -> OR -> NOT -> AND -> OR -> OR
${}1ns \times 2 + 2ns \times 3 + 3ns = 11ns{}$
##### b. Boolean Eq
${}((A+B'+C')'+((C+B')'(AB)'))+0{}$
##### c. Simplification
$$
\begin{array}{l@{\qquad}r}
((A+B'+C')'+((C+B')'(AB)'))+0 \\
=(A+B'+C')'+((C+B')'(AB)')  & \text{Remove 0}\\
=(A'BC)+((C+B')'(AB)') & \text{De Morgan's on 1st term} \\
=(A'BC)+((C'B)(A'+B')) & \text{De Morgan's on 2nd term} \\
=(A'BC)+(C'BA'+C'BB') & \text{Expand 2nd term} \\
=(A'BC)+(C'BA'+C'0)  & \text{Law of contradiction} \\
=A'BC+C'BA' & \text{AND with 0 will always be 0} \\
=A'B(C+C') & \text{Factorize} \\
=A'B(1) & \text{C+C' always 1} \\
=A'B & \text{Simplify} \\
 \\
\text{Critical Path Delay }  \\
\text{Longest path: NOT -> AND }  \\
1ns + 3ns = 4ns
\end{array}
$$