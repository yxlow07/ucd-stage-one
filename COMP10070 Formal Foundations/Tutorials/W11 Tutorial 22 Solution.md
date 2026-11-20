##### Mathematical Induction
$$
\begin{array}{l}
\text{Prove by mathematical induction for  } n \in \mathbb{N} \\
2+6+10+\dots+(4n-2) = 2n^2 \\
 \\
\text{Base case: } n=1 \\
\text{LHS: } 2 \\
\text{RHS: } 2(1)^2 = 2 \\
\text{Since LHS = RHS, conjecture is true for } n=1  \\
 \\
\text{Inductive Hypothesis } n=k-1  \\
\text{Assume true for } 2+6+10+\dots+(4(k-1)-2) = 2(k-1)^2 \\
\text{When } n=k \\
2+6+10+\dots+(4n-2)  \\
= 2+6+10+\dots+(4(k-1)-2)+(4k-2)  \\
=2(k-1)^2+(4k-2) \\
=2(k^2-2k+1) + 4k-2 \\
=2k^2 \\ \\

\text{Conjecture is true for } n = k \text{ if its true for } n = k-1 \\
\text{Therefore by the 1st Principle of Mathematical Induction, the conjecture is true for all } n\geq 1
\end{array}
$$

##### Formal Definition of Deterministic Finite State Automaton
The finite state automaton is a mathematical model of a system, with discrete inputs and outputs. The system can be in any one of a finite number of internal configurations or states.

##### Name each element
${}DFSA = <Q, \Sigma, \delta,q_{0}, F>{}$
1. ${}Q{}$: Finite nonempty set of states
2. ${}\Sigma{}$: A finite input alphabet
3. ${}\delta{}$: Mapping from ${}Q \times \Sigma{}$ into ${}Q{}$
4. ${}q_{0}{}$: The initial state, where ${}q_{0} \in Q{}$
5. ${}F{}$: The set of final states, where ${}F \subseteq Q{}$