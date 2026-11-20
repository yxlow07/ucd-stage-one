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
1. ${}Q{}$: Finite nonempty set of states, ${}\{ 0,1,2,3,4,5,6,7 \}{}$
2. ${}\Sigma{}$: A finite input alphabet, ${}\{ f,l,i,e,s,t,r,s,p \}{}$
3. ${}\delta{}$: Mapping from ${}Q \times \Sigma{}$ into ${}Q{}$
$$
\begin{array}{l}
\delta(0,f)=1 \\
\delta(0,t)=6 \\
\delta(0,s)=7 \\
\delta(1,l)=2 \\
\delta(2,i)=3 \\
\delta(3,e)=4 \\
\delta(4,s)=5 \\
\delta(6,r)=2  \\
\delta(7,p)=2
\end{array}
$$
4. ${}q_{0}{}$: The initial state, where ${}q_{0} \in Q{}$, ${}\{ 0 \}{}$
5. ${}F{}$: The set of final states, where ${}F \subseteq Q{}$, ${}\{ 5 \}{}$
##### Draw finite state automaton
```mermaid
stateDiagram-v2
	direction LR
	0 --> 1 : red
	0 --> 2 : red
	1 --> 1 : blue
	1 --> 3 : green
	2 --> 2 : green
	2 --> 3 : blue
```
b) Are the following sequences accepted?
1. red blue blue: Rejected
2. red blue green: Accepted
3. red green blue: Accepted
4. red blue: Accepted
5. red: Accepted
6. red green: Accepted
c) Is the automaton deterministic or non-deterministic?
Non deterministic. At state 0, if the action is ${}red{}$, the machine can go to either state 1 or state 2. 
##### Create finite state automaton
```mermaid
flowchart LR
	0((0)) --> |y| 1((1))
	1 --> |z| 1
	1 --> |y| 2(((2)))
	0 --> |x| 2
	2 --> |x| 2
```
Transition Matrix
$$
\begin{array}{c|c|c|c}
 & 0 & 1 & 2 \\
\hline
x & 2 & \text{N/A} & 2\\
y & 1 & 2 & \text{N/A}\\
z & \text{N/A} & 1 & \text{N/A}
\end{array}
$$
Formal Definition
$$
\begin{array}{l}
Q = \{ 0,1,2 \} \\
\Sigma = \{x, y, z\} \\
q_{0} = 0 \\
F \subseteq Q = \{ 2 \} \\
\delta(0,y)=1 \\
\delta(0,x)=2 \\
\delta(1,z)=1 \\
\delta(1,y)=2 \\
\delta(2,x)=2
\end{array}
$$