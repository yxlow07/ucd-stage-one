# Scheme Exam Notes (Base Case Scheme Lab)

Notes built from the 345 practice problems in `WebsitePracticeAnswer.md`. Learn the **templates** in sections 2–9; almost every problem is one template (sometimes two combined). Section 11 maps every problem to the template it needs.

## Contents

- [1. Syntax and built-ins](#1-syntax-and-built-ins)
- [2. Core recursion templates](#2-core-recursion-templates)
- [3. Accumulators and helpers](#3-accumulators-and-helpers)
- [4. Deep (nested) lists](#4-deep-nested-lists)
- [5. Higher-order functions](#5-higher-order-functions)
- [6. Variable arguments and apply](#6-variable-arguments-and-apply)
- [7. Closures, state and scope](#7-closures-state-and-scope)
- [8. Trees and expressions](#8-trees-and-expressions)
- [9. Combinatorics, search and DP-style recursion](#9-combinatorics-search-and-dp-style-recursion)
- [10. Gotchas checklist](#10-gotchas-checklist)
- [11. Problem index](#11-problem-index)

---

## 1-Syntax-and-built-ins

### Special forms

| Form | Meaning |
|---|---|
| `(define name expr)` | Bind a name globally. All solutions use `(define f (lambda (...) ...))`. |
| `(lambda (a b) body)` | Function of exactly 2 arguments. |
| `(lambda args body)` | **Any number** of arguments; `args` is a list of them all. No brackets! |
| `(lambda (a . rest) body)` | 1 or more arguments: first in `a`, the rest as a list in `rest`. |
| `(lambda (a b . rest) body)` | 2 or more arguments. |
| `(cond (test expr ...) ... (else expr))` | Multi-way branch. A clause may hold several expressions (run in order, last one is the value), e.g. `(set! ...)` then a value. |
| `(if test then else)` | Two-way branch. |
| `(let ((x e1) (y e2)) body)` | Local names; `e1`, `e2` can't see each other. |
| `(let* ((x e1) (y (f x))) body)` | Like `let`, but each name can use earlier ones. |
| `(set! x v)` | **Change** an existing variable (used for state in closures). |
| `(and a b ...)` / `(or a b ...)` | Short-circuit: stop at the first `#f` / first true value. |
| `'x`, `'(1 2)` | Quote: a symbol / a literal list. `'()` is the empty list. |
| `(define f (lambda ... (define g ...) ... g))` | An internal `define` gives a local, self-recursive helper (see `foldArgs`). |

**Only `#f` is false.** `'()`, `0` and everything else count as true in Racket.

### List accessors

| Expression | Gives | Example on `'(a b c d)` |
|---|---|---|
| `(car L)` | first element | `a` |
| `(cdr L)` | list without the first | `(b c d)` |
| `(cadr L)` | second | `b` |
| `(caddr L)` | third | `c` |
| `(cddr L)` | without the first two | `(c d)` |
| `(car (car L))` | first of the first (for lists of pairs) | — |

### Building lists: `cons` vs `list` vs `append`

| Call | Result | Rule |
|---|---|---|
| `(cons 1 '(2 3))` | `(1 2 3)` | one element onto the **front** of a list |
| `(list 1 '(2 3))` | `(1 (2 3))` | makes a new list of exactly its arguments |
| `(append '(1) '(2 3))` | `(1 2 3)` | joins **lists** (each argument must be a list) |
| `(cons '(1) '(2))` | `((1) 2)` | the first argument becomes one element |
| `(append L (list x))` | `L` with `x` at the end | the usual way to add at the end |
Note:
- When appending **one element** to its recursive call, use `cons`
- When appending **two elements** use `list`
- When appending **two lists** use `append`, note that it flattens them into one flat list
- `cons` will always treat front argument as a **singular element**
### Predicates

`null?` (empty list) 
`list?` (is a proper list, true for `'()`) 
`pair?` (non-empty list) 
`number?`
`symbol?`
`procedure?` 
`even?` 
`odd?` 
`zero?`
`positive?` 
`negative?`

Equality: `=` for numbers only · `equal?` for anything, including lists (the safe default) · `eq?`/`eqv?` are identity checks; avoid them.

### Numbers

| Function | Notes |
|---|---|
| `+ - * /` | variadic. `(/ 3 2)` is the **exact** fraction `3/2` (the site prints 1.5). `(- x)` negates. |
| `quotient`, `remainder` | integer division. Last digit: `(remainder n 10)`; drop it: `(quotient n 10)`. |
| `max`, `min` | variadic, at least 1 argument. |
| `abs`, `expt`, `sqrt` | `(expt b e)` gives $b^e$. `(sqrt 16)` gives `4`. |
| `(random N)` | random integer in $0 \dots N-1$. |

### Lists and lookup

| Function                        | Notes                                                                                                                                     |
| ------------------------------- | ----------------------------------------------------------------------------------------------------------------------------------------- |
| `length`, `reverse`, `list-ref` | `(list-ref L i)` is 0-indexed.                                                                                                            |
| `(member x L)`                  | the **tail of L starting at x**, or `#f`. Not `#t`! Wrap it: `(if (member x L) #t #f)`.                                                   |
| `(assoc k AL)`                  | the first **pair** `(k v)` whose key is `k`, or `#f`. The value is `(cadr (assoc k AL))`.                                                 |
| `map`, `filter`, `apply`        | see sections 5–6.                                                                                                                         |
| `(eval expr)`                   | runs a list as code, e.g. `(eval (cons '+ '(1 2)))` gives 3. On Moodle it may be called `primitive-eval`: `(define eval primitive-eval)`. |

---

## 2-Core-recursion-templates

Every list recursion: **base case for `'()`** + **handle `(car L)`** + **recurse on `(cdr L)`**.

### A. Reduce: combine every element into one value

```scheme
(define sumList
  (lambda (L)
    (cond ((null? L) 0)                       ; identity: 0 for +, 1 for *
          (else (+ (car L) (sumList (cdr L)))))))
```

The base value is the **identity** of the operation: `0` for sum and count, `1` for product, `'()` for building a list. The same shape covers `myLength` (`(+ 1 ...)`) and `sumTo`/`factorial` (recurse on `N-1`).

### B. Map: transform every element

```scheme
(cond ((null? L) '())
      (else (cons (f (car L)) (recur (cdr L)))))
```

### C. Filter / conditional count: one extra `cond` clause

```scheme
(cond ((null? L) '())                         ; or 0 when counting
      ((test (car L)) (cons (car L) (recur (cdr L))))   ; or (+ 1 ...)
      (else (recur (cdr L))))
```

### D. Search with early exit

| Kind                                | Base case | Match                         | No match                |
| ----------------------------------- | --------- | ----------------------------- | ----------------------- |
| `isMember`/`anyOf` ("exists")       | `#f`      | `#t`                          | recurse                 |
| `allEven`/`allPositive` ("for all") | `#t`      | recurse                       | `#f`                    |
| `removeFirst` (stop after one)      | `'()`     | `(cdr L)`, the rest unchanged | `cons` + recurse        |
| `takeWhile`                         | `'()`     | `cons` + recurse              | `'()` (stop completely) |
| `dropWhile`                         | `'()`     | recurse                       | `L`                     |

An empty list: "all" gives `#t` (vacuously true), "any" gives `#f`.

### E. Position / "not found" = −1 (`indexOf`, `indexWhere`, `firstDifference`, `treeDepthOf`)

```scheme
(cond ((null? L) -1)
      ((equal? X (car L)) 0)
      (else (let ((i (indexOf X (cdr L))))
              (if (= i -1) -1 (+ i 1)))))     ; never add 1 to "not found"
```

`lastIndexOf`: recurse **first**; if a later match was found, return it + 1; else check `(car L)`.

### F. Look-ahead with `cadr` (neighbouring pairs)

Base case: `(or (null? L) (null? (cdr L)))`. Then compare `(car L)` with `(cadr L)`.
Used by `compress`, `countRuns`, `isSorted`, `allOrdered`, `countConsecutive` and `adjacentMap`.
`secondLast`: stop when `(null? (cddr L))`. `everyOther`/`pairUp`: recurse on `(cddr L)`, with a special case when one element is left.

### G. Two lists in step (`addPairs`, `zip`, `dotProduct`, `listEqual`, `compareLengths`)

```scheme
(cond ((or (null? A) (null? B)) '())          ; stop at the shorter
      (else (cons (f (car A) (car B)) (recur (cdr A) (cdr B)))))
```

`listEqual`/`compareLengths`: check `(and (null? A) (null? B))` first, then `(null? A)`, then `(null? B)`.
`interleave`: `(cons (car A) (interleave B (cdr A)))`, swapping the lists each step.
`myAppend`: `(cond ((null? A) B) (else (cons (car A) (myAppend (cdr A) B))))`.

**Merge two sorted lists** (`mergeSorted`, `mergeBy`): whichever front is smaller goes first. For `mergeBy`, take from `B` only if `(CMP (car B) (car A))`; otherwise take from `A` (stable).

### H. Recursion on numbers

| Pattern | Base | Step |
|---|---|---|
| count down (`countDown`, `repeatN`, `power`) | `(= N 0)` | `N-1` |
| range `A..B-1` (`makeRange`) | `(= A B)` gives `'()` | `(cons A (recur (+ A 1) B))` |
| digits (`sumDigits`, `digitCount`) | `(< N 10)` | `(remainder N 10)` and `(quotient N 10)` |
| at index (`myNth`, `takeN`, `dropN`, `replaceNth`, `removeNth`) | `(= N 0)` and/or `(null? L)` | `(- N 1)` and `(cdr L)` together |

### I. Return two results at once with `let` (`splitEvenOdd`, `partitionBy`, `splitAt`, `splitWhen`, `unzip`, `minMax`)

Recurse **once**, name the result, then rebuild:

```scheme
(define partitionBy
  (lambda (P L)
    (cond ((null? L) (list '() '()))
          (else (let ((r (partitionBy P (cdr L))))      ; r = (yes no) for the rest
                  (if (P (car L))
                      (list (cons (car L) (car r)) (cadr r))
                      (list (car r) (cons (car L) (cadr r)))))))))
```

`minMax` (non-empty list): base `(list (car L) (car L))`; step `(list (min (car L) (car r)) (max (car L) (cadr r)))`.

### J. Best so far: max/min by score, with ties

Two equivalent ways:

```scheme
;; (1) left to right, carrying the best: STRICT > keeps the FIRST on a tie
(define bestOf
  (lambda (f best L)
    (cond ((null? L) best)
          ((> (f (car L)) (f best)) (bestOf f (car L) (cdr L)))
          (else (bestOf f best (cdr L))))))
;; call as (bestOf f (car L) (cdr L))

;; (2) best of the rest first, then compare: >= keeps the FIRST on a tie
(let ((best (longest (cdr L))))
  (if (>= (length (car L)) (length best)) (car L) best))
```

Used by `maxList`, `maxBy`, `findBest`, `closestTo`, `longest`, `longestArg`, `bestBy`, `argmax`, `deepestRoom`, `longestHail` and `mostFrequent`.
Position of the max: `(posOf (apply max L) L)`, where `posOf` returns the index of the first match (`maxPosition`, `bestRow`).

### K. Run lengths (`longestRun`, `encodeRuns`)

Helpers: `runLength` (length of the front run) and `afterRun` (what's left after it). Then:
`encodeRuns` = `(cons (list (car L) (runLength L)) (encodeRuns (afterRun L)))`.
`maxRunBy`: an accumulator with `cur` and `best`; reset `cur` to 0 when the test fails, and return `(max cur best)` at the end.

---

## 3-Accumulators-and-helpers

When the answer is built **left to right** (or `reverse`/`append` is banned), add a helper with an extra argument and have the main function call it with the starting value.

| Problem | Helper call | Update |
|---|---|---|
| `revAcc` | `(revHelp L '())` | `acc ← (cons (car L) acc)`; return `acc` |
| `digitsToNumber` | `(toNum L 0)` | $acc \leftarrow 10 \cdot acc + d$ |
| `cumulative` | `(runningFrom L 0)` | `t = total + car`; `(cons t (recur (cdr L) t))` |
| `mapIndexed`, `filterIndex`, `positionsOf` | `(helper ... 0 L)` | the index `i` goes up by 1 each step |
| `myFoldl` | itself | `(myFoldl F (F (car L) Init) (cdr L))` |
| `listToBST` | `(insertAll L '())` | `tree ← (bstInsert (car L) tree)` |
| `pipeline` | itself | `X ← ((car Fs) X)` |
| `maxRunBy` | `(runs P L 0 0)` | `cur`, `best` |
| `evalRPN` | `(rpn L '())` | a stack (see section 8) |

Reverse with an accumulator: `(revHelp '(1 2 3) '())` → `(revHelp '(2 3) '(1))` → `(revHelp '(3) '(2 1))` → `(3 2 1)`.

### Reusable helpers (memorise them)

```scheme
(define isIn (lambda (x L) (cond ((null? L) #f) ((equal? x (car L)) #t) (else (isIn x (cdr L))))))
(define removeOne (lambda (x L) (cond ((null? L) '()) ((equal? x (car L)) (cdr L))
                                      (else (cons (car L) (removeOne x (cdr L)))))))
(define firstN (lambda (n L) (cond ((or (= n 0) (null? L)) '())
                                   (else (cons (car L) (firstN (- n 1) (cdr L)))))))
(define skipN (lambda (n L) (cond ((or (= n 0) (null? L)) L) (else (skipN (- n 1) (cdr L))))))
(define countUp (lambda (i n) (if (= i n) '() (cons i (countUp (+ i 1) n)))))   ; (i ... n-1)
(define uniq (lambda (L) (if (null? L) '()                                       ; keep FIRST copies
                             (cons (car L) (uniq (filter (lambda (y) (not (equal? y (car L)))) (cdr L)))))))
```

- `dedup` keeps the **last** copy: drop `(car L)` if `(isIn (car L) (cdr L))`.
- `uniq` keeps the **first** copy: keep `(car L)` and filter its copies out of the rest. `uniqueBy` does the same with keys.
- `chunk`/`groupArgs`: `(cons (firstN n L) (chunk n (skipN n L)))`.
- `windows`: `(cons (firstN N L) (windows N (cdr L)))` while `(>= (length L) N)`.
- `listDiff`: keep `(car A)` only if it is not `isIn B`.
- `isPalindrome`: `(equal? L (revHelp L '()))`.
- `rotateLeft`: `(append (cdr L) (list (car L)))`.
- `tails`: `(cons L (tails (cdr L)))`, with base `(list '())`.

### Association-list tables (`frequencies`, `sumByKey`, `countBy`, `groupBy`, `updateKey`)

An a-list is `((key value) ...)`. Lookup: `(cond ((null? AL) #f) ((equal? K (car (car AL))) (cadr (car AL))) (else ...))`.

To **update or insert**, walk the table; a new key goes at the **end**, which keeps first-seen order:

```scheme
(define bump                               ; add 1 to x's count
  (lambda (table x)
    (cond ((null? table) (list (list x 1)))                  ; not found: add (x 1) at the end
          ((equal? x (car (car table)))
           (cons (list x (+ 1 (cadr (car table)))) (cdr table)))
          (else (cons (car table) (bump (cdr table) x))))))
(define countAll (lambda (L table) (if (null? L) table (countAll (cdr L) (bump table (car L))))))
(define frequencies (lambda (L) (countAll L '())))
```

- `sumByKey`: add `n` instead of 1.
- `countBy`: bump `(F x)`.
- `groupBy`: store `(k (members...))` and `(append members (list x))`.
- `mostFrequent`: `frequencies`, then best-so-far with strict `>`.

---

## 4-Deep-nested-lists

Add one clause **before** the atom case: if `(car L)` is a list, recurse **into it** as well as along the rest.

```scheme
(define deepSum
  (lambda (L)
    (cond ((null? L) 0)
          ((list? (car L)) (+ (deepSum (car L)) (deepSum (cdr L))))   ; go down AND along
          (else (+ (car L) (deepSum (cdr L)))))))
```

| Problem | List clause | Atom clause |
|---|---|---|
| `deepCount`, `countAtoms`, `deepSum` | `(+ deep(car) deep(cdr))` | `+1` / `+ car` |
| `flatten` | `(append (flatten (car L)) (flatten (cdr L)))` | `cons` |
| `flattenOnce` | `(append (car L) (flattenOnce (cdr L)))`, without recursing inside | `cons` |
| `removeDeep`, `deepSubst`, `deepMap` | `(cons (deep (car L)) (deep (cdr L)))`, which **keeps the shape** | skip / replace / apply `F` |
| `deepReverse` | accumulator: push `(deepReverse (car L))` | push `(car L)` |
| `deepMax` | `biggestIn x` = `(if (list? x) (deepMax x) x)` | `max` |

`maxDepth`: an atom is 0, `'()` is 1, otherwise `(+ 1 (apply max (map maxDepth L)))`.

---

## 5-Higher-order-functions

### `map` and `filter`

- `(map f L)` gives `(f x)` for every `x`. `(map f L1 L2 ...)` walks several **equal-length** lists in step: `(map + '(1 2) '(10 20))` gives `(11 22)`.
- `(filter pred L)` keeps the elements where `pred` is true, in order.
- **Closure in a lambda**: the lambda passed to `map` can use the outer function's variables (`tagWith`: `(map (lambda (x) (list tag x)) L)`).
- **Compute once**: write `(let ((m (apply min L))) (map (lambda (x) (- x m)) L))`. Don't recompute `m` inside the lambda (`shiftToZero`, `aboveMean`, `percentOfTotal`). For each row of a matrix, put the `let` **inside** the row lambda (`rowsMinusMin`).
- Nested maps make a table: `(map (lambda (x) (map (lambda (y) (f x y)) L2)) L1)` (`tableOf`).
- Count without `filter`: `(apply + (map (lambda (x) (if (p x) 1 0)) L))` (`counterFor`, `countEach`).
- `cartesian`/`pairwise`: `(append (map (lambda (b) (F (car A) b)) B) (recur (cdr A) B))`. For `pairwise`, pair `(car L)` only with `(cdr L)`.

### Writing your own

```scheme
(define myMap    (lambda (F L) (if (null? L) '() (cons (F (car L)) (myMap F (cdr L))))))
(define myFoldr  (lambda (F Init L) (if (null? L) Init (F (car L) (myFoldr F Init (cdr L))))))
(define myFoldl  (lambda (F Init L) (if (null? L) Init (myFoldl F (F (car L) Init) (cdr L)))))
(define myScan   (lambda (F Init L) (if (null? L) (list Init) (cons Init (myScan F (F (car L) Init) (cdr L))))))
(define flatMap  (lambda (F L) (if (null? L) '() (append (F (car L)) (flatMap F (cdr L))))))
(define unfold   (lambda (STOP F NEXT S) (if (STOP S) '() (cons (F S) (unfold STOP F NEXT (NEXT S))))))
```

- $\text{foldr}(F, i, [a,b,c]) = F(a, F(b, F(c, i)))$, so `(myFoldr cons '() L)` copies `L`.
- $\text{foldl}(F, i, [a,b,c]) = F(c, F(b, F(a, i)))$, so `(myFoldl cons '() L)` reverses `L`.
- `applyN`: `(F (applyN F (- N 1) X))`, base `X`. `iterateUntil`: `(if (P X) X (recur F P (F X)))`.

### Functions that return functions

```scheme
(define makeAdder  (lambda (N) (lambda (x) (+ x N))))
(define complement (lambda (P) (lambda (x) (not (P x)))))
(define compose2   (lambda (F G) (lambda (x) (F (G x)))))      ; G first, then F
(define flip       (lambda (F) (lambda (a b) (F b a))))
(define curry2     (lambda (F) (lambda (a) (lambda (b) (F a b)))))
(define juxt       (lambda (F G) (lambda (x) (list (F x) (G x)))))
(define either     (lambda (P Q) (lambda (x) (or (P x) (Q x)))))
(define compareBy  (lambda (F) (lambda (a b) (< (F a) (F b)))))
(define twice      (lambda (f) (lambda (x) (f (f x)))))
```

`repeated` (build a closure recursively): `(if (= n 0) (lambda (x) x) (let ((g (repeated f (- n 1)))) (lambda (x) (f (g x)))))`.

`adders`: `(map (lambda (n) (lambda (x) (+ x n))) L)`, a list of closures, each remembering its own `n`.

### Composition direction (a common exam trap)

| Name | Applies | Implementation |
|---|---|---|
| `composeAll`, `chain`, `startWith`, `compose2` | **right to left**: the last function first | `((car fns) (recur (cdr fns) x))` |
| `pipeline`, `pipeAll`, `chainLeft` | **left to right**: the first function first | `(recur (cdr fns) ((car fns) x))` |

### Sorting algorithms

| Sort | Idea |
|---|---|
| Insertion (`insertionSortBy`, `insertSorted`) | sort the rest, then insert `(car L)`. Move past `s` only if `(LT s x)`, so equal elements stay in order (stable). |
| Selection (`selectionSortBy`) | best = `findFirst`; `(cons best (sort (removeOne best L)))`. |
| Merge (`mergeSort`) | split at `(quotient (length L) 2)` with `firstN`/`skipN`; sort both halves; merge. Base: 0 or 1 elements. |
| Quick (`quicksortBy`) | pivot = `(car L)`; `(append (qs before) (list pivot) (qs after))`, where *before* = `(filter (lambda (x) (C x pivot)) (cdr L))` and *after* is the rest. |

---

## 6-Variable-arguments-and-apply

### Parameter forms

| Header | Call `(f 1 2 3)` binds |
|---|---|
| `(lambda args ...)` | `args = (1 2 3)` |
| `(lambda (x . rest) ...)` | `x = 1`, `rest = (2 3)` |
| `(lambda (args) ...)` | error: exactly 1 argument expected |

A list passed in is **one** argument: `(argCount '(1 2 3))` gives 1.
Optional argument: `(lambda (b . opt) (if (null? opt) (expt b 2) (expt b (car opt))))` (`powerOf`). For `myRange`, dispatch on `(null? (cdr args))` and `(null? (cddr args))`.

### `apply`

- `(apply f '(1 2 3))` = `(f 1 2 3)`. It spreads a list into separate arguments.
- `(apply f a b '(3 4))` = `(f a b 3 4)`. Arguments before the final list are passed as they are (`prependCall`, `countBigger`).

**Recursion in a variadic function must use `apply`**, because the rest is a list but the function wants separate arguments:

```scheme
(define power                        ; (power 4 3 2) = 4^(3^2)
  (lambda args
    (cond ((null? args) 1)
          (else (expt (car args) (apply power (cdr args)))))))

(define myMax
  (lambda (x . rest)
    (cond ((null? rest) x)
          (else (let ((m (apply myMax rest))) (if (> x m) x m))))))
```

The same pattern covers `chain` (base: `(null? (cdr args))` returns the value), `nestList`, `allEqual`, `someArg`, `countBigger`, `longestArg` and `chainOrFalse` (stop if the inner result is `#f`).

`chainLeft`/`chainTrace`: reverse `args`, so the value comes first, then run the functions.

### Power idioms

| Idiom | Meaning |
|---|---|
| `(apply + L)`, `(/ (apply + L) (length L))` | sum, average |
| `(apply max (map f L))` | the largest score |
| `(apply map list M)` | **transpose** = `(map list row1 row2 ...)` |
| `(apply map + M)` | column sums (`sumColumns`); `(apply map max M)` gives column maxes |
| `(apply map + lists)` | element-wise sum of any number of lists (`sumLists`) |
| `(apply map (lambda xs (/ (apply + xs) (length xs))) lists)` | element-wise average (`averageLists`) |
| `(apply append LL)` | join a list of lists (`maxOfAll`, `unionAll`) |
| `(apply = (map length LL))` | all the same length. Guard `(null? LL)`, because `(=)` needs at least 1 argument. |
| `(apply + (map * A B))` | dot product |
| `(apply f (append first rest))` | `partial` |
| `(apply f (reverse args))` | `reverseArgs` |
| `(map (lambda (f v) (f v)) fns vals)` | `zipApply` |
| `(map (lambda (args) (apply f args)) PS)` | `applyPairs` |

`myMapN` without `map`: helpers `cars` and `cdrs` on a list of lists; `(cons (apply F (cars lists)) (apply myMapN F (cdrs lists)))`; stop when `(null? (car lists))`.

`applyOp` with `eval`: `(eval (cons Op L))`. `calc`: map the symbol to a real function (`opFor`), then `(apply (opFor (car E)) (map calc (cdr E)))`.

---

## 7-Closures-state-and-scope

### Closure = function + the environment it was created in

A returned `lambda` remembers the variables in scope **where it was written**, even after the outer function returns.

```scheme
(define byParity (lambda (forEven forOdd)
  (lambda (n) (if (even? n) (forEven n) (forOdd n)))))
(define relativeTo (lambda nums
  (let ((avg (/ (apply + nums) (length nums))))   ; computed ONCE when the closure is made
    (lambda (y) (- y avg)))))
(define chooser (lambda things
  (lambda () (list-ref things (random (length things))))))   ; random inside: picks fresh on EVERY call
```

### Lexical scope rules (the "predict" questions)

1. A free variable is looked up where the function was **defined**, not where it is **called**.
2. A parameter or `let` with the same name **shadows** the outer one only inside its own body.
3. A `let` around a call does **not** reach into a function defined elsewhere.

| Question | Answer | Reason |
|---|---|---|
| `predictShadow`: `x=10`, `f(x)=x+1`, `g(y)=x+y`, `h(x)=g(x)`; `(list (f 5) (g 5) (h 5) x)` | `(6 15 15 10)` | inside `g`, `x` is the global 10, even when called from `h` |
| `predictLexical`: `(test 100)`, `(let ((n 5)) (getN))`, `(let ((n 5)) n)`, `(test2 100)` | `(1 1 5 100)` | `getN` is global and sees `n=1`; `test2`'s own `getN` is made inside, so it sees 100 |
| `predictShared`: `total` in a `let` **outside** the maker, `mine` **inside**; calls a, a, b, b | `(2 4)` | `total` is shared by all counters (1, 2, 3, 4); `mine` is per counter |

### Mutable state with `set!`

**Where the `let` goes decides who shares the state:**

```scheme
(define makeCounter
  (lambda ()
    (let ((n 0))                ; INSIDE the maker: a fresh n for every counter
      (lambda ()
        (set! n (+ n 1))
        n))))

(define shared
  (let ((total 0))              ; OUTSIDE the maker: created once, shared by all
    (lambda () (lambda () (set! total (+ total 1)) total))))
```

| Problem | State | Behaviour |
|---|---|---|
| `makeAccumulator` | the parameter `total` itself | `(set! total (+ total x)) total` |
| `makeIterator` | the parameter `L` | `'done` if empty; else save `(car L)`, `(set! L (cdr L))`, return the saved value |
| `runningTally` | `passed`, `failed` | add the counts from `filter`, return `(list passed failed)` |
| `withCount` | `count` | no arguments: return `count` (doesn't count as a use); else `set!`, then `(apply f args)` |
| `makeStack` | `items` (top = car) | message passing: `(lambda args ...)`, dispatch on `(car args)`: `push` (returns size), `pop`/`peek` (`'empty` if none), `size` |
| `memoize` | `table` (an a-list) | `(assoc x table)`: if found, `(cadr found)`; else compute, `set!` the table, return the answer |

`curryN`: collect arguments in a closure. `(collect f n acc)` returns `(lambda (x) (if (= n 1) (apply f (reverse (cons x acc))) (collect f (- n 1) (cons x acc))))`.

`foldArgs`: needs a named variadic closure, so use an internal `(define combine (lambda args ...))`, then return `combine`.

---

## 8-Trees-and-expressions

### Binary tree format: `'()` or `(value left right)`

Value `(car T)` · left `(cadr T)` · right `(caddr T)` · leaf `(and (null? (cadr T)) (null? (caddr T)))`

| Problem | Recursion |
|---|---|
| `treeSum` | `(+ (car T) (sum left) (sum right))`; empty gives 0 |
| `treeHeight` | `(+ 1 (max (h left) (h right)))`; empty gives 0 |
| `countLeaves` | empty 0; leaf 1; else left + right |
| `treeMap` | `(list (F v) (treeMap left) (treeMap right))` |
| `mirror` | `(list v (mirror right) (mirror left))` |
| `treeEqual` | both empty `#t`; one empty `#f`; else `=` values and both subtrees equal |
| `treeLevel K` | empty `'()`; `K=0` gives `(list v)`; else `(append (level K-1 left) (level K-1 right))` |
| `pathSum N` | empty `#f`; leaf `(= N v)`; else `(or (pathSum (- N v) left) (pathSum (- N v) right))` |
| `treePaths` | empty `'()`; leaf `(list (list v))`; else `(map (lambda (p) (cons v p)) (append (paths left) (paths right)))` |
| `treeDepthOf` | −1 pattern: try left, if −1 try right; add 1 to a found depth |
| `isBalanced` | at every node `(<= (abs (- hL hR)) 1)` **and** both subtrees balanced |

### Binary search trees (smaller on the left, equal or bigger on the right)

```scheme
(define bstInsert
  (lambda (N T)
    (cond ((null? T) (list N '() '()))
          ((< N (car T)) (list (car T) (bstInsert N (cadr T)) (caddr T)))
          (else          (list (car T) (cadr T) (bstInsert N (caddr T)))))))
```

- `bstToList` (in-order traversal gives sorted values): `(append (toList left) (list v) (toList right))`.
- `bstContains`: go left or right only. `bstMin`: keep going left until the left is empty.
- `listToBST`: insert left to right with an accumulator.
- `sortedToBST`: root = element at `m = (quotient (length L) 2)`; `after = (skipN m L)`; `(list (car after) (build (firstN m L)) (build (cdr after)))`.
- `bstDelete`: find the node. With no left child, return right; with no right child, return left. With two children, replace the value with `m = (bstMin right)` and delete `m` from right.

### Expression trees: `number | symbol | (op left right)`

```scheme
(define evalWith
  (lambda (E Env)
    (cond ((number? E) E)
          ((symbol? E) (cadr (assoc E Env)))            ; variable lookup
          (else (let ((op (car E)) (l (evalWith (cadr E) Env)) (r (evalWith (caddr E) Env)))
                  (cond ((equal? op '+) (+ l r)) ((equal? op '-) (- l r)) (else (* l r))))))))
```

- `toInfix`: atom gives itself; else `(list (toInfix (cadr E)) (car E) (toInfix (caddr E)))`.
- `derive` (no simplification): number 0; `V` 1; other symbol 0; for `(+ A B)` give `(+ A' B')`; for `(* A B)` give `(+ (* A B') (* A' B))`. That is the product rule $(AB)' = AB' + A'B$; build it with `list`.
- `simplify`: simplify **both children first**, then apply the first rule that matches: two numbers get computed; `(+ 0 X)`/`(+ X 0)` gives X; `(* 0 X)`/`(* X 0)` gives 0; `(* 1 X)`/`(* X 1)` gives X; otherwise rebuild `(list op a b)`. Compare with `equal?`, because `a` may be a symbol.
- `usesOnly`: collect the numbers in `E`, then use each one up from `L` with `removeOne` (fail if it isn't `member`).
- `checkSolution`: `(= (eval E) T)`.

**RPN (`evalRPN`)**: a stack accumulator. Push a number; for an operator pop `b` = top (the **right** operand), then `a`, and push `(op a b)`. At the end return `(car stack)`.

**Infix with precedence (`evalInfix`)**: two layers. `termLoop` keeps doing `*` `/` while the next symbol is `*` or `/`, and returns `(value rest)`. `exprLoop` then adds or subtracts whole terms left to right. An `item` that is a sub-list is evaluated recursively (brackets).

### Matrices (lists of rows)

| Task | Code |
|---|---|
| transpose | `(apply map list M)`, or without `apply`: `(if (null? (car M)) '() (cons (map car M) (transpose (map cdr M))))` |
| add | `(map (lambda (a b) (map + a b)) A B)` |
| multiply, $C_{ij}=\sum_k A_{ik}B_{kj}$ | `cols = (transpose B)`; `(map (lambda (row) (map (lambda (col) (dot row col)) cols)) A)` |
| rotate 90° clockwise | `(transpose (reverse M))` |
| spiral | `(append (car M) (spiral (reverse (transpose (cdr M)))))`; base `'()` or one row |
| determinant | $\det M=\sum_j (-1)^j\, m_{0j}\,\det(M_{0j})$; minor = `(map (lambda (row) (removeAt j row)) (cdr M))`; 1×1 gives `(car (car M))`; alternate the sign with `(- sign)` |

**Polynomials (lowest power first)**: `polyEval` gives $\sum c_i x^i$ with `(map (lambda (c p) (* c (expt x p))) coeffs (countUp 0 n))`. `polyMultiply` uses $(p_0 + xP')Q = p_0Q + x(P'Q)$, where multiplying by $x$ is `(cons 0 ...)`, and `polyAdd` keeps the longer tail.

---

## 9-Combinatorics-search-and-DP-style-recursion

### The include/exclude split (the key idea)

For each element, either **use it** or **skip it**, and combine the two recursive answers.

| Problem | Base cases | Combine |
|---|---|---|
| `canSum N L` (each at most once) | `N=0` `#t`; `N<0` or empty `#f` | `(or use skip)`, where use = `(canSum (- N x) (cdr L))` |
| `countSubsetsSum` | empty: `(if (= N 0) 1 0)` | `(+ use skip)` |
| `subsetsSumTo` | `N=0` `(list '())`; `N<0`/empty `'()` | `(append (map (cons x) use) skip)` |
| `maxSubsetSum Limit` | empty 0; skip if `x > Limit` | `(max (+ x use) skip)` |
| `knapsack CAP` | empty 0; skip if `w > CAP` | `(max (+ v use) skip)` |
| `countChange` (unlimited coins) | `A=0` 1; `A<0`/no coins 0 | `(+ (cc (- A c) Coins) (cc A (cdr Coins)))`: **keep** the coin when using it |
| `coinCombos` | same | `(append (map (cons c) use) skip)` |
| `countPartitions` | $p(0,k)=1$; $n<0$ or $k=0$ gives 0 | $p(n,k)=p(n-k,k)+p(n,k-1)$, answer $p(N,N)$ |
| `partitionsList` | `n=0` `(list '())`; `k=0` `'()` | use `k` (if `k ≤ n`) + `(partsUpTo n (- k 1))` |

Counting change: $W(a,\,[c \mid cs]) = W(a-c,\,[c \mid cs]) + W(a,\,cs)$, with $W(0,\cdot)=1$ and $W(a<0,\cdot)=W(a,[\,])=0$.

### Generate all: `map cons` over a smaller answer

```scheme
(define subsets                               ; 2^n subsets
  (lambda (L)
    (if (null? L) (list '())                  ; base is (()), NOT ()
        (let ((rest (subsets (cdr L))))
          (append rest (map (lambda (s) (cons (car L) s)) rest))))))
```

| Problem | Recursion |
|---|---|
| `binaryStrings N` ($2^N$) | `(append (map (cons 0) shorter) (map (cons 1) shorter))` |
| `combinations K L` $\binom{n}{k}$ | `K=0` gives `(list '())`; empty gives `'()`; `(append (map (cons x) (comb (- K 1) rest)) (comb K rest))` |
| `permutations` ($n!$) | `(apply append (map (lambda (x) (map (lambda (p) (cons x p)) (perms (removeOne x L)))) L))` |
| `uniquePerms` | same, but loop over the **distinct** values only (`uniq L`) |
| `interleavings A B` | either empty: `(list other)`; else `(append (map (cons (car A)) (il (cdr A) B)) (map (cons (car B)) (il A (cdr B))))` |
| `allBalanced N` | `(build opens closes)`: add `o` if `opens > 0`; add `c` only if `closes > opens` |

The base case of a "generate all" is `(list '())`, one empty solution. `'()` means *no* solutions.

### Two-sequence recursions

| Problem | Recursion |
|---|---|
| `lcsLength` | either empty 0; fronts equal: `1 + lcs(cdr A, cdr B)`; else `max(lcs(cdr A, B), lcs(A, cdr B))` |
| `lcsList` | same, but `cons` the match; pick the longer list (`>=`) |
| `editDistance` | `A` empty: `(length B)`; `B` empty: `(length A)`; fronts equal: recurse on both cdrs; else `1 + min(delete, insert, replace)` |
| `lisLength` | `(lis L prev)`: if `x ≤ prev` skip; else `max(1 + lis(cdr, x), lis(cdr, prev))`; start with `prev = #f` |

### Other classics

- **climbStairs**: $S(n)=S(n-1)+S(n-2)$, $S(0)=S(1)=1$ (Fibonacci).
- **Hanoi**: `(append (hanoi (- N 1) from to via) (list (list from to)) (hanoi (- N 1) via from to))`, with argument order `(hanoi N from via to)`. Moves: $M(n)=2M(n-1)+1$, so $M(n)=2^n-1$.
- **Hailstone**: next = $n/2$ (`quotient`) if even, else $3n+1$; stop at 1. `hailLength` counts without building the list. `longestHail` uses best-so-far with strict `>`, which keeps the smallest `n` on a tie.
- **nQueens**: `placed` = the columns used, most recent row first. Column `c` is safe if no placed `c'` has `c = c'` or $|c-c'| = d$, where `d` is the row distance. Count by trying columns `0..N-1` in each row; when `(length placed)` reaches `N`, that is 1 solution.
- **countIslands**: list every land cell `(r c)`. Repeatedly take one cell, flood-remove everything connected to it (up, down, left, right neighbours that are still in the list), and count 1.
- **nextPermutation** (dictionary order): find the rightmost `i` with $a_i < a_{i+1}$; swap $a_i$ with the rightmost element bigger than it; reverse the suffix after `i`. If there is no such `i` (the list never goes up), return `(reverse L)`.
- **countdown / countdownPM**: keep a pool of `(value expr)` items. If an item equals `T`, return its `expr`. Otherwise **pick any two** items, replace them with each combination (`a+b`, `a−b`, `b−a`, and `a*b` for `countdown`), and search again. The first hit wins; fail with `'()`. Picking *any* pair, not just the front ones, is what finds `(* (+ 1 2) (+ 3 5))` and `(- 29 1)`.

### The House (rooms are `(name item ...)`; an item is a symbol or a sub-room list)

Always skip the name with `(cdr R)`. Use **mutual recursion**: one function for a room, one for a list of items.

| Problem | Key idea |
|---|---|
| `contents` | the non-lists of `(cdr R)` |
| `subRooms` | `(car item)` for each list item |
| `countObjects` | `countIn`: list item → `countObjects`, atom → +1 |
| `hasRoom` | `(or (equal? (car T) R) (anyHas R (cdr T)))` |
| `objects` | `findRoom` returns the first room or `#f` (`(if found found (keep searching))`), then `contents` |
| `whereIs` | if `X` is in this room's atoms, return `(car T)`; else search the sub-rooms, first hit |
| `pathTo` | found: `(list name)`; else a sub-path `p` gives `(cons name p)`, or `#f` |
| `allRooms` | every name depth-first (with duplicates), then `uniq` |
| `roomsWith` | every room structure depth-first, keep those containing `X`, `(map car ...)`, `uniq` |
| `deepestRoom` | `((name depth) ...)` depth-first, then best-so-far on depth with strict `>` |

---

## 10-Gotchas-checklist

- `(lambda args ...)` ≠ `(lambda (args) ...)`. Variadic recursion needs `apply`.
- `member` returns a list, not `#t`. `assoc` returns the pair, so take its `cadr`.
- `'()` is **true** in Racket; only `#f` is false.
- Use `equal?` for symbols and lists. `=` is for numbers only and errors on symbols.
- The base case of "all solutions" is `(list '())`; `'()` means no solutions.
- Ties: strict `>` when scanning with a best-so-far; `>=` when comparing `(car L)` with the best of the rest. Both keep the **first**.
- Never add 1 to a −1 "not found" result.
- `(apply max '())` and `(=)` are errors, so guard empty input.
- `/` gives exact fractions (`3/2`); use `quotient` for whole-number division.
- Don't recompute inside a `map` lambda; bind it once with `let`.
- The position of a `let` decides whether `set!` state is shared or per-closure.
- `cons` adds one element; `append` joins lists, so wrap a single element with `(list x)`.
- Keep the shape (`removeDeep`, `deepMap`): `cons` the recursive result for a sub-list. Flatten: `append` it.
- If a banned built-in is needed, write a helper: `isIn` for `member`, `removeOne` for `remove`, `firstN`/`skipN` for `take`/`drop`, `revHelp` for `reverse`.
- Variadic recursion: `(power)` with no arguments needs its own base case (gives 1); `chain` stops when only the value is left.
- On Moodle, `eval` may be `primitive-eval`.

---

## 11-Problem-index

Format: **problem**: technique (with section references).

### Final 15 Exam Revision

- **addAnA** `(cons 'a X)` · **duplicate** `(cons (car X) X)` · **whatIsThis** even → $n-1$, odd → $n+1$.
- **howMany** `(list (length (filter t L)) (length (filter (not t) L)))` · **evenList?** `(even? (length L))`.
- **average** `(lambda args (/ (apply + args) (length args)))`.
- **power** (variadic) `(expt (car args) (apply power (cdr args)))`, base 1.
- **pickOne** `(list-ref args (random (length args)))`.
- **byParity**, **prefixWith** `(lambda things (lambda (L) (append things L)))`, **copier** (closure over `n` + `repeat`), **averageWith** `(/ (apply + (map f args)) (length args))`, **chooser** (`random` inside the inner lambda), **tally** (pass = filter length, fail = total − pass), **howManyEach** `(map (lambda (t) (length (filter t L))) tests)`, **relativeTo** (average in a `let`), **foldArgs** (internal `define` + apply), **runningTally** (`set!` state): §7.

### Level 1 (templates A–D, H)

- Reduce: **sumList**, **productList** (base 1), **myLength**, **sumTo**, **factorial** (0! = 1), **power** $B\cdot B^{E-1}$.
- Conditional count: **countOf** (`equal?`), **countEvens**, **countZeros**, **countAbove**, **sumOdds**.
- Map: **doubleAll**, **addOneAll**, **negateAll** `(- x)`, **squareEach**, **multiplyAll**.
- Filter: **removeAll**, **keepPositives**. Stop after one: **removeFirst**.
- Search: **isMember**, **anyNegative** (base `#f`); **allEven**, **allPositive** (base `#t`).
- Position: **myLast** `(null? (cdr L))`, **secondLast** `(null? (cddr L))`, **myNth**.
- Numbers: **countDown**, **repeatN**, **sumDigits**, **digitCount** (`(< N 10)` gives 1).

### Level 2 (templates C–H)

- **replaceAll**, **insertAfter** (cons X then Y), **stutter**, **countNumbers**, **makeRange**, **maxList** (J), **myAppend**, **addPairs**, **dotProduct**, **pairwiseMax**, **countMatches** (G).
- **everyOther**, **compress**, **countRuns**, **isSorted**, **countConsecutive** (F).
- **indexOf**, **lastIndexOf**, **firstDifference** (E); **elementAfter** (found: `(cadr L)` or `#f`).
- **listEqual** (`=`), **isPrefix** (A empty → `#t`), **compareLengths**: walk both lists (G).
- **takeN**, **dropN**, **replaceNth**, **removeNth**, **sumUntilZero** (H/D).
- **mergeSorted** (G), **insertSorted** (§5 sorting), **rotateLeft** (§3).

### Level 3

- Accumulators: **revAcc**, **digitsToNumber**, **cumulative**, **isPalindrome** (§3).
- Deep: **deepCount**, **maxDepth**, **flattenOnce**, **deepMax**, **flatten**, **deepSum**, **countAtoms**, **removeDeep** (§4).
- Runs: **longestRun**, **encodeRuns** (K).
- Two lists: **interleave**, **zip**, **listDiff**. Pairs: **pairUp**. Alternating: **alternateSum** $a-(b-(c-\dots))$.
- Return two: **splitEvenOdd**, **splitAt**, **minMax**, **unzip** (I).
- Tables: **lookup**, **updateKey** (missing → add `(K V)` at the end), **sumByKey**, **frequencies**, **mostFrequent** (§3).
- **dedup** (keep the last), **chunk** (firstN/skipN), **longest** (J, `>=`).

### Level 4 (higher-order, §5)

- Rebuild the built-ins: **myMap**, **myFilter**, **anyOf**, **myFoldr**, **myFoldl**, **myScan**, **flatMap**, **unfold**, **zipWith**, **zipWith3** (stop when any list is empty), **sumBy**, **countIf**.
- Predicate scans: **takeWhile**, **dropWhile**, **splitWhen**, **countUntil**, **indexWhere**, **memberBy** `(EQ X (car L))`, **allOrdered**, **firstN** (count down only on a match), **maxRunBy**.
- Best: **maxBy**, **findBest** (J).
- Index: **mapIndexed**, **filterIndex**, **positionsOf** (index accumulator).
- Neighbours: **adjacentMap**, **windows**, **tails**.
- Keys: **keysWhere** (test `(cadr pair)`, keep `(car pair)`), **uniqueBy**, **groupAdjacentBy** (recurse, then join the first group if the keys match, else start a new one), **countBy**.
- Closures: **makeAdder**, **complement**, **curry2**, **juxt**, **either**, **compareBy**.
- Function lists: **applyAll** `((car Fs) X)`, **pipeline**, **applyN**, **iterateUntil**.
- Partition/merge/sort: **partitionBy**, **mergeBy**, **selectionSortBy**, **insertionSortBy**.
- Combine: **pairwise**, **cartesian**, **deepMap**.

### Level 5

- Trees: **bstInsert**, **bstToList**, **treeHeight**, **mirror**, **treeMap**, **treeLevel**, **pathSum**, **listToBST**, **treeSum**, **countLeaves**, **bstContains**, **bstMin**, **treeEqual**, **treeDepthOf** (§8).
- Expressions: **evalWith**, **toInfix** (§8). **quicksortBy** (§5). **deepReverse**, **deepSubst** (§4). **transpose** (§8).
- **rleDecode**: `(append (copies n x) (rleDecode rest))`.
- Generate/count: **subsets**, **binaryStrings**, **interleavings**, **canSum**, **countSubsetsSum**, **maxSubsetSum**, **countChange**, **climbStairs**, **countPartitions** (§9).

### Level 6

- **permutations**, **uniquePerms**, **combinations**, **allBalanced**, **subsetsSumTo**, **coinCombos**, **partitionsList** (§9).
- **derive**, **simplify**, **evalRPN**, **evalInfix** (§8).
- **matrixMultiply**, **determinant**, **rotateMatrix**, **spiralOrder**, **polyMultiply** (§8).
- **treePaths**, **sortedToBST**, **bstDelete**, **isBalanced** (§8). **mergeSort** (§5).
- **lcsLength**, **lcsList**, **editDistance**, **lisLength**, **knapsack** (§9).
- **groupBy** (§3 tables). **nQueens**, **countIslands**, **nextPermutation** (§9).

### Q3 Exam Prac

- **sumWith**: two variadic levels, `(lambda xs (lambda ys (+ (apply + xs) (apply + ys))))`.
- **zipApply** `(map (lambda (f v) (f v)) fns vals)` · **repeated** (§5) · **keepAll** = `filter` with a `passesAll` helper · **curryN** (§7).
- **lookupFn**: flat `k v k v ...`; on a match return `(cadr L)`, else recurse on `(cddr L)`.
- **bestBy**: `(lambda args (bestOf f (car args) (cdr args)))`.
- **startWith**: right-to-left `chainOn` on `x` · **withCount** (§7).
- **chainMany**: the last function gets **all** the arguments, `(if (null? (cdr fns)) (apply (car fns) args) ((car fns) (recur (cdr fns) args)))`.

### The House

**contents**, **subRooms**, **countObjects**, **hasRoom**, **objects**, **whereIs**, **allRooms**, **roomsWith**, **pathTo**, **deepestRoom**: see the House table in §9.

### Map, Apply and Variable Arguments (§5–6)

- map/apply one-liners: **squareAll**, **addLists** `(map + A B)`, **average** (list), **zipPairs** `(map list A B)`, **dot**, **flipRows**, **sumColumns**, **zipAll**, **elementMax**, **sumLists**, **averageLists**, **addMatrices**, **maxOfMaxes**, **longestRowLength**, **sumOfProducts**, **allSameLength**, **averageLength**, **rowMaxes**, **matMul**.
- Variadic basics: **myList** (`args`), **argCount**, **firstAndRest** `(list a more)`, **lastArg** `(car (reverse args))`, **meanOf**, **spread**, **spreadOf**, **scaleAll**, **mapArgs**, **applyEach**, **countWhere**, **sumAll** (a list argument → `apply +`), **flattenArgs** (flatten `args`), **groupArgs**, **logCall** `(list args (apply f args))`.
- Variadic recursion with `apply`: **myMax**, **countBigger**, **nestList** `(list x (apply nestList rest))`, **allEqual**, **someArg**, **longestArg**, **chain**, **chainOrFalse**.
- Function builders: **composeAll**, **pipeAll**, **partial**, **reverseArgs**, **juxtAll**, **everyPred**, **makeScaler**, **makeClamp**, **twice**, **adders**, **memberOf** (`(if (member ...) #t #f)`), **counterFor**.
- `apply` details: **callWithBoth** `(apply f (append L1 L2))`, **prependCall** `(apply f x L)`, **applyPairs**, **applyOp** (eval), **calc**, **myMapN**, **chainLeft**, **chainTrace**.
- Optional arguments: **powerOf**, **myRange**.
- Compute once with `let`: **shiftToZero**, **aboveMean**, **percentOfTotal** `(quotient (* 100 x) total)`, **minMaxRange** (`let*`), **gradeAll** (compare `(* 10 s)` with `(* 9 best)` and `(* 7 best)`), **rowsMinusMin**.
- Best/position: **argmax**, **maxPosition**, **bestRow**, **topScorer** (walk names and scores together to the max), **closestTo** (strictly smaller `abs` distance), **countLongest**, **maxOfAll** `(apply max (apply append lists))`.
- Sets: **intersectAll** (filter the first list by "in every other list"), **unionAll** (`uniq (apply append lists)`).
- Others: **pickOne**, **tagWith**, **tableOf**, **distancesFrom** $|x_1-x_2|+|y_1-y_2|$, **stepChanges** `(map - (cdr L) (allButLast L))`, **mapWithIndex** `(map f (countUp 0 n) L)`, **polyEval**, **countEach**.

### Scope and Closures (§7)

**makeMultiplier**, **makeGreaterThan**, **compose2**, **flip** (closures) · **predictShadow** `(6 15 15 10)` · **predictLexical** `(1 1 5 100)` · **predictShared** `(2 4)` · **makeCounter**, **makeAccumulator**, **makeIterator**, **makeStack**, **memoize** (`set!` state).

### From the Lectures (§9)

**hailstone**, **hailLength**, **longestHail**, **hanoi**, **hanoiMoves** $2M(n-1)+1$, **checkSolution** (`eval`), **usesOnly** (§8), **countdownPM**, **countdown** (pool search).
