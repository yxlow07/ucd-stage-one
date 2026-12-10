**Logic**
Logic provides a way to deduce knowledge in each discipline from a relatively small number of explicitly stated facts or hypotheses

**Ambiguous Sentence**
Sentence with more than one meaning, can be removed by examining context/querying the author

**Imprecise/Vague Sentence**
Sentence with one meaning but distinction between true and false is not clear (qualitative)

**Argument**
Relationship between statements, ordered in a way so that some sentences (*premises*) serve as basis to accept another statement (*conclusion*)

**Proposition**/
Underlying meaning of a declarative sentence, which is either true or false

**Prime propositions**/
Most basic type of propositions, basic building blocks which are used to construct complex expressions known as compound propositions

**Compound propositions**
Complex expressions constructed using prime propositions

**Language**
A set (finite or infinite) of sentences, each finite in length and constructed out of a finite set of elements

**Formula**/
Sentence (in this case, in propositional logic) written using the alphabet of the language (*symbols/identifiers*, *punctuation* and *propositional connectives*)

**Well-formed Formula**
 Formula that uses only the alphabet of the language and *obeys the grammatical rules* given in the syntax of the language
 
 **Tautology/Valid Proposition**
 Compound proposition which is true under all possible assignments of truth values to its prime propositions

 **Contradiction/Inconsistent Proposition**
 Compound proposition which is false under all possible assignments of truth values to its prime propositions

 **Contingent Proposition**
 Compound proposition which is neither a tautology nor a contradiction
 
**Inference rules**
Primitive valid argument form, which enables elimination (E) or introduction (I) of logical connective

**Predicates**
Attributes or relationships of an object

**N-ary predicates**
An n-ary predicate is a predicate involving n objects expressing a relationship among them

**Quantifiers**
Symbols used to indicate whether a variable applies to all objects or some objects

**Scope of a Quantifier**
The extent over which the quantifier applies in a formula

**Bound variable**
Occurrence of a variable which has been introduced by a quantifier in that formula and lies within the scope of the quantifier

**Free variable**
Occurrence of a variable which does not lie within the scope of any of the quantifiers appearing in that formula

**Genuine Variables**
Free variable, the universal quantification of which yields a true formula

**Unknown**
Free variable, the existential quantification of which yields a true formula

**Finite State Automata**
Computing device that receives a string of inputs, reads the string 1-by-1 and from left-to-right, after last symbol halts and either accept or reject the input

A deterministic finite state automaton is a quintuple
${}DFSA = <Q, \Sigma, \delta, q_{0}, F>{}$
- ${}Q: \text{A finite, nonempty set of states}{}$
- ${}\forall \Sigma: \text{A finite input alphabet}{}$
- ${}\forall \delta: \text{A mapping from }Q \times \Sigma \text{ into }Q{}$
- ${}q_{0} \in Q: \text{The initial state}{}$
- ${}F \subseteq Q: \text{The set of final states}{}$

**Non Deterministic Finite State Automata**
A nondeterministic finite state automaton is a quintuple
${}NDFSA = <Q, \Sigma, \delta, q_{0}, F>{}$
Where:
- ${}Q: \text{A finite, nonempty set of states}{}$
- ${}\forall \Sigma: \text{A finite input alphabet}{}$
- ${}\forall \delta: \text{A mapping from Q} \times \Sigma \text{ into } \wp(Q){}$
- ${}q_{0}\in Q: \text{The initial state}{}$
- ${}F \subseteq Q: \text{The set of final states}{}$