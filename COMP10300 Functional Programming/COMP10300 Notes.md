## Approach to Recursion
1. **Step 1:** Given the problem as stated, look as its input, what is the simplest case there is? (*Base case*)
2. **Step 2:** Given the simplest input, what is my answer to it?
3. **Step 3:** If my input isn't the simplest, what is the step to make it simpler? (*Recursion*)
4. **Step 4:** Call the function with the simpler input
5. **Step 5:** What will the simpler call return me?
6. **Step 6:** Given my simpler call answer is right, how do i find the answer to a slightly complex call?

Scheme Syntaxes
```scheme
(define anonFunction (lambda (x y)
	(cond 
		(cond1 return1)
		(cond1 return2)
		(else return3)
	)
))

(define (func x y z) (functionBody))
```

Scheme Functions
```scheme
null? ; Returns whether item is null
list-ref ; Returns the item at a given index
number? ; Returns whether element is a number
car ; Gets the first element of the list
cdr ; Gets everything except the first element in a list
cons ; Accepts two arguments and create a list
expt ; Exponentiation a^b
```

Useful functions
```scheme
(define (lenlist ls)
    (cond
        ((null? ls) 0)
        (else (+ 1 (lenlist (cdr ls))))
    )
)
```

### What are Functions?

### Defining Functions

### Conds and Booleans

### Recursion

### Lists
- Quotes
- Constructing lists using recursion

### Simple recursion in Lists

### Comparing lists, passing lists as arguments

### Recursion example

### Car cdr cons

### Helper functions and recursion

### Double recursion



