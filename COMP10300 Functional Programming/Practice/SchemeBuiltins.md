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

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 1 | `define` | `(define name expr)` | `(define square (lambda (X) (* X X)))` | Binds a name to a value. The course always defines functions with `lambda`. A `define` inside a `lambda` body makes a local helper. |
| 2 | `lambda` (fixed) | `(lambda (a b ...) body)` | `((lambda (x y) (+ x y)) 3 4) ;=> 7` | Makes a function that takes exactly that many arguments. |
| 3 | `lambda` (variadic) | `(lambda args body)` | `((lambda args args) 1 2 3) ;=> (1 2 3)` | No brackets around `args`: takes **any number** of arguments, collected into the list `args`. |
| 4 | `lambda` (dotted) | `(lambda (a . rest) body)` | `((lambda (a . rest) rest) 1 2 3) ;=> (2 3)` | The first argument goes in `a`; all the others are collected into the list `rest`. Needs at least 1 argument. |
| 5 | `quote` / `'` | `'x`, `'(1 2)`, `(quote x)` | `'(a b) ;=> (a b)` | Returns the expression without evaluating it: a symbol or a literal list. `'()` is the empty list. |
| 6 | `if` | `(if test then else)` | `(if (> 3 2) 'yes 'no) ;=> yes` | Two-way branch. Only `#f` counts as false. |
| 7 | `cond` | `(cond (test e ...) ... (else e))` | `(cond ((< 5 0) 'neg) ((= 5 0) 'zero) (else 'pos)) ;=> pos` | Multi-way branch: runs the first clause whose test is true. A clause can hold several expressions; the last one is its value. |
| 8 | `else` | `(else expr)` | see `cond` | The catch-all last clause of `cond`. |
| 9 | `let` | `(let ((x e1) (y e2)) body)` | `(let ((x 2) (y 3)) (* x y)) ;=> 6` | Local names. `e1` and `e2` can't see each other's names. Use it to compute something once. |
| 10 | `let*` | `(let* ((x e1) (y (f x))) body)` | `(let* ((x 2) (y (* x 10))) (+ x y)) ;=> 22` | Like `let`, but each name can use the ones before it. |
| 11 | named `let` | `(let name ((v init) ...) body)` | `(let loop ((i 0)) (if (= i 3) 'done (loop (+ i 1)))) ;=> done` | A local recursive loop (used in the site's tests). |
| 12 | `set!` | `(set! var value)` | `(define n 1) (set! n 5) n ;=> 5` | **Changes** an existing variable. Used for state inside closures (counters, stacks, memoize). |
| 13 | `and` | `(and e1 e2 ...)` | `(and (> 3 1) (even? 4)) ;=> #t` | Stops at the first `#f`. Returns the last value if every one is true. `(and)` gives `#t`. |
| 14 | `or` | `(or e1 e2 ...)` | `(or #f 3) ;=> 3` | Stops at the first true value and returns it. `(or)` gives `#f`. |

---

## 2-Building-lists

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 15 | `cons` | `(cons x L)` | `(cons 1 '(2 3)) ;=> (1 2 3)` | Puts **one element** on the front of a list. `(cons '(1) '(2)) ;=> ((1) 2)`. If `L` isn't a list you get a dotted pair: `(cons 1 2) ;=> (1 . 2)`. |
| 16 | `list` | `(list e1 e2 ...)` | `(list 1 '(2 3)) ;=> (1 (2 3))` | A new list of exactly its arguments. `(list) ;=> ()`. |
| 17 | `append` | `(append L1 L2 ...)` | `(append '(1) '(2) '(3 4)) ;=> (1 2 3 4)` | Joins lists end to end. Every argument must be a list, so add one element at the end with `(append L (list x))`. |
| 18 | `reverse` | `(reverse L)` | `(reverse '(1 (2 3) 4)) ;=> (4 (2 3) 1)` | Top-level elements in reverse order. It doesn't reverse inside sub-lists. |

---

## 3-Taking-lists-apart

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 19 | `car` | `(car L)` | `(car '(a b c)) ;=> a` | First element. Error on `'()`. |
| 20 | `cdr` | `(cdr L)` | `(cdr '(a b c)) ;=> (b c)` | Everything except the first element. `(cdr '(a)) ;=> ()`. |
| 21 | `cadr` | `(cadr L)` | `(cadr '(a b c)) ;=> b` | Second element: `(car (cdr L))`. The value of a `(key value)` pair. |
| 22 | `caddr` | `(caddr L)` | `(caddr '(a b c)) ;=> c` | Third element. The right subtree of `(value left right)`. |
| 23 | `cddr` | `(cddr L)` | `(cddr '(a b c d)) ;=> (c d)` | Without the first two elements. Steps through `k v k v` lists two at a time. |
| 24 | `length` | `(length L)` | `(length '(a (b c) d)) ;=> 3` | Number of top-level elements. A sub-list counts as one. |
| 25 | `list-ref` | `(list-ref L i)` | `(list-ref '(a b c) 1) ;=> b` | Element at position `i`, **counting from 0**. |

---

## 4-Type-and-list-predicates

Predicates return `#t` or `#f`. By convention their names end in `?`.

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 26 | `null?` | `(null? x)` | `(null? '()) ;=> #t` | Is it the empty list? The base case of nearly every recursion. |
| 27 | `list?` | `(list? x)` | `(list? '()) ;=> #t`, `(list? 'a) ;=> #f` | Is it a proper list (including `'()`)? Tells sub-lists and rooms apart from atoms. |
| 28 | `pair?` | `(pair? x)` | `(pair? '()) ;=> #f`, `(pair? '(1)) ;=> #t` | Is it a non-empty list (a cons cell)? |
| 29 | `number?` | `(number? x)` | `(number? 'a) ;=> #f` | Is it a number? |
| 30 | `symbol?` | `(symbol? x)` | `(symbol? 'a) ;=> #t` | Is it a symbol (a quoted name)? |
| 31 | `procedure?` | `(procedure? x)` | `(procedure? car) ;=> #t` | Is it a function? Used to check that a closure was returned. |
| 32 | `even?` | `(even? n)` | `(even? 4) ;=> #t` | Is the integer even? |
| 33 | `odd?` | `(odd? n)` | `(odd? 4) ;=> #f` | Is the integer odd? |
| 34 | `zero?` | `(zero? n)` | `(zero? 0) ;=> #t` | Is it 0? |
| 35 | `positive?` | `(positive? n)` | `(positive? 0) ;=> #f` | Is it greater than 0? |
| 36 | `negative?` | `(negative? n)` | `(negative? -3) ;=> #t` | Is it less than 0? |

---

## 5-Comparison-and-logic

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 37 | `=` | `(= a b ...)` | `(= 2 2 2) ;=> #t` | Numeric equality, **numbers only** (an error on symbols). Takes any number of arguments, but at least 1. |
| 38 | `<` `>` `<=` `>=` | `(< a b ...)` | `(< 1 2 3) ;=> #t` | Numeric order. With several arguments, checks the whole chain. Often passed as a comparison function: `(mySort < L)`. |
| 39 | `equal?` | `(equal? a b)` | `(equal? '(1 (2)) '(1 (2))) ;=> #t` | Structural equality for anything (numbers, symbols, lists). The safe default. |
| 40 | `eq?` | `(eq? a b)` | `(eq? 'a 'a) ;=> #t` | Checks whether two values are the same object. Fine for symbols, unreliable for lists and numbers. Avoid it. |
| 41 | `eqv?` | `(eqv? a b)` | `(eqv? 2 2) ;=> #t` | Like `eq?`, but also compares numbers by value. Avoid it as well. |
| 42 | `not` | `(not x)` | `(not #f) ;=> #t`, `(not '()) ;=> #f` | Logical negation. Only `#f` becomes `#t`; `'()` counts as true. |

---

## 6-Arithmetic

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 43 | `+` | `(+ a b ...)` | `(+ 1 2 3) ;=> 6`, `(+) ;=> 0` | Sum of any number of arguments. |
| 44 | `-` | `(- a b ...)` | `(- 10 4 1) ;=> 5`, `(- 5) ;=> -5` | Subtracts left to right. With one argument, negates it. |
| 45 | `*` | `(* a b ...)` | `(* 2 3 4) ;=> 24`, `(*) ;=> 1` | Product of any number of arguments. |
| 46 | `/` | `(/ a b ...)` | `(/ 7 2) ;=> 7/2`, `(/ 6 3) ;=> 2` | Division with **exact fractions** (the practice site shows 3.5). `(/ 1 N)` gives a reciprocal. |
| 47 | `quotient` | `(quotient n d)` | `(quotient 17 5) ;=> 3` | Whole-number division, rounding toward zero. `(quotient n 10)` drops the last digit. |
| 48 | `remainder` | `(remainder n d)` | `(remainder 17 5) ;=> 2` | What's left after `quotient`. `(remainder n 10)` gives the last digit. |
| 49 | `abs` | `(abs x)` | `(abs -7) ;=> 7` | Absolute value. |
| 50 | `max` | `(max a b ...)` | `(max 3 9 2) ;=> 9` | The largest of its arguments (at least 1). For a list, use `(apply max L)`. |
| 51 | `min` | `(min a b ...)` | `(min 3 9 2) ;=> 2` | The smallest of its arguments (at least 1). |
| 52 | `expt` | `(expt b e)` | `(expt 2 10) ;=> 1024` | $b^e$. |
| 53 | `sqrt` | `(sqrt x)` | `(sqrt 16) ;=> 4`, `(sqrt 2) ;=> 1.414...` | Square root. Exact when the answer is a whole number. |
| 54 | `random` | `(random N)` | `(random 3) ;=> 0, 1 or 2` | A random integer from $0$ to $N-1$. Moodle restarts with the same seed, so its "random" results repeat. |

---

## 7-Higher-order-functions

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 55 | `map` | `(map f L)` | `(map (lambda (x) (* x x)) '(1 2 3)) ;=> (1 4 9)` | Calls `f` on every element and collects the results in a new list. |
| 56 | `map` (several lists) | `(map f L1 L2 ...)` | `(map + '(1 2) '(10 20)) ;=> (11 22)` | Walks equal-length lists side by side, so `f` gets one element from each. |
| 57 | `filter` | `(filter pred L)` | `(filter even? '(1 2 3 4)) ;=> (2 4)` | Keeps the elements where `pred` is true, in their original order. |
| 58 | `apply` | `(apply f L)` | `(apply + '(1 2 3)) ;=> 6` | Calls `f` with the list spread out as separate arguments: `(f 1 2 3)`. Needed for recursion in variadic functions. |
| 59 | `apply` (extra arguments) | `(apply f a b L)` | `(apply - 10 '(1 2)) ;=> 7` | Arguments before the final list are passed as they are: `(f a b ...elements of L)`. |
| 60 | `eval` | `(eval expr)` | `(eval '(+ 1 2)) ;=> 3` | Runs a list as Scheme code, e.g. `(eval (cons '+ L))`. On Moodle add `(define eval primitive-eval)`. |
| 61 | `primitive-eval` | `(primitive-eval expr)` | `(primitive-eval '(* 2 3)) ;=> 6` | Moodle's name for `eval`. |

Common combinations:

- `(apply max (map f L))`: the biggest score.
- `(apply map list M)`: transpose a matrix.
- `(apply append LL)`: join a list of lists into one list.
- `(length (filter p L))`: count the elements that pass `p`.

---

## 8-Searching-and-lookup

| No. | Function | Syntax | Example | Description |
|---|---|---|---|---|
| 62 | `member` | `(member x L)` | `(member 'b '(a b c)) ;=> (b c)` | The **tail of `L` starting at `x`**, or `#f`. Compares with `equal?`. It is not `#t`, so for a true boolean write `(if (member x L) #t #f)`. |
| 63 | `assoc` | `(assoc k AL)` | `(assoc 'b '((a 1) (b 2))) ;=> (b 2)` | The first `(key value)` pair whose key `equal?`s `k`, or `#f`. Get the value with `(cadr (assoc k AL))`. |

---

## 9-Banned-Racket-built-ins

The practice problems often list these under **Not allowed**, so you have to write the recursion yourself. They're worth recognising, and fine to use when a question doesn't ban them. Racket's own argument order is shown.

| No. | Function | Syntax | Example | Description | Write it yourself as |
|---|---|---|---|---|---|
| 64 | `foldr` | `(foldr f init L)` | `(foldr cons '() '(1 2 3)) ;=> (1 2 3)` | $f(a, f(b, f(c, init)))$, combining from the right. | `myFoldr` |
| 65 | `foldl` | `(foldl f init L)` | `(foldl cons '() '(1 2 3)) ;=> (3 2 1)` | Accumulates left to right, calling `(f x acc)`. | `myFoldl` |
| 66 | `count` | `(count pred L)` | `(count even? '(1 2 4)) ;=> 2` | How many elements pass `pred`. | `countIf` |
| 67 | `last` | `(last L)` | `(last '(1 2 3)) ;=> 3` | The last element. | `myLast` |
| 68 | `last-pair` | `(last-pair L)` | `(last-pair '(1 2 3)) ;=> (3)` | The last cons cell. | — |
| 69 | `list-tail` | `(list-tail L k)` | `(list-tail '(a b c d) 2) ;=> (c d)` | Drops the first `k` elements. | `dropN`, `skipN` |
| 70 | `take` | `(take L n)` | `(take '(a b c d) 2) ;=> (a b)` | The first `n` elements. | `takeN`, `firstN` |
| 71 | `drop` | `(drop L n)` | `(drop '(a b c d) 2) ;=> (c d)` | Everything after the first `n` elements. | `dropN`, `skipN` |
| 72 | `split-at` | `(split-at L n)` | `(split-at '(a b c) 1)` gives the values `(a)` and `(b c)` | Both halves at once, as **two values**, not a list. | `splitAt` |
| 73 | `takef` | `(takef L pred)` | `(takef '(2 4 5 6) even?) ;=> (2 4)` | The front elements that pass `pred`. | `takeWhile` |
| 74 | `dropf` | `(dropf L pred)` | `(dropf '(2 4 5 6) even?) ;=> (5 6)` | Drops the front elements that pass `pred`. | `dropWhile` |
| 75 | `list-set` | `(list-set L i v)` | `(list-set '(a b c) 1 'z) ;=> (a z c)` | Replaces position `i`. | `replaceNth` |
| 76 | `index-of` | `(index-of L x)` | `(index-of '(a b c) 'c) ;=> 2` | Position of `x`, or `#f`. | `indexOf` |
| 77 | `memq` / `memv` | `(memq x L)` | `(memq 'b '(a b c)) ;=> (b c)` | Like `member`, but compares with `eq?`/`eqv?`. | `isMember` |
| 78 | `memf` | `(memf pred L)` | `(memf even? '(1 2 3)) ;=> (2 3)` | The tail starting at the first element that passes `pred`. | `anyOf` |
| 79 | `findf` | `(findf pred L)` | `(findf even? '(1 2 3)) ;=> 2` | The first element that passes `pred`, or `#f`. | — |
| 80 | `assq` / `assv` | `(assq k AL)` | `(assq 'b '((a 1) (b 2))) ;=> (b 2)` | Like `assoc`, but compares with `eq?`/`eqv?`. | `lookup` |
| 81 | `remove` | `(remove x L)` | `(remove 'a '(b a c a)) ;=> (b c a)` | Removes the **first** `x`. | `removeFirst`, `removeOne` |
| 82 | `remove*` | `(remove* xs L)` | `(remove* '(a) '(a b a)) ;=> (b)` | Removes **every** element that is in `xs`. | `removeAll` |
| 83 | `remq` / `remv` | `(remq x L)` | `(remq 'a '(b a c)) ;=> (b c)` | `remove` comparing with `eq?`/`eqv?`. | `removeFirst` |
| 84 | `filter-not` | `(filter-not pred L)` | `(filter-not even? '(1 2 3)) ;=> (1 3)` | Keeps the elements that **fail** `pred`. | `removeMatch` |
| 85 | `partition` | `(partition pred L)` | `(partition even? '(1 2 3 4))` gives the values `(2 4)` and `(1 3)` | Passes and fails at once, as two values. | `partitionBy` |
| 86 | `remove-duplicates` | `(remove-duplicates L)` | `(remove-duplicates '(a b a)) ;=> (a b)` | Keeps the first copy of each element. | `uniq` |
| 87 | `group-by` | `(group-by key L)` | `(group-by even? '(1 2 3 4)) ;=> ((1 3) (2 4))` | Groups the elements by key. | `groupBy` |
| 88 | `flatten` | `(flatten L)` | `(flatten '(1 (2 (3)))) ;=> (1 2 3)` | Removes all nesting. | `flatten` (§4 of the notes) |
| 89 | `append*` | `(append* L1 ... LL)` | `(append* '((1) (2 3))) ;=> (1 2 3)` | Appends a list of lists. | `(apply append LL)` |
| 90 | `append-map` | `(append-map f L)` | `(append-map (lambda (x) (list x x)) '(1 2)) ;=> (1 1 2 2)` | `map`, then join the results. | `flatMap` |
| 91 | `filter-map` | `(filter-map f L)` | `(filter-map (lambda (x) (and (even? x) (* x 10))) '(1 2 4)) ;=> (20 40)` | `map`, keeping the non-`#f` results. | — |
| 92 | `andmap` | `(andmap pred L)` | `(andmap even? '(2 4)) ;=> #t` | Do **all** the elements pass? | `allEven` |
| 93 | `ormap` | `(ormap pred L)` | `(ormap even? '(1 2)) ;=> #t` | Does **any** element pass? | `anyOf` |
| 94 | `for-each` | `(for-each f L)` | `(for-each display '(1 2))` prints `12` | Like `map`, but only for side effects; it returns nothing. | — |
| 95 | `argmax` / `argmin` | `(argmax f L)` | `(argmax abs '(-7 3 5)) ;=> -7` | The element with the biggest (or smallest) `f` value; the first one on a tie. | `maxBy`, `bestOf` |
| 96 | `sort` | `(sort L less?)` | `(sort '(3 1 2) <) ;=> (1 2 3)` | Sorts by a comparison. | `mySort`, `insertionSortBy`, `mergeSort` |
| 97 | `range` | `(range end)`, `(range start end [step])` | `(range 2 5) ;=> (2 3 4)` | Numbers from `start` up to, but not including, `end`. | `makeRange`, `myRange` |
| 98 | `build-list` | `(build-list n f)` | `(build-list 3 (lambda (i) (* i i))) ;=> (0 1 4)` | `(f 0) ... (f n-1)`. | `countUp` + `map` |
| 99 | `make-list` | `(make-list n x)` | `(make-list 3 'x) ;=> (x x x)` | `n` copies of `x`. | `repeatN` |
| 100 | `list*` | `(list* a b L)` | `(list* 1 2 '(3)) ;=> (1 2 3)` | Conses several elements onto a list. | `cons` twice |
| 101 | `compose` | `(compose f g ...)` | `((compose car cdr) '(1 2 3)) ;=> 2` | Function composition, applied right to left. | `compose2`, `composeAll` |
| 102 | `curry` | `(curry f a ...)` | `((curry + 1) 2) ;=> 3` | Fixes the first arguments. | `curry2`, `partial`, `makeAdder` |
| 103 | `cartesian-product` | `(cartesian-product L1 L2)` | `(cartesian-product '(1 2) '(a b)) ;=> ((1 a) (1 b) (2 a) (2 b))` | Every combination of one element from each list. | `cartesian` |
| 104 | `permutations` | `(permutations L)` | `(permutations '(1 2)) ;=> ((1 2) (2 1))` | Every ordering. | `permutations` (§9 of the notes) |
| 105 | `combinations` | `(combinations L k)` | `(combinations '(a b c) 2) ;=> ((a b) (a c) (b c))` | Every way to choose `k` elements. | `combinations` |
| 106 | `sqr` | `(sqr x)` | `(sqr 5) ;=> 25` | Square. | `(* x x)` |
| 107 | `exp` / `log` | `(exp x)`, `(log x)` | `(exp 0) ;=> 1`, `(log 1) ;=> 0` | $e^x$ and the natural log. | — |
| 108 | `number->string` | `(number->string n)` | `(number->string 42) ;=> "42"` | A number as a string. | `digitCount` (count digits without it) |
| 109 | `string->number` | `(string->number s)` | `(string->number "42") ;=> 42` | A string as a number. | `digitsToNumber` |
| 110 | `string-length` | `(string-length s)` | `(string-length "abc") ;=> 3` | Number of characters. | — |

> **Exam tip:** if a question bans a function from this section, its "Write it yourself as" entry names the practice problem whose solution you can reuse as a helper.
