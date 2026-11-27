# Scheme Built-in Functions Reference

Every built-in function and special form used in `WebsitePracticeAnswer.md`, `Practical Solutions.md` and `SchemeExamNotes.md`. Section 9 lists the Racket built-ins that the practice problems **ban** ("Not allowed"), so you can recognise them and know what you have to write yourself.

Examples are written `expression ;=> result`.

## Contents

- [1. Special forms](#1-special-forms)
- [2. Building lists](#2-building-lists)
- [3. Taking lists apart](#3-taking-lists-apart)
- [4. Type and list predicates](#4-type-and-list-predicates)
- [5. Comparison and logic](#5-comparison-and-logic)
- [6. Arithmetic](#6-arithmetic)
- [7. Higher-order functions](#7-higher-order-functions)
- [8. Searching and lookup](#8-searching-and-lookup)
- [9. Banned Racket built-ins](#9-banned-racket-built-ins)

---

## 1-Special-forms

These look like function calls but have their own rules for evaluating their parts.

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 1 | `define` | **Syntax:** `(define name expr)`<br><br>**Example:** `(define square (lambda (X) (* X X)))`<br><br>Binds a name to a value. The course always defines functions with `lambda`. A `define` inside a `lambda` body makes a local helper. |
| 2 | `lambda` (fixed) | **Syntax:** `(lambda (a b ...) body)`<br><br>**Example:** `((lambda (x y) (+ x y)) 3 4) ;=> 7`<br><br>Makes a function that takes exactly that many arguments. |
| 3 | `lambda` (variadic) | **Syntax:** `(lambda args body)`<br><br>**Example:** `((lambda args args) 1 2 3) ;=> (1 2 3)`<br><br>No brackets around `args`: takes **any number** of arguments, collected into the list `args`. |
| 4 | `lambda` (dotted) | **Syntax:** `(lambda (a . rest) body)`<br><br>**Example:** `((lambda (a . rest) rest) 1 2 3) ;=> (2 3)`<br><br>The first argument goes in `a`; all the others are collected into the list `rest`. Needs at least 1 argument. |
| 5 | `quote` / `'` | **Syntax:** `'x`, `'(1 2)`, `(quote x)`<br><br>**Example:** `'(a b) ;=> (a b)`<br><br>Returns the expression without evaluating it: a symbol or a literal list. `'()` is the empty list. |
| 6 | `if` | **Syntax:** `(if test then else)`<br><br>**Example:** `(if (> 3 2) 'yes 'no) ;=> yes`<br><br>Two-way branch. Only `#f` counts as false. |
| 7 | `cond` | **Syntax:** `(cond (test e ...) ... (else e))`<br><br>**Example:** `(cond ((< 5 0) 'neg) ((= 5 0) 'zero) (else 'pos)) ;=> pos`<br><br>Multi-way branch: runs the first clause whose test is true. A clause can hold several expressions; the last one is its value. |
| 8 | `else` | **Syntax:** `(else expr)`<br><br>**Example:** see `cond`<br><br>The catch-all last clause of `cond`. |
| 9 | `let` | **Syntax:** `(let ((x e1) (y e2)) body)`<br><br>**Example:** `(let ((x 2) (y 3)) (* x y)) ;=> 6`<br><br>Local names. `e1` and `e2` can't see each other's names. Use it to compute something once. |
| 10 | `let*` | **Syntax:** `(let* ((x e1) (y (f x))) body)`<br><br>**Example:** `(let* ((x 2) (y (* x 10))) (+ x y)) ;=> 22`<br><br>Like `let`, but each name can use the ones before it. |
| 11 | named `let` | **Syntax:** `(let name ((v init) ...) body)`<br><br>**Example:** `(let loop ((i 0)) (if (= i 3) 'done (loop (+ i 1)))) ;=> done`<br><br>A local recursive loop (used in the site's tests). |
| 12 | `set!` | **Syntax:** `(set! var value)`<br><br>**Example:** `(define n 1) (set! n 5) n ;=> 5`<br><br>**Changes** an existing variable. Used for state inside closures (counters, stacks, memoize). |
| 13 | `and` | **Syntax:** `(and e1 e2 ...)`<br><br>**Example:** `(and (> 3 1) (even? 4)) ;=> #t`<br><br>Stops at the first `#f`. Returns the last value if every one is true. `(and)` gives `#t`. |
| 14 | `or` | **Syntax:** `(or e1 e2 ...)`<br><br>**Example:** `(or #f 3) ;=> 3`<br><br>Stops at the first true value and returns it. `(or)` gives `#f`. |

---

## 2-Building-lists

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 15 | `cons` | **Syntax:** `(cons x L)`<br><br>**Example:** `(cons 1 '(2 3)) ;=> (1 2 3)`<br><br>Puts **one element** on the front of a list. `(cons '(1) '(2)) ;=> ((1) 2)`. If `L` isn't a list you get a dotted pair: `(cons 1 2) ;=> (1 . 2)`. |
| 16 | `list` | **Syntax:** `(list e1 e2 ...)`<br><br>**Example:** `(list 1 '(2 3)) ;=> (1 (2 3))`<br><br>A new list of exactly its arguments. `(list) ;=> ()`. |
| 17 | `append` | **Syntax:** `(append L1 L2 ...)`<br><br>**Example:** `(append '(1) '(2) '(3 4)) ;=> (1 2 3 4)`<br><br>Joins lists end to end. Every argument must be a list, so add one element at the end with `(append L (list x))`. |
| 18 | `reverse` | **Syntax:** `(reverse L)`<br><br>**Example:** `(reverse '(1 (2 3) 4)) ;=> (4 (2 3) 1)`<br><br>Top-level elements in reverse order. It doesn't reverse inside sub-lists. |

---

## 3-Taking-lists-apart

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 19 | `car` | **Syntax:** `(car L)`<br><br>**Example:** `(car '(a b c)) ;=> a`<br><br>First element. Error on `'()`. |
| 20 | `cdr` | **Syntax:** `(cdr L)`<br><br>**Example:** `(cdr '(a b c)) ;=> (b c)`<br><br>Everything except the first element. `(cdr '(a)) ;=> ()`. |
| 21 | `cadr` | **Syntax:** `(cadr L)`<br><br>**Example:** `(cadr '(a b c)) ;=> b`<br><br>Second element: `(car (cdr L))`. The value of a `(key value)` pair. |
| 22 | `caddr` | **Syntax:** `(caddr L)`<br><br>**Example:** `(caddr '(a b c)) ;=> c`<br><br>Third element. The right subtree of `(value left right)`. |
| 23 | `cddr` | **Syntax:** `(cddr L)`<br><br>**Example:** `(cddr '(a b c d)) ;=> (c d)`<br><br>Without the first two elements. Steps through `k v k v` lists two at a time. |
| 24 | `length` | **Syntax:** `(length L)`<br><br>**Example:** `(length '(a (b c) d)) ;=> 3`<br><br>Number of top-level elements. A sub-list counts as one. |
| 25 | `list-ref` | **Syntax:** `(list-ref L i)`<br><br>**Example:** `(list-ref '(a b c) 1) ;=> b`<br><br>Element at position `i`, **counting from 0**. |

---

## 4-Type-and-list-predicates

Predicates return `#t` or `#f`. By convention their names end in `?`.

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 26 | `null?` | **Syntax:** `(null? x)`<br><br>**Example:** `(null? '()) ;=> #t`<br><br>Is it the empty list? The base case of nearly every recursion. |
| 27 | `list?` | **Syntax:** `(list? x)`<br><br>**Example:** `(list? '()) ;=> #t`, `(list? 'a) ;=> #f`<br><br>Is it a proper list (including `'()`)? Tells sub-lists and rooms apart from atoms. |
| 28 | `pair?` | **Syntax:** `(pair? x)`<br><br>**Example:** `(pair? '()) ;=> #f`, `(pair? '(1)) ;=> #t`<br><br>Is it a non-empty list (a cons cell)? |
| 29 | `number?` | **Syntax:** `(number? x)`<br><br>**Example:** `(number? 'a) ;=> #f`<br><br>Is it a number? |
| 30 | `symbol?` | **Syntax:** `(symbol? x)`<br><br>**Example:** `(symbol? 'a) ;=> #t`<br><br>Is it a symbol (a quoted name)? |
| 31 | `procedure?` | **Syntax:** `(procedure? x)`<br><br>**Example:** `(procedure? car) ;=> #t`<br><br>Is it a function? Used to check that a closure was returned. |
| 32 | `even?` | **Syntax:** `(even? n)`<br><br>**Example:** `(even? 4) ;=> #t`<br><br>Is the integer even? |
| 33 | `odd?` | **Syntax:** `(odd? n)`<br><br>**Example:** `(odd? 4) ;=> #f`<br><br>Is the integer odd? |
| 34 | `zero?` | **Syntax:** `(zero? n)`<br><br>**Example:** `(zero? 0) ;=> #t`<br><br>Is it 0? |
| 35 | `positive?` | **Syntax:** `(positive? n)`<br><br>**Example:** `(positive? 0) ;=> #f`<br><br>Is it greater than 0? |
| 36 | `negative?` | **Syntax:** `(negative? n)`<br><br>**Example:** `(negative? -3) ;=> #t`<br><br>Is it less than 0? |

---

## 5-Comparison-and-logic

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 37 | `=` | **Syntax:** `(= a b ...)`<br><br>**Example:** `(= 2 2 2) ;=> #t`<br><br>Numeric equality, **numbers only** (an error on symbols). Takes any number of arguments, but at least 1. |
| 38 | `<` `>` `<=` `>=` | **Syntax:** `(< a b ...)`<br><br>**Example:** `(< 1 2 3) ;=> #t`<br><br>Numeric order. With several arguments, checks the whole chain. Often passed as a comparison function: `(mySort < L)`. |
| 39 | `equal?` | **Syntax:** `(equal? a b)`<br><br>**Example:** `(equal? '(1 (2)) '(1 (2))) ;=> #t`<br><br>Structural equality for anything (numbers, symbols, lists). The safe default. |
| 40 | `eq?` | **Syntax:** `(eq? a b)`<br><br>**Example:** `(eq? 'a 'a) ;=> #t`<br><br>Checks whether two values are the same object. Fine for symbols, unreliable for lists and numbers. Avoid it. |
| 41 | `eqv?` | **Syntax:** `(eqv? a b)`<br><br>**Example:** `(eqv? 2 2) ;=> #t`<br><br>Like `eq?`, but also compares numbers by value. Avoid it as well. |
| 42 | `not` | **Syntax:** `(not x)`<br><br>**Example:** `(not #f) ;=> #t`, `(not '()) ;=> #f`<br><br>Logical negation. Only `#f` becomes `#t`; `'()` counts as true. |

---

## 6-Arithmetic

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 43 | `+` | **Syntax:** `(+ a b ...)`<br><br>**Example:** `(+ 1 2 3) ;=> 6`, `(+) ;=> 0`<br><br>Sum of any number of arguments. |
| 44 | `-` | **Syntax:** `(- a b ...)`<br><br>**Example:** `(- 10 4 1) ;=> 5`, `(- 5) ;=> -5`<br><br>Subtracts left to right. With one argument, negates it. |
| 45 | `*` | **Syntax:** `(* a b ...)`<br><br>**Example:** `(* 2 3 4) ;=> 24`, `(*) ;=> 1`<br><br>Product of any number of arguments. |
| 46 | `/` | **Syntax:** `(/ a b ...)`<br><br>**Example:** `(/ 7 2) ;=> 7/2`, `(/ 6 3) ;=> 2`<br><br>Division with **exact fractions** (the practice site shows 3.5). `(/ 1 N)` gives a reciprocal. |
| 47 | `quotient` | **Syntax:** `(quotient n d)`<br><br>**Example:** `(quotient 17 5) ;=> 3`<br><br>Whole-number division, rounding toward zero. `(quotient n 10)` drops the last digit. |
| 48 | `remainder` | **Syntax:** `(remainder n d)`<br><br>**Example:** `(remainder 17 5) ;=> 2`<br><br>What's left after `quotient`. `(remainder n 10)` gives the last digit. |
| 49 | `abs` | **Syntax:** `(abs x)`<br><br>**Example:** `(abs -7) ;=> 7`<br><br>Absolute value. |
| 50 | `max` | **Syntax:** `(max a b ...)`<br><br>**Example:** `(max 3 9 2) ;=> 9`<br><br>The largest of its arguments (at least 1). For a list, use `(apply max L)`. |
| 51 | `min` | **Syntax:** `(min a b ...)`<br><br>**Example:** `(min 3 9 2) ;=> 2`<br><br>The smallest of its arguments (at least 1). |
| 52 | `expt` | **Syntax:** `(expt b e)`<br><br>**Example:** `(expt 2 10) ;=> 1024`<br><br>$b^e$. |
| 53 | `sqrt` | **Syntax:** `(sqrt x)`<br><br>**Example:** `(sqrt 16) ;=> 4`, `(sqrt 2) ;=> 1.414...`<br><br>Square root. Exact when the answer is a whole number. |
| 54 | `random` | **Syntax:** `(random N)`<br><br>**Example:** `(random 3) ;=> 0, 1 or 2`<br><br>A random integer from $0$ to $N-1$. Moodle restarts with the same seed, so its "random" results repeat. |

---

## 7-Higher-order-functions

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 55 | `map` | **Syntax:** `(map f L)`<br><br>**Example:** `(map (lambda (x) (* x x)) '(1 2 3)) ;=> (1 4 9)`<br><br>Calls `f` on every element and collects the results in a new list. |
| 56 | `map` (several lists) | **Syntax:** `(map f L1 L2 ...)`<br><br>**Example:** `(map + '(1 2) '(10 20)) ;=> (11 22)`<br><br>Walks equal-length lists side by side, so `f` gets one element from each. |
| 57 | `filter` | **Syntax:** `(filter pred L)`<br><br>**Example:** `(filter even? '(1 2 3 4)) ;=> (2 4)`<br><br>Keeps the elements where `pred` is true, in their original order. |
| 58 | `apply` | **Syntax:** `(apply f L)`<br><br>**Example:** `(apply + '(1 2 3)) ;=> 6`<br><br>Calls `f` with the list spread out as separate arguments: `(f 1 2 3)`. Needed for recursion in variadic functions. |
| 59 | `apply` (extra arguments) | **Syntax:** `(apply f a b L)`<br><br>**Example:** `(apply - 10 '(1 2)) ;=> 7`<br><br>Arguments before the final list are passed as they are: `(f a b ...elements of L)`. |
| 60 | `eval` | **Syntax:** `(eval expr)`<br><br>**Example:** `(eval '(+ 1 2)) ;=> 3`<br><br>Runs a list as Scheme code, e.g. `(eval (cons '+ L))`. On Moodle add `(define eval primitive-eval)`. |
| 61 | `primitive-eval` | **Syntax:** `(primitive-eval expr)`<br><br>**Example:** `(primitive-eval '(* 2 3)) ;=> 6`<br><br>Moodle's name for `eval`. |

Common combinations:

- `(apply max (map f L))`: the biggest score.
- `(apply map list M)`: transpose a matrix.
- `(apply append LL)`: join a list of lists into one list.
- `(length (filter p L))`: count the elements that pass `p`.

---

## 8-Searching-and-lookup

| No. | Function | Syntax / Example / Description |
| --- | --- | --- |
| 62 | `member` | **Syntax:** `(member x L)`<br><br>**Example:** `(member 'b '(a b c)) ;=> (b c)`<br><br>The **tail of `L` starting at `x`**, or `#f`. Compares with `equal?`. It is not `#t`, so for a true boolean write `(if (member x L) #t #f)`. |
| 63 | `assoc` | **Syntax:** `(assoc k AL)`<br><br>**Example:** `(assoc 'b '((a 1) (b 2))) ;=> (b 2)`<br><br>The first `(key value)` pair whose key `equal?`s `k`, or `#f`. Get the value with `(cadr (assoc k AL))`. |

---

## 9-Banned-Racket-built-ins

The practice problems often list these under **Not allowed**, so you have to write the recursion yourself. They're worth recognising, and fine to use when a question doesn't ban them. Racket's own argument order is shown.

| No. | Function            | Syntax / Example / Description                                                                                                                                                        | Write it yourself as                     |
| --- | ------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ---------------------------------------- |
| 64  | `foldr`             | **Syntax:** `(foldr f init L)`<br><br>**Example:** `(foldr cons '() '(1 2 3)) ;=> (1 2 3)`<br><br>$f(a, f(b, f(c, init)))$, combining from the right.                                 | `myFoldr`                                |
| 65  | `foldl`             | **Syntax:** `(foldl f init L)`<br><br>**Example:** `(foldl cons '() '(1 2 3)) ;=> (3 2 1)`<br><br>Accumulates left to right, calling `(f x acc)`.                                     | `myFoldl`                                |
| 66  | `count`             | **Syntax:** `(count pred L)`<br><br>**Example:** `(count even? '(1 2 4)) ;=> 2`<br><br>How many elements pass `pred`.                                                                 | `countIf`                                |
| 67  | `last`              | **Syntax:** `(last L)`<br><br>**Example:** `(last '(1 2 3)) ;=> 3`<br><br>The last element.                                                                                           | `myLast`                                 |
| 68  | `last-pair`         | **Syntax:** `(last-pair L)`<br><br>**Example:** `(last-pair '(1 2 3)) ;=> (3)`<br><br>The last cons cell.                                                                             | —                                        |
| 69  | `list-tail`         | **Syntax:** `(list-tail L k)`<br><br>**Example:** `(list-tail '(a b c d) 2) ;=> (c d)`<br><br>Drops the first `k` elements.                                                           | `dropN`, `skipN`                         |
| 70  | `take`              | **Syntax:** `(take L n)`<br><br>**Example:** `(take '(a b c d) 2) ;=> (a b)`<br><br>The first `n` elements.                                                                           | `takeN`, `firstN`                        |
| 71  | `drop`              | **Syntax:** `(drop L n)`<br><br>**Example:** `(drop '(a b c d) 2) ;=> (c d)`<br><br>Everything after the first `n` elements.                                                          | `dropN`, `skipN`                         |
| 72  | `split-at`          | **Syntax:** `(split-at L n)`<br><br>**Example:** `(split-at '(a b c) 1)` gives the values `(a)` and `(b c)`<br><br>Both halves at once, as **two values**, not a list.                | `splitAt`                                |
| 73  | `takef`             | **Syntax:** `(takef L pred)`<br><br>**Example:** `(takef '(2 4 5 6) even?) ;=> (2 4)`<br><br>The front elements that pass `pred`.                                                     | `takeWhile`                              |
| 74  | `dropf`             | **Syntax:** `(dropf L pred)`<br><br>**Example:** `(dropf '(2 4 5 6) even?) ;=> (5 6)`<br><br>Drops the front elements that pass `pred`.                                               | `dropWhile`                              |
| 75  | `list-set`          | **Syntax:** `(list-set L i v)`<br><br>**Example:** `(list-set '(a b c) 1 'z) ;=> (a z c)`<br><br>Replaces position `i`.                                                               | `replaceNth`                             |
| 76  | `index-of`          | **Syntax:** `(index-of L x)`<br><br>**Example:** `(index-of '(a b c) 'c) ;=> 2`<br><br>Position of `x`, or `#f`.                                                                      | `indexOf`                                |
| 77  | `memq` / `memv`     | **Syntax:** `(memq x L)`<br><br>**Example:** `(memq 'b '(a b c)) ;=> (b c)`<br><br>Like `member`, but compares with `eq?`/`eqv?`.                                                     | `isMember`                               |
| 78  | `memf`              | **Syntax:** `(memf pred L)`<br><br>**Example:** `(memf even? '(1 2 3)) ;=> (2 3)`<br><br>The tail starting at the first element that passes `pred`.                                   | `anyOf`                                  |
| 79  | `findf`             | **Syntax:** `(findf pred L)`<br><br>**Example:** `(findf even? '(1 2 3)) ;=> 2`<br><br>The first element that passes `pred`, or `#f`.                                                 | —                                        |
| 80  | `assq` / `assv`     | **Syntax:** `(assq k AL)`<br><br>**Example:** `(assq 'b '((a 1) (b 2))) ;=> (b 2)`<br><br>Like `assoc`, but compares with `eq?`/`eqv?`.                                               | `lookup`                                 |
| 81  | `remove`            | **Syntax:** `(remove x L)`<br><br>**Example:** `(remove 'a '(b a c a)) ;=> (b c a)`<br><br>Removes the **first** `x`.                                                                 | `removeFirst`, `removeOne`               |
| 82  | `remove*`           | **Syntax:** `(remove* xs L)`<br><br>**Example:** `(remove* '(a) '(a b a)) ;=> (b)`<br><br>Removes **every** element that is in `xs`.                                                  | `removeAll`                              |
| 83  | `remq` / `remv`     | **Syntax:** `(remq x L)`<br><br>**Example:** `(remq 'a '(b a c)) ;=> (b c)`<br><br>`remove` comparing with `eq?`/`eqv?`.                                                              | `removeFirst`                            |
| 84  | `filter-not`        | **Syntax:** `(filter-not pred L)`<br><br>**Example:** `(filter-not even? '(1 2 3)) ;=> (1 3)`<br><br>Keeps the elements that **fail** `pred`.                                         | `removeMatch`                            |
| 85  | `partition`         | **Syntax:** `(partition pred L)`<br><br>**Example:** `(partition even? '(1 2 3 4))` gives the values `(2 4)` and `(1 3)`<br><br>Passes and fails at once, as two values.              | `partitionBy`                            |
| 86  | `remove-duplicates` | **Syntax:** `(remove-duplicates L)`<br><br>**Example:** `(remove-duplicates '(a b a)) ;=> (a b)`<br><br>Keeps the first copy of each element.                                         | `uniq`                                   |
| 87  | `group-by`          | **Syntax:** `(group-by key L)`<br><br>**Example:** `(group-by even? '(1 2 3 4)) ;=> ((1 3) (2 4))`<br><br>Groups the elements by key.                                                 | `groupBy`                                |
| 88  | `flatten`           | **Syntax:** `(flatten L)`<br><br>**Example:** `(flatten '(1 (2 (3)))) ;=> (1 2 3)`<br><br>Removes all nesting.                                                                        | `flatten` (§4 of the notes)              |
| 89  | `append*`           | **Syntax:** `(append* L1 ... LL)`<br><br>**Example:** `(append* '((1) (2 3))) ;=> (1 2 3)`<br><br>Appends a list of lists.                                                            | `(apply append LL)`                      |
| 90  | `append-map`        | **Syntax:** `(append-map f L)`<br><br>**Example:** `(append-map (lambda (x) (list x x)) '(1 2)) ;=> (1 1 2 2)`<br><br>`map`, then join the results.                                   | `flatMap`                                |
| 91  | `filter-map`        | **Syntax:** `(filter-map f L)`<br><br>**Example:** `(filter-map (lambda (x) (and (even? x) (* x 10))) '(1 2 4)) ;=> (20 40)`<br><br>`map`, keeping the non-`#f` results.              | —                                        |
| 92  | `andmap`            | **Syntax:** `(andmap pred L)`<br><br>**Example:** `(andmap even? '(2 4)) ;=> #t`<br><br>Do **all** the elements pass?                                                                 | `allEven`                                |
| 93  | `ormap`             | **Syntax:** `(ormap pred L)`<br><br>**Example:** `(ormap even? '(1 2)) ;=> #t`<br><br>Does **any** element pass?                                                                      | `anyOf`                                  |
| 94  | `for-each`          | **Syntax:** `(for-each f L)`<br><br>**Example:** `(for-each display '(1 2))` prints `12`<br><br>Like `map`, but only for side effects; it returns nothing.                            | —                                        |
| 95  | `argmax` / `argmin` | **Syntax:** `(argmax f L)`<br><br>**Example:** `(argmax abs '(-7 3 5)) ;=> -7`<br><br>The element with the biggest (or smallest) `f` value; the first one on a tie.                   | `maxBy`, `bestOf`                        |
| 96  | `sort`              | **Syntax:** `(sort L less?)`<br><br>**Example:** `(sort '(3 1 2) <) ;=> (1 2 3)`<br><br>Sorts by a comparison.                                                                        | `mySort`, `insertionSortBy`, `mergeSort` |
| 97  | `range`             | **Syntax:** `(range end)`, `(range start end [step])`<br><br>**Example:** `(range 2 5) ;=> (2 3 4)`<br><br>Numbers from `start` up to, but not including, `end`.                      | `makeRange`, `myRange`                   |
| 98  | `build-list`        | **Syntax:** `(build-list n f)`<br><br>**Example:** `(build-list 3 (lambda (i) (* i i))) ;=> (0 1 4)`<br><br>`(f 0) ... (f n-1)`.                                                      | `countUp` + `map`                        |
| 99  | `make-list`         | **Syntax:** `(make-list n x)`<br><br>**Example:** `(make-list 3 'x) ;=> (x x x)`<br><br>`n` copies of `x`.                                                                            | `repeatN`                                |
| 100 | `list*`             | **Syntax:** `(list* a b L)`<br><br>**Example:** `(list* 1 2 '(3)) ;=> (1 2 3)`<br><br>Conses several elements onto a list.                                                            | `cons` twice                             |
| 101 | `compose`           | **Syntax:** `(compose f g ...)`<br><br>**Example:** `((compose car cdr) '(1 2 3)) ;=> 2`<br><br>Function composition, applied right to left.                                          | `compose2`, `composeAll`                 |
| 102 | `curry`             | **Syntax:** `(curry f a ...)`<br><br>**Example:** `((curry + 1) 2) ;=> 3`<br><br>Fixes the first arguments.                                                                           | `curry2`, `partial`, `makeAdder`         |
| 103 | `cartesian-product` | **Syntax:** `(cartesian-product L1 L2)`<br><br>**Example:** `(cartesian-product '(1 2) '(a b)) ;=> ((1 a) (1 b) (2 a) (2 b))`<br><br>Every combination of one element from each list. | `cartesian`                              |
| 104 | `permutations`      | **Syntax:** `(permutations L)`<br><br>**Example:** `(permutations '(1 2)) ;=> ((1 2) (2 1))`<br><br>Every ordering.                                                                   | `permutations` (§9 of the notes)         |
| 105 | `combinations`      | **Syntax:** `(combinations L k)`<br><br>**Example:** `(combinations '(a b c) 2) ;=> ((a b) (a c) (b c))`<br><br>Every way to choose `k` elements.                                     | `combinations`                           |
| 106 | `sqr`               | **Syntax:** `(sqr x)`<br><br>**Example:** `(sqr 5) ;=> 25`<br><br>Square.                                                                                                             | `(* x x)`                                |
| 107 | `exp` / `log`       | **Syntax:** `(exp x)`, `(log x)`<br><br>**Example:** `(exp 0) ;=> 1`, `(log 1) ;=> 0`<br><br>$e^x$ and the natural log.                                                               | —                                        |
| 108 | `number->string`    | **Syntax:** `(number->string n)`<br><br>**Example:** `(number->string 42) ;=> "42"`<br><br>A number as a string.                                                                      | `digitCount` (count digits without it)   |
| 109 | `string->number`    | **Syntax:** `(string->number s)`<br><br>**Example:** `(string->number "42") ;=> 42`<br><br>A string as a number.                                                                      | `digitsToNumber`                         |
| 110 | `string-length`     | **Syntax:** `(string-length s)`<br><br>**Example:** `(string-length "abc") ;=> 3`<br><br>Number of characters.                                                                        | —                                        |

> **Exam tip:** if a question bans a function from this section, its "Write it yourself as" entry names the practice problem whose solution you can reuse as a helper.
