# Basic Definitions
**Proposition**
Underlying meaning of a declarative sentence, which is either true or false

**Prime propositions**
Most basic type of propositions, basic building blocks which are used to construct complex expressions known as compound propositions

**Formula**
A formulae is a sentence that uses symbols of the agreed alphabet and follows the grammatical rules. 

**Well-formed Formula**
Well formed formulae uses symbols of the agreed alphabet, obeys grammatical rules and follows the syntax of the alphabet. 
 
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

**Unary Predicates**
Unary predicates takes one object as its argument and breaks it up into its attributes and properties. 

**Binary Predicates** 
Binary Predicates takes in two objects as its arguments and breaks them up into the forms of their attributes and properties and expresses the relationship between them. 

**N-ary Predicates**
Takes in n objects as its argument and breaks them down into the forms of their attributes and properties and expresses the relationship between them.

**When does a predicate become a proposition?** 
When an object with a truth value is tied to the predicate e.g. tall(John), or when a universal or existential quantifiers are attached to the object. 

**Genuine Variables**
Free variable, the universal quantification of which yields a true formula

**Unknown**
Free variable, the existential quantification of which yields a true formula

**Finite State Automata**
A fundamental system that behaves based on past and current inputs. 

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

**DFSA Acceptance Condition**
Consumes all the symbols of the string and checks to see if the final state is defined as one of the final states. 

**Nondeterministic FSA** 
A FSA whose behaviour is not determined by its state and current symbol, having more than one possible next state. 

**Kleene Plus + and Kleene Star \*** 
Plus means there are one or more iterations after, star means zero or more iterations after. 

# Additional Definitions
**Logic**
Logic provides a way to deduce knowledge in each discipline from a relatively small number of explicitly stated facts or hypotheses

**Ambiguous Sentence**
Sentence with more than one meaning, can be removed by examining context/querying the author

**Imprecise/Vague Sentence**
Sentence with one meaning but distinction between true and false is not clear (qualitative)

**Argument**
Relationship between statements, ordered in a way so that some sentences (*premises*) serve as basis to accept another statement (*conclusion*)

**Compound propositions**
Complex expressions constructed using prime propositions

**Language**
A set (finite or infinite) of sentences, each finite in length and constructed out of a finite set of elements

**Quantifiers**
Symbols used to indicate whether a variable applies to all objects or some objects

**Scope of a Quantifier**
The extent over which the quantifier applies in a formula

**Bound variable**
Occurrence of a variable which has been introduced by a quantifier in that formula and lies within the scope of the quantifier

**Free variable**
Occurrence of a variable which does not lie within the scope of any of the quantifiers appearing in that formula