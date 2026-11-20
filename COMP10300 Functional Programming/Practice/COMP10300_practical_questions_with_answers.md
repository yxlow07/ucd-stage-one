# COMP10300 Functional Programming 2026–27 — Programming Lab Questions

Question text from programming labs 1–10, each followed by a worked answer. Example tests are shown as `expression ;=> result`.

Every answer has been run in Racket against all the examples given in its question.

## Contents

- [Lab 1 — Defining functions](#lab-1--defining-functions)
- [Lab 2 — Recursion on numbers](#lab-2--recursion-on-numbers)
- [Lab 3 — Recursion on lists](#lab-3--recursion-on-lists)
- [Lab 4 — More list recursion](#lab-4--more-list-recursion)
- [Lab 5 — Building lists](#lab-5--building-lists)
- [Lab 6 — Functions as arguments](#lab-6--functions-as-arguments)
- [Lab 7 — Sorting](#lab-7--sorting)
- [Lab 8 — Tree data structures](#lab-8--tree-data-structures)
- [Lab 9 — map and filter](#lab-9--map-and-filter)
- [Lab 10 — Variable-arity functions](#lab-10--variable-arity-functions)

---

## Lab 1 — Defining functions

### 1.1 `square`

Define a function called `square` that takes as its argument (its input) a single number, and evaluates to (returns) the square of that number. You'll need to use `lambda` to make this function, and `define` to give it a name. Here's how the square function should work:

```scheme
(square 4)   ;=> 16
(square 2)   ;=> 4
```

A hint: your answer will look like this:

```scheme
(define square (lambda (X) ...body...))
```

where `(lambda (X)` means "here is a function that takes a single argument, labelled `X`", and `...body...` represents the calculation carried out on `X` which this function will evaluate to.

In these questions you can type your definition for the function into the given box. When you click submit the system will call your function with some different numbers as arguments, and check if the answers are correct.

#### ✅ Answer

```scheme
(define square
  (lambda (X)
    (* X X)))
```

### 1.2 `hypotenuse`

Define a function called `hypotenuse` that takes two numbers as arguments (call them `X` and `Y`) and returns the result of squaring `X`, squaring `Y`, adding the results together, and returning the square root of that sum.

You should paste your definition for `square` from the previous question into your answer here, and call that function to get the square of `X` and the square of `Y`: `(square X)`, `(square Y)`.

You should use the built-in function `+` to add things. Remember, ALL functions in Scheme are called by putting the function first and then its arguments, with the whole call inside brackets. To add 3 and 4 in Scheme you use `(+ 3 4)`, not `3+4`.

You can use a built-in function called `sqrt` to get the square root: `(sqrt 9)` gives 3, and `(sqrt (square X))` gives `X`, whatever number `X` is! Notice the "nested" call, and nested brackets here: `(square X)` is inside the call to `sqrt`. If `X` was 3, this call would be:

```scheme
(sqrt (square 3)) -> (sqrt 9) -> 3
```

(`(square 3)` turns into the number 9, and then that number 9 gets given to the `sqrt` function.)

#### ✅ Answer

```scheme
(define square
  (lambda (X)
    (* X X)))

(define hypotenuse
  (lambda (X Y)
    (sqrt (+ (square X) (square Y)))))
```

### 1.3 `midpoint`

Write a Scheme function called `midpoint` that takes two numbers as input, and evaluates to the number that is half-way between those two numbers.

```scheme
(midpoint 1 5)   ;=> 3
(midpoint 2 5)   ;=> 7/2
```

#### ✅ Answer

```scheme
(define midpoint
  (lambda (X Y)
    (/ (+ X Y) 2)))
```

### 1.4 `whatAgeIs`

This question will automatically load up three definitions into your answer box — leave them there, and write your function after them:

```scheme
(define Alice 17)
(define Bob 18)
(define Cathal 19)
```

Write a function called `whatAgeIs` so that:

```scheme
(whatAgeIs Alice)    ;=> 17
(whatAgeIs Bob)      ;=> 18
(whatAgeIs Cathal)   ;=> 19
```

This function is VERY VERY SIMPLE!!! Don't overcomplicate things.

#### ✅ Answer

```scheme
;; Alice, Bob and Cathal are already defined as their ages,
;; so the function just returns whatever it is given.
(define whatAgeIs
  (lambda (person)
    person))
```

> **Note:** Racket evaluates `Alice` to 17 *before* calling the function, so `whatAgeIs` just gets the number.

---

## Lab 2 — Recursion on numbers

### 2.1 `sum_of_squares`

Write a recursive function called `sum_of_squares` that takes as its argument an integer `N` and returns as its answer the sum of the square of every number from `N` down to 1. You can use your `square` function from last week to get the square of a single number, if you like (just paste the function definition in alongside your code). You can assume that `N` is going to be greater than 0.

Stop and think! Remember to use recursion! Plan your function by:

1. thinking about the simple case,
2. thinking about how the answer for a complex case can be produced from the answer for a simpler case.

> **Hint:** the sum of squares from `N` down is equal to `(square N)` plus the sum of squares from `(- N 1)` down.

```scheme
(sum_of_squares 5)   ;=> 55
```

#### ✅ Answer

```scheme
(define square
  (lambda (X)
    (* X X)))

(define sum_of_squares
  (lambda (N)
    (cond ((= N 0) 0)                                    ; base case
          (else (+ (square N) (sum_of_squares (- N 1)))))))
```

### 2.2 `reciprocals`

Write a recursive function called `reciprocals` that takes as its argument an integer `N` and returns as its answer the sum of all the fractions 1/N + 1/(N−1) + … + 1/2 + 1/1. You can assume that `N` is going to be greater than 0.

Remember to plan your function by:

1. thinking about the simple case,
2. thinking about how the answer for a complex case can be produced from the answer for a simpler case.

> **Hint:** to get the reciprocal 1/N for a single number `N`, call the `/` function like this: `(/ 1 N)`. This will return a fraction, not a floating-point number, but that's ok. Try it out a few times before using it in your `reciprocals` function.

```scheme
(reciprocals 4)   ;=> 25/12
```

#### ✅ Answer

```scheme
(define reciprocals
  (lambda (N)
    (cond ((= N 0) 0)                                    ; base case
          (else (+ (/ 1 N) (reciprocals (- N 1)))))))
```

### 2.3 `changingFractions`

Write a recursive function called `changingFractions` that takes two positive integers as arguments (call them `X` and `Y`) and returns the sum of the fractions

X/Y + (X−1)/(Y−1) + (X−2)/(Y−2) + …

where both `X` and `Y` go down by 1 in each fraction, and where the sum stops when either `X` is 0 or `Y` is 0 (whichever happens first).

For example, `(changingFractions 3 4)` returns 3/4 + 2/3 + 1/2 = 23/12, and `(changingFractions 4 3)` returns 4/3 + 3/2 + 2/1 = 29/6.

Remember to plan your function by (1) thinking about the simple case (or cases), and (2) thinking about how the answer for a complex case can be produced from the answer for a simpler case. Spend time designing the algorithm first, before writing your function.

Things to consider: what will change in the recursive call? Can we make both `X` and `Y` smaller on the recursive call? You may want to use the logical functions `or` and `and`, which return true if either of their arguments is true (`or`) or if both are true (`and`). You don't have to use these if you don't want to, though.

```scheme
(changingFractions 3 4)   ;=> 23/12
(changingFractions 4 3)   ;=> 29/6
(changingFractions 1 2)   ;=> 1/2
```

#### ✅ Answer

```scheme
(define changingFractions
  (lambda (X Y)
    (cond ((or (= X 0) (= Y 0)) 0)                       ; stop when either hits 0
          (else (+ (/ X Y)
                   (changingFractions (- X 1) (- Y 1)))))))
```

---

## Lab 3 — Recursion on lists

### 3.1 `product`

Write a recursive function called `product` that takes a list of numbers `L` and multiplies all numbers in that list together. Your function has to be recursive!

I know you can easily multiply all the numbers in the list by just applying `*` to them, e.g. `(* 1 2 3)`. Don't do that.

Remember to plan your function by (1) thinking about the simple case, and (2) thinking about how the answer for a complex case can be produced from the answer for a simpler case.

> **Hint:** a list `L` is empty if `(null? L)` returns true; if `(null? L)` returns false, the list is not empty.
>
> A weird but true mathematical fact: if you multiply together "all" the numbers in an empty list, the result is always 1. (This is called the "empty product" — look it up online.)

```scheme
(product '(1 2 3))   ;=> 6
```

#### ✅ Answer

```scheme
(define product
  (lambda (L)
    (cond ((null? L) 1)                                  ; empty product is 1
          (else (* (car L) (product (cdr L)))))))
```

### 3.2 `last`

The function `car` gives the first element of a list; `cdr` gives everything but the first element. Write a function `last` that gives the last element of a list. It should be recursive!

```scheme
(last '(a b c))                 ;=> c
(last '((a) (a b) (a b c)))     ;=> (a b c)
(last '(4 3 2 1 lift-off))      ;=> lift-off
(last '(vanessa kelley oyin))   ;=> oyin
```

#### ✅ Answer

```scheme
(define last
  (lambda (L)
    (cond ((null? (cdr L)) (car L))                      ; only one element left
          (else (last (cdr L))))))
```

### 3.3 `getElement`

For a list `L`, `(car L)` gives the first element, `(car (cdr L))` gives the second element (because `(cdr L)` is the list with the first element removed), `(car (cdr (cdr L)))` gives the third element, and so on.

Using these expressions is annoying. To replace them, write a recursive function `(getElement N L)` that takes a number `N` and a list `L` and returns the Nth element in the list `L`:

```scheme
(getElement 1 '(a b c))   ;=> a
(getElement 2 '(a b c))   ;=> b
```

You shouldn't need to use `(car (cdr L))` or anything like that in your function: `(car L)` and `(cdr L)` are all you need.

You can assume that `N` will always be 1 or greater, and that `N` will never be greater than the number of elements in the list.

Some hints to consider:

- `(getElement 2 '(a b c))` gives the same answer as `(getElement 1 '(b c))`.
- You can change both arguments in the recursive call, if you like (you can do anything you like!!).
- The base case (stopping condition) here happens not when the list `L` is empty, but when the number `N` is equal to *what?*

```scheme
(getElement 3 '(a b c d e))   ;=> c
```

#### ✅ Answer

```scheme
(define getElement
  (lambda (N L)
    (cond ((= N 1) (car L))                              ; 1st element is the car
          (else (getElement (- N 1) (cdr L))))))
```

---

## Lab 4 — More list recursion

### 4.1 `removeN`

Write a function `(removeN N L)` that takes a number `N` and a list `L` and returns the list `L` with the first `N` elements removed. For example, `(removeN 2 '(a b c d))` should return `(c d)`.

If `N` is greater than the number of elements in `L`, the function should return the empty list; so `(removeN 4 '(a b c))` should return `()`.

`N` may be 0 or greater than 0. It will never be negative.

> **Hints:**
> - One stopping condition: for what value of `N` should this function just return `L`, with no elements removed?
> - Another stopping condition: for what input list will this function always return the same answer, no matter what `N` is?

```scheme
(removeN 3 '(a b c d e f g))   ;=> (d e f g)
(removeN 5 '(a b c))           ;=> ()
```

#### ✅ Answer

```scheme
(define removeN
  (lambda (N L)
    (cond ((= N 0) L)                                    ; nothing left to remove
          ((null? L) '())                                ; ran out of list
          (else (removeN (- N 1) (cdr L))))))
```

### 4.2 `removeAfter`

Write a function `(removeAfter E L)` that takes an element `E` and a list `L` and returns `L` with everything from the first occurrence of `E` onwards removed. If `E` is not in the list, the function should just return the entire list.

> **Hint:** use `equal?` rather than `=` to decide if two elements are equal (`=` is only for numbers).

```scheme
(removeAfter '(1 lemon) '((4 apples) (3 bananas) (1 lemon) (1 orange)))   ;=> ((4 apples) (3 bananas))
(removeAfter 3 '(4 1 2 3 1))                                             ;=> (4 1 2)
```

#### ✅ Answer

```scheme
(define removeAfter
  (lambda (E L)
    (cond ((null? L) '())
          ((equal? E (car L)) '())                       ; drop E and everything after
          (else (cons (car L) (removeAfter E (cdr L)))))))
```

### 4.3 `thing` (puzzle)

This is as much a puzzle as a programming problem. It DOES NOT INVOLVE RECURSION!!!

I've written a function called `thing` that takes 4 arguments: the first two are mathematical operators (`+`, `-`, `*` or `/`) and the second two are numbers. If we call the arguments `fun1`, `fun2`, `num1`, `num2`, then `thing` calculates some expression like

```scheme
(fun2 (fun1 num1 num1) num2)
;; or
(fun1 (fun1 num1 num2) (fun2 num1 num2))
;; or
(fun1 (fun2 (fun1 num1 num2) num1) num2)
```

or something similar: some combination of calling `fun1` and `fun2` with arguments `num1` or `num2`, or with calls to these functions on those numbers.

I'm keeping my `thing` secret; the examples below show what it does with different inputs. Your job is to write your own function called `thing` that gives the same results. Figure out what it does by looking at the inputs and outputs.

Tips: every time a function is called in `thing`, it is always given two arguments. The only functions used are `fun1` and `fun2`, and the only numbers used are `num1` and `num2`.

```scheme
(thing * * 1 1)   ;=> 1
(thing * + 1 1)   ;=> 3
(thing * + 1 2)   ;=> 5
(thing / + 1 2)   ;=> 7/2
(thing + / 1 2)   ;=> 3/2
(thing + * 1 2)   ;=> 6
(thing - * 1 2)   ;=> -2
(thing / * 1 2)   ;=> 1
```

#### ✅ Answer

```scheme
(define thing
  (lambda (fun1 fun2 num1 num2)
    (fun2 (fun1 num1 num2) (fun2 num2 num1))))

;; How to crack it: (thing / + 1 2) = 7/2 = 1/2 + 3, i.e. (+ (/ 1 2) (+ 1 2)).
;; (thing + / 1 2) = 3/2 = 3 / 2, so the inner fun2 call must be
;; (fun2 num2 num1) -- order only matters when fun2 is - or /.
```

> **Note:** Any expression that matches all 8 examples is accepted; this is one that does.

---

## Lab 5 — Building lists

### 5.1 `orderAdded`

Write a recursive function `(orderAdded A L)` which takes an element `A` and a list `L` and returns a list of numbers giving the order in which `A` was added to the list `L`. Since lists are built up by adding elements to an existing list, the last element in a list `L` is the one that was added first: its "orderAdded" value should be 1.

```scheme
(orderAdded 'a '(a b a a c))   ;=> (5 3 2)
(orderAdded 'a '(a b b a))     ;=> (4 1)
```

#### ✅ Answer

```scheme
(define orderAdded
  (lambda (A L)
    (cond ((null? L) '())
          ((equal? A (car L))
           (cons (length L) (orderAdded A (cdr L))))     ; position counted from the end
          (else (orderAdded A (cdr L))))))
```

### 5.2 `flatten`

Write a function `(flatten L)` which takes a list containing some sublists (pairs, triplets, etc.) and returns a list in which every element is at the first level (every element is there, but there are no sublists). `L` can contain sublists as elements, but those sublists will not have sublists of their own.

You will need the function `(list? L)`, which returns true if `L` is a list.

> **Hints:**
> - This question uses the built-in function `append`, which takes two lists and joins them together into a new list. Test out how `append` works yourself at the Scheme prompt.
> - A recursive call `(flatten (cdr L))` returns the rest of the list, flattened out. To flatten the full list, you need to deal with the "left over" `(car L)`. If `(car L)` is NOT a list, what do you do with it to join it on to the flattened rest? If `(car L)` IS a list, what do you do with it?

```scheme
(flatten '((I see) said Tom (coldly)))   ;=> (I see said Tom coldly)
```

#### ✅ Answer

```scheme
(define flatten
  (lambda (L)
    (cond ((null? L) '())
          ((list? (car L))
           (append (car L) (flatten (cdr L))))           ; splice the sublist in
          (else (cons (car L) (flatten (cdr L)))))))
```

---

## Lab 6 — Functions as arguments

### 6.1 `removeFirst`

Write a function `(removeFirst A L)` which takes an element `A` and a list `L` and returns a list equal to `L` with the first occurrence of `A` removed. Your function must be recursive. Make sure it returns ALL of `L` except for the first occurrence of `A`. Note that this function will have **2 stopping conditions and 1 recursive condition**.

Start by trying some examples on paper and working out the stopping and recursive conditions. Useful examples: some element and an empty list; a non-empty list that starts with `A`; a non-empty list that doesn't start with `A`. For each case ask yourself: what answer should I return if this condition is true?

```scheme
(removeFirst 'c '(a b c d c b a))   ;=> (a b d c b a)
(removeFirst 1 '(2 1 1 2))          ;=> (2 1 2)
```

#### ✅ Answer

```scheme
(define removeFirst
  (lambda (A L)
    (cond ((null? L) '())                                ; stop 1: A not found
          ((equal? A (car L)) (cdr L))                   ; stop 2: found it, drop it
          (else (cons (car L) (removeFirst A (cdr L))))))) ; keep looking
```

### 6.2 `removeMatch`

Write a function `removeMatch` which takes two arguments, a function `Fn` and a list `L`, and returns a list equal to `L` but with every element `A` for which `(Fn A)` returns true removed. Your function must be recursive. Make sure it returns ALL of `L` except for elements for which `(Fn A)` is true.

`removeMatch` doesn't need to look into sublists of `L` to find matches: it just considers each element of `L`.

Start by trying examples on paper: some function and an empty list; a non-empty list starting with an `A` where `(Fn A)` is true; a non-empty list starting with an `A` where `(Fn A)` is false.

Remember: another function is being used as an argument to this function! That function (whatever it is) is given the name `Fn` within `removeMatch`. When you want to call it, use the name `Fn` just as you would use the function's real name.

For example, `even?` returns true if its argument is even: `(even? 2)` → `#t`, `(even? 3)` → `#f`. If I call `(removeMatch even? '(1 2 3))`, then `Fn` becomes a new name for `even?` within `removeMatch`. So if I say `(Fn (car L))` inside `removeMatch` and `(car L)` is 1, I get `#f`.

Don't overthink this: you don't need to check what function is "in" `Fn` before you use it — just use it directly.

```scheme
(removeMatch even? '(1 2 3 4 4 3 2 1))                  ;=> (1 3 3 1)
(removeMatch negative? '(-4 -3 2 1 5 -6 10))           ;=> (2 1 5 10)
(removeMatch (lambda (x) (< x 5)) '(2 5 7 1 3 11 13))  ;=> (5 7 11 13)
```

#### ✅ Answer

```scheme
(define removeMatch
  (lambda (Fn L)
    (cond ((null? L) '())
          ((Fn (car L)) (removeMatch Fn (cdr L)))        ; matches: skip it
          (else (cons (car L) (removeMatch Fn (cdr L)))))))
```

### 6.3 `removeAllMatches`

Write a function `(removeAllMatches Fn L)` that removes all elements in `L` that match `Fn` (that is, return true when given to `Fn`), **even elements inside sublists** of `L`.

You can assume that `Fn` only takes elements as arguments, not lists.

You can copy and modify your code from the previous question. One superficial change: every occurrence of the function name changes from `removeMatch` to `removeAllMatches`.

You also need a new condition: one that deals with an element of `L` that doesn't match `Fn` itself, but is a list (and so contains elements that could match `Fn`). To ask whether something is a list, use `list?`.

Ask yourself: if `(car L)` is a list and I want to remove all matches to `Fn` from it, what function can I call to do that? (Hint: I want to "remove all matches".) And when I've got that result, how do I join it back on to the rest of the list in its right place?

```scheme
(removeAllMatches odd? '(1 2 3 4 (11 12 13 14) 15 16))                 ;=> (2 4 (12 14) 16)
(removeAllMatches (lambda (x) (< x 10)) '(1 2 3 4 (11 12 13 14) 15 16))  ;=> ((11 12 13 14) 15 16)
```

#### ✅ Answer

```scheme
(define removeAllMatches
  (lambda (Fn L)
    (cond ((null? L) '())
          ((list? (car L))                               ; check list? FIRST, since Fn
           (cons (removeAllMatches Fn (car L))           ; only works on elements
                 (removeAllMatches Fn (cdr L))))
          ((Fn (car L)) (removeAllMatches Fn (cdr L)))
          (else (cons (car L) (removeAllMatches Fn (cdr L)))))))
```

---

## Lab 7 — Sorting

### 7.1 `insertBy`

Write a function called `insertBy` that takes three arguments, `C`, `E` and `S`. `E` is an element, and `S` is a list that is already sorted: `insertBy` inserts `E` into its correct place in `S`.

The first argument `C` is a comparison function. It is not created by you: it's passed in by the user. Call `C` within your function to compare `E` with the first element of `S`:

- if `(C E (car S))` returns `#t`, `E` should come **before** `(car S)`;
- if it returns `#f`, `E` should come **after** `(car S)`.

The user can pass in different comparison functions to get different results:

```scheme
(insertBy < 4 '(3))   ;=> (3 4)   ; C is <, (C 4 3) is false, so 4 goes after 3
(insertBy > 4 '(3))   ;=> (4 3)   ; C is >, (C 4 3) is true, so 4 goes before 3
```

Your function should work for any already-sorted list `S`, not just a list with one thing in it!

This is a recursive function. What is the base case? Are there two base cases? (Hint: yes!) What does the recursive call look like? What do we do with the left-over bit in the recursive call?

Why use a comparison function? It makes the function very flexible: users can insert elements in whatever ordering they like by creating their own comparison functions. In the last two examples below, the first compares the `car`s of elements (inserting in increasing order of first number), while the second compares the `cadr`s (second numbers), producing a different insertion.

If you struggle with passing in `C`, try writing your code with a fixed comparison like `<` first. Once that works, replace `<` with `C` and add `C` as an extra argument.

```scheme
(insertBy < 4 '(1 2 3 5 6))   ;=> (1 2 3 4 5 6)
(insertBy > 4 '(6 5 3 2 1))   ;=> (6 5 4 3 2 1)
(insertBy (lambda (X Y) (< (car X) (car Y))) '(2 5) '((1 1) (3 3) (4 4)))
;=> ((1 1) (2 5) (3 3) (4 4))
(insertBy (lambda (X Y) (< (cadr X) (cadr Y))) '(2 5) '((1 1) (3 3) (4 4)))
;=> ((1 1) (3 3) (4 4) (2 5))
```

#### ✅ Answer

```scheme
(define insertBy
  (lambda (C E S)
    (cond ((null? S) (list E))                           ; base 1: empty list
          ((C E (car S)) (cons E S))                     ; base 2: E goes in front
          (else (cons (car S) (insertBy C E (cdr S)))))))
```

### 7.2 `mySort`

Write a recursive function called `mySort` that takes two arguments (a comparison function `C` and a list `L`) and returns `L` sorted in the order specified by `C`.

> **Hint:** suppose you have recursively called `(mySort C (cdr L))` to sort the rest of the list. How can you make a sorted version of the whole list `L`?

Your `insertBy` function from the previous question will be VERY helpful here — make sure to include its code in your answer!

```scheme
(mySort < '(4 6 1 3 2 5))   ;=> (1 2 3 4 5 6)
(mySort > '(4 6 1 3 2 5))   ;=> (6 5 4 3 2 1)
(mySort (lambda (X Y) (< (car X) (car Y))) '((4 oranges) (2 lemons) (1 apple) (3 pears)))
;=> ((1 apple) (2 lemons) (3 pears) (4 oranges))
```

#### ✅ Answer

```scheme
(define insertBy
  (lambda (C E S)
    (cond ((null? S) (list E))
          ((C E (car S)) (cons E S))
          (else (cons (car S) (insertBy C E (cdr S)))))))

(define mySort
  (lambda (C L)
    (cond ((null? L) '())
          (else (insertBy C (car L) (mySort C (cdr L))))))) ; sort the rest, insert the car
```

---

## Lab 8 — Tree data structures

### 8.1 `Mansion`

In this question you don't write a function. Instead, write a data structure like the "treasure" data structure described in lectures. A worked example is in the **find_path_example.txt** file on Moodle. The data structure should be called `Mansion`, and when used with the `path` function (from that file) you should get the answers below.

You don't need to write `path` yourself (it's included in the answer box): you only write `Mansion`.

```scheme
(path 'jewels Mansion)      ;=> (hall bedroom jewels)
(path 'money Mansion)       ;=> (hall office safe money)
(path 'champagne Mansion)   ;=> (hall diningRoom kitchen champagne)
```

#### ✅ Answer

```scheme
;; Each room is a list: (roomName  contents...)
;; where contents are objects (symbols) or other rooms (lists).
(define Mansion
  '(hall
     (bedroom jewels)
     (office (safe money))
     (diningRoom (kitchen champagne))))
```

> **Note:** I couldn't open `find_path_example.txt`, so this layout assumes what Question 8.2 describes: a room is a list with its name first, followed by its objects and sub-rooms. If the lecturer's `path` uses a different layout, keep the same nesting and copy that layout.

### 8.2 `objects`

Write a function called `objects` that takes two arguments: the name of a room `R`, and a data structure like `House` in the find-path file (or your `Mansion`). It should return a list of the objects in room `R`.

Remember that in this data structure, objects are things that (1) are not lists and (2) are not the first entry in a list (rooms are represented as lists whose first element is the room's name).

The `House` data structure is loaded into the answer box: write your `objects` function after it.

Your function needs to do two things: find the room `R` in the structure, and when it finds it, return the list of objects in that room. You will probably need a helper function for some part of this.

```scheme
(objects 'hall House)      ;=> (suit_of_armour)
(objects 'library House)   ;=> (book chair)
(objects 'dungeon House)   ;=> (skeleton)
```

#### ✅ Answer

```scheme
;; Search a single item: if it is a room named R, return it; if it is
;; any other room, search inside it. Non-lists (objects) give #f.
(define findRoom
  (lambda (R S)
    (cond ((not (list? S)) #f)
          ((null? S) #f)
          ((equal? (car S) R) S)
          (else (findInList R S)))))

;; Search every element of a list, returning the first room found.
(define findInList
  (lambda (R L)
    (cond ((null? L) #f)
          (else (or (findRoom R (car L))
                    (findInList R (cdr L)))))))

;; Objects = things in the room (after its name) that are not lists.
(define objects
  (lambda (R House)
    (filter (lambda (x) (not (list? x)))
            (cdr (findRoom R House)))))
```

> **Note:** This works whether `House` is a single top-level room or a list of rooms, and it finds rooms at any depth.

---

## Lab 9 — map and filter

### 9.1 `addAnA`, `duplicate`, `whatIsThis`

In this exercise you write functions to be used with `map`. Look at the `addAnA` example: it calls the built-in `map` with a function `addAnA` and a list. The result of `(map addAnA L)` is `L` with an `a` consed onto every element.

`addAnA` is not built in — you have to write it. The webpage tests your function by passing it to `map` and calling it on a list.

You also have to write two other functions: `duplicate` (see the examples below for what it does) and `whatIsThis` (figure out what it does from the examples).

All three take a single argument. `map` runs them on each element of its list in order and returns the list of their answers. **None of these functions are recursive.** Write all three in the same window and submit them together.

For `whatIsThis`, you'll have to figure out the rule yourself! Write the input and output lists down on paper and work out what transformation turns each number in the input into the corresponding number in the output. Then write a function that does it. You'll probably need `cond` (or `if`).

```scheme
(map addAnA '((1) (2) (3)))           ;=> ((a 1) (a 2) (a 3))
(map duplicate '((a) (b) (c)))        ;=> ((a a) (b b) (c c))
(map duplicate '((1) (4) (9)))        ;=> ((1 1) (4 4) (9 9))
(map whatIsThis '(4 2 3 2 6 10 1))    ;=> (3 1 4 1 5 9 2)
(map whatIsThis '(4 6 8 5 7 9))       ;=> (3 5 7 6 8 10)
```

#### ✅ Answer

```scheme
(define addAnA
  (lambda (X)
    (cons 'a X)))

(define duplicate
  (lambda (X)
    (cons (car X) X)))

;; even numbers go down 1, odd numbers go up 1
(define whatIsThis
  (lambda (N)
    (cond ((even? N) (- N 1))
          (else (+ N 1)))))
```

### 9.2 `howMany` and `evenList?`

Write a function called `howMany` that takes two inputs, a function `test?` and a list `L`, and returns a list of two numbers: the number of elements in `L` for which `test?` returns true, and the number for which it returns false.

You can do this by recursing through the list and counting, if you like. However, it's probably easier with the built-in `filter` function — try that. The built-in `length` function will also be useful: `(length L)` gives the number of elements in `L`.

The tests call `howMany` with built-in functions (`even?`, `negative?`) as the test, and also with a function called `evenList?`, which takes a list and returns true if it has an even number of elements, false otherwise. `evenList?` is not built in: write it yourself in the same window, before or after `howMany`.

```scheme
(howMany even? '(1 5 2 4 6 3 8))           ;=> (4 3)
(howMany negative? '(1 -5 -2 4 6 3 8))     ;=> (2 5)
(howMany evenList? '((1 2 3) (4 5) (6 7))) ;=> (2 1)
(howMany evenList? '((1 2) () ()))         ;=> (3 0)
(howMany evenList? '())                    ;=> (0 0)
```

#### ✅ Answer

```scheme
(define howMany
  (lambda (test? L)
    (list (length (filter test? L))
          (length (filter (lambda (x) (not (test? x))) L)))))

(define evenList?
  (lambda (L)
    (even? (length L))))
```

---

## Lab 10 — Variable-arity functions

### 10.1 `average`

Write a function called `average` that takes AS MANY ARGUMENTS as the caller wants to give, and returns the average of all of them. For example, `(average 3 4 5)` should return 4, and `(average 1 2 3 4 5)` should return 3.

Notice that the arguments to `average` are NOT IN A LIST: they are a sequence of individual numbers! Watch the video on variable-arity functions to find the alternative form of `lambda` you need for a function that takes any number of arguments.

Before you start: think carefully! Does this function need to be recursive?

You will probably need `apply`. Reminder: if `L` is `(1 2 3)` then `(apply + L)` applies `+` to those three numbers, returning 6. You might also want `length`.

```scheme
(average 3 4 5)       ;=> 4
(average 1 2 3 4 5)   ;=> 3
```

#### ✅ Answer

```scheme
;; (lambda args ...) with no brackets: args is a LIST of all arguments
(define average
  (lambda args
    (/ (apply + args) (length args))))
```

### 10.2 `power`

Write a function called `power` that takes AS MANY ARGUMENTS as the caller wants to give, and returns the first number to the power of (the second number to the power of (the third number …)). For example, `(power 4 3 2)` returns 4^(3^2) = 4^9 = 262144.

You can use the built-in `(expt A B)`, which gives A^B; e.g. `(expt 3 2)` returns 9.

Your function will need to be recursive. **The base case is when the user gives no arguments**, and the answer for it is 1, i.e. `(power)` = 1. (A little surprisingly, this is mathematically correct: nothing to the power of nothing is 1!)

As well as being recursive, you will probably need `apply` again, to apply `power` recursively to the smaller list of arguments in the recursion.

```scheme
(power 4 3 2)   ;=> 262144
(power 2 3 2)   ;=> 512
```

#### ✅ Answer

```scheme
(define power
  (lambda args
    (cond ((null? args) 1)                               ; (power) = 1
          (else (expt (car args)
                      (apply power (cdr args)))))))      ; apply spreads the list out
```

### 10.3 `pickOne`

Write a function called `pickOne` that takes AS MANY ARGUMENTS as the caller wants to give, and returns one of them chosen at random.

You'll need the built-in `random`: `(random N)` returns a random integer between 0 and N−1 inclusive (you can get 0, or N−1, or anything in between, but never N or higher).

You previously (lab 3) wrote `(getElement N L)`, which gives the Nth element of `L`; you might want to paste it in and use it. Or use the built-in `list-ref`, which does something similar — play around with it to see how it works.

Note that each time the Scheme interpreter Moodle uses restarts, it generates the same sequence of "random" numbers (unless you set a new seed). So the "random" element picked in each test is always the same!

```scheme
(pickOne 'cut-red-wire 'cut-blue-wire 'cut-yellow-wire)   ;=> cut-blue-wire
(pickOne 'work 'rest 'play)                                ;=> rest
```

#### ✅ Answer

```scheme
(define pickOne
  (lambda args
    (list-ref args (random (length args)))))             ; index 0 .. length-1
```

> **Note:** Which element comes out depends on the interpreter's random seed, so your output may differ from the examples. The function is still correct.

