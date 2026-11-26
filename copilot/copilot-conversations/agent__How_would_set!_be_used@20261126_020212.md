---
epoch: 1795658532664
mode: agent
backendId: claude
sessionId: "0288672e-5408-4487-8891-8e40e89c60f1"
topic: "How would set! be used?"
model: '{"baseModelId":"sonnet","effort":"low"}'
tags:
  - copilot-conversation
usage: '{"usedTokens":50328,"contextWindow":1000000,"inputTokens":4,"outputTokens":4,"cacheReadTokens":49308,"cacheWriteTokens":1012,"updatedAt":1795661588631}'
---

**user**: How would set! be used?
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:02:12]

**ai**: `set!` changes the value of a variable that is already bound. It is the main way to get mutable state in Scheme, which is otherwise purely functional.

**Basic use**

```scheme
(define x 5)
(set! x 10)   ; x is now 10
```

The variable has to exist first, from `define`, `let`, or a lambda parameter. `set!` doesn't create it.

**Typical exam pattern: a counter with closure state**

```scheme
(define (make-counter)
  (let ((count 0))
    (lambda ()
      (set! count (+ count 1))
      count)))

(define c (make-counter))
(c)  ; 1
(c)  ; 2
(c)  ; 3
```

Each call to `make-counter` creates its own private `count`. The returned lambda captures it and updates it with `set!`.

**Another common one: an accumulator or bank account**

```scheme
(define (make-account balance)
  (define (withdraw amount)
    (if (>= balance amount)
        (begin (set! balance (- balance amount))
               balance)
        "Insufficient funds"))
  (define (deposit amount)
    (set! balance (+ balance amount))
    balance)
  (define (dispatch m)
    (cond ((eq? m 'withdraw) withdraw)
          ((eq? m 'deposit) deposit)
          (else (error "Unknown request" m))))
  dispatch)

(define acc (make-account 100))
((acc 'withdraw) 30)  ; 70
```

**Points to remember**
- `set!` changes the binding, not a value. `(set! x 10)` does not mutate the old object. It points `x` at a new one.
- Use `begin` when you need several expressions, such as an update followed by a return value, inside an `if` branch.
- The return value of `set!` is unspecified, so don't rely on it. That is why the counter returns `count` explicitly.
- Using it breaks referential transparency. Calling `(c)` twice gives different results, so the substitution model of evaluation no longer applies and you need the environment model.
- For mutating pairs and lists, use `set-car!` and `set-cdr!` instead.

I can also look at the specific questions in your [[SchemeExamNotes]] and show where `set!` fits, if you'd like.
[Timestamp: 2026/11/26 02:02:12]

**user**: A clause may hold several expressions (run in order, last one is the value)

How does this work?
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:04:20]

**ai**: This is about `cond` clauses (and `case`). The body of a clause is an implicit `begin`, so you can put several expressions in it.

```scheme
(cond ((> x 0)
       (display "positive")   ; evaluated first, result discarded
       (newline)              ; evaluated second, result discarded
       'pos)                  ; evaluated last, this is the clause's value
      ((< x 0)
       (display "negative")
       'neg)
      (else 'zero))
```

**How it works**
1. `cond` tests each clause's condition in order.
2. For the first clause whose test is true, it evaluates every expression after the test, left to right.
3. Only the last expression's value is returned. The earlier ones run only for their side effects, such as `display`, `set!`, or `newline`.

**Why this matters**
Without it, you'd have to write `(begin ...)` yourself, as you do in an `if` branch:

```scheme
(if (> x 0)
    (begin (display "positive") 'pos)   ; if needs begin
    'other)

(cond ((> x 0) (display "positive") 'pos)   ; cond doesn't
      (else 'other))
```

`if` takes exactly one expression per branch, so you need `begin` there. `cond` clauses, `lambda` bodies, `let` bodies, and `define` function bodies all allow several expressions.

**Connection to `set!`**
This is what makes patterns like this work:

```scheme
(cond ((>= balance amount)
       (set! balance (- balance amount))   ; side effect
       balance)                            ; value returned
      (else "Insufficient funds"))
```

The `set!` runs for its effect, and the final `balance` is the value `cond` returns.

**Gotcha:** if the last expression is a side-effect call like `(set! ...)` or `(display ...)`, the clause's value is unspecified. End with the value you want returned.
[Timestamp: 2026/11/26 02:04:20]

**user**: so basically does that mean i could have like a cond where if it matches, i update a count variable and call the recursive function?
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:13:27]

**ai**: Yes, that works. The clause runs the `set!` first, and the recursive call goes last as its value.

```scheme
(define (count-evens lst)
  (let ((count 0))
    (define (loop l)
      (cond ((null? l) count)
            ((even? (car l))
             (set! count (+ count 1))   ; update first
             (loop (cdr l)))            ; recurse last, value returned
            (else (loop (cdr l)))))
    (loop lst)))

(count-evens '(1 2 4 5 6))  ; 3
```

`count` is created once in the `let`, outside `loop`. The inner `define` lets every recursive call share and update that same variable.

**Pitfalls**
- If you put `(define count 0)` or `(let ((count 0)) ...)` inside the recursive function, each call gets a fresh `count` and the updates are lost.
- Put the recursive call last. If the `set!` came last, the clause would return an unspecified value instead of continuing the recursion.
- The recursive call stays in tail position here, because it is the last expression in the clause. So it is still a proper tail call.

**The functional alternative**
Most exam answers would prefer an accumulator parameter, with no `set!` at all:

```scheme
(define (count-evens lst)
  (define (loop l count)
    (cond ((null? l) count)
          ((even? (car l)) (loop (cdr l) (+ count 1)))
          (else (loop (cdr l) count))))
  (loop lst 0))
```

Both give the same result. Use `set!` if the question asks for mutation or state, for example "write a function that tracks how many times it's been called". For plain counting, the accumulator version is cleaner and easier to reason about.
[Timestamp: 2026/11/26 02:13:27]

**user**: What is identity checks?
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:28:03]

**ai**: In Scheme, an identity check asks whether two things are the same object in memory, not just whether they look equal. Scheme has three levels of equality.

| Predicate | Checks | Example |
|---|---|---|
| `eq?` | Identity (same object or pointer) | `(eq? 'a 'a)` → `#t` |
| `eqv?` | Identity, plus same-value numbers and characters | `(eqv? 2.5 2.5)` → `#t` |
| `equal?` | Structural equality (same contents) | `(equal? '(1 2) '(1 2))` → `#t` |
| `=` | Numeric value only | `(= 2 2.0)` → `#t` |

**Where `eq?` differs from `equal?`**

```scheme
(define a (list 1 2 3))
(define b (list 1 2 3))
(define c a)

(equal? a b)  ; #t  - same contents
(eq? a b)     ; #f  - two separate lists in memory
(eq? a c)     ; #t  - c points at the very same list
```

`a` and `b` were built by separate `list` calls, so they are two different objects that happen to look the same. `c` is just another name for `a`.

**Why it matters with mutation**
Identity is what makes `set-car!` and `set-cdr!` tricky:

```scheme
(set-car! a 99)
a  ; (99 2 3)
c  ; (99 2 3)  - changed too, same object
b  ; (1 2 3)   - unaffected
```

Because `a` and `c` are identical, mutating one changes the other. `b` is only equal to `a`, not identical to it, so it is unaffected.

**When to use which**
- Use `eq?` for symbols, and to ask "is this the very same object?" (for example, `(eq? m 'withdraw)` in the account example).
- Use `equal?` to compare lists or strings by content.
- Don't use `eq?` on numbers or strings. The result isn't guaranteed. `(eq? 1000000 1000000)` may be `#f` in some implementations.

If your notes use "identity checks" in a more specific way, tell me which section and I'll match it.
[Timestamp: 2026/11/26 02:28:03]

**user**: What does list ref give me
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:32:20]

**ai**: `list-ref` returns the element at a given zero-based index in a list.

```scheme
(list-ref '(a b c d) 0)  ; a
(list-ref '(a b c d) 2)  ; c
(list-ref '(10 20 30) 1) ; 20
```

**Points to remember**
- Indexing starts at 0, so `(list-ref lst 0)` is the same as `(car lst)`.
- It returns the element itself, not a list. To get the rest of the list from that position, use `list-tail`:
  ```scheme
  (list-tail '(a b c d) 2)  ; (c d)
  ```
- An index that is out of range (negative or `>=` the length) raises an error.
- It takes O(n) time, because it walks the list one pair at a time. Lists aren't arrays.

**What it does under the hood**

```scheme
(define (my-list-ref lst n)
  (if (= n 0)
      (car lst)
      (my-list-ref (cdr lst) (- n 1))))
```

It takes `cdr` n times, then `car`. Exams sometimes ask you to write this yourself.

**Related to your earlier question**
`list-ref` returns the same object that is stored in the list, not a copy. If the element is itself a list, `eq?` on the result and the original element is `#t`, and mutating one affects the other.
[Timestamp: 2026/11/26 02:32:20]

**user**: i could write (if (member x L) #t #f) is it because member returns a truthy value for things if it found
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:36:17]

**ai**: Yes, that's the reason. `member` returns the **tail of the list** starting at the first match, or `#f` if there is no match.

```scheme
(member 3 '(1 2 3 4 5))  ; (3 4 5)   <- truthy
(member 9 '(1 2 3 4 5))  ; #f
```

In Scheme, **everything except `#f` counts as true**. That includes non-empty lists, `0`, and `'()`. So `if` treats `(3 4 5)` as true, and `(if (member x L) #t #f)` gives you `#t` or `#f`.

**It can be shortened**
The `if` only converts a truthy value into a real boolean, so you can often drop it:

```scheme
(if (member x L) 'found 'missing)   ; fine, no conversion needed
(cond ((member x L) ...) ...)       ; same, works directly in cond
```

You only need `(if (member x L) #t #f)` when you want a strict `#t` or `#f` as the return value, for example when writing your own predicate.

**Gotcha: `member` returns the tail, not the item**
If you want the found element, you'd get it with `(car (member x L))`. And if the match is the last element, the result is still truthy:

```scheme
(member 5 '(1 2 5))  ; (5)  <- a one-element list, truthy
```

Even a match that is itself `#f` or `'()` is safe, because `member` returns the tail `(#f ...)`, not the bare `#f`. That's the whole reason it returns the tail instead of `#t`.

**`member` uses `equal?`**
This ties back to the identity question. `member` compares with `equal?`, `memv` uses `eqv?`, and `memq` uses `eq?`:

```scheme
(member '(1) '((1) (2)))  ; ((1) (2))  - found by content
(memq '(1) '((1) (2)))    ; #f         - different objects
```
[Timestamp: 2026/11/26 02:36:17]

**user**: explain assoc
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:45:40]

**ai**: `assoc` looks up a key in an **association list** (alist), which is a list of pairs. It returns the whole pair whose `car` matches the key, or `#f` if there is none.

```scheme
(define table '((a . 1) (b . 2) (c . 3)))

(assoc 'b table)  ; (b . 2)
(assoc 'z table)  ; #f
```

**Getting the value**
`assoc` returns the pair, not the value, so take the `cdr`:

```scheme
(cdr (assoc 'b table))  ; 2
```

**Safe lookup with a default**
If the key is missing, `(cdr #f)` is an error, so check first:

```scheme
(define (lookup key alist default)
  (let ((p (assoc key alist)))
    (if p (cdr p) default)))

(lookup 'z table 0)  ; 0
```

This is the same truthy-value idea as `member`. The pair is truthy if found, and `#f` if not.

**The alist shape**
Each entry is a pair, with the key in the `car` and the value in the `cdr`:

```scheme
'((apple . 3) (pear . 5))     ; dotted pairs
'((apple 3) (pear 5))         ; lists work too, then use (cadr (assoc ...))
```

**The three variants**
Like `member`, it comes in three versions that differ in the comparison they use:

| Function | Compares keys with |
|---|---|
| `assq` | `eq?` |
| `assv` | `eqv?` |
| `assoc` | `equal?` |

Use `assoc` for string or list keys. `assq` is fine for symbols.

```scheme
(assoc "bob" '(("bob" . 1)))  ; ("bob" . 1)
(assq "bob" '(("bob" . 1)))   ; #f (likely, different string objects)
```

**Updating an entry with `set-cdr!`**
Because `assoc` returns the actual pair, not a copy, you can mutate it in place:

```scheme
(set-cdr! (assoc 'b table) 20)
table  ; ((a . 1) (b . 20) (c . 3))
```

Use a freshly built list, not a quoted literal, if you do this, because mutating literal constants is undefined behaviour in many implementations.

```scheme
(define table (list (cons 'a 1) (cons 'b 2)))
```

**Performance:** it is O(n), since it scans the list from the front, and the first match wins. Duplicate keys further along are ignored.
[Timestamp: 2026/11/26 02:45:40]

**user**: (cond ((null? L) -1)
      ((equal? X (car L)) 0)
      (else (let ((i (indexOf X (cdr L))))
              (if (= i -1) -1 (+ i 1))))) 

Explain this
<!-- copilot-message {"notes":["COMP10300 Functional Programming/Practice/SchemeExamNotes.md"]} -->
[Timestamp: 2026/11/26 02:53:01]

**ai**: This is a recursive `indexOf`. It returns the zero-based position of `X` in `L`, or `-1` if `X` isn't there.

```scheme
(define (indexOf X L)
  (cond ((null? L) -1)
        ((equal? X (car L)) 0)
        (else (let ((i (indexOf X (cdr L))))
                (if (= i -1) -1 (+ i 1))))))
```

**The three cases**

1. `(null? L)` → `-1`. This is the base case. The list is empty, so `X` wasn't found.
2. `(equal? X (car L))` → `0`. `X` is the first element, so its index is 0.
3. `else`. `X` isn't first, so search the rest of the list, `(cdr L)`. If it's found there, it sits one position further along in `L`, so add 1.

**Why the `let` and `if` are needed**
The recursive call returns an index into the *shorter* list. There are two possible outcomes:
- `i` is `-1`: not found anywhere, so return `-1`. If you did `(+ i 1)` here you'd get `0`, which wrongly says "found at the start".
- `i` is `0` or more: found, so shift it by one with `(+ i 1)`.

The `let` stores the result so the `if` can check it and reuse it without calling `indexOf` twice.

**Trace: `(indexOf 'c '(a b c d))`**

```
indexOf c (a b c d)
  c ≠ a → indexOf c (b c d)
    c ≠ b → indexOf c (c d)
      c = c → 0
    i = 0 → (+ 0 1) = 1
  i = 1 → (+ 1 1) = 2
result: 2
```

**Trace: not found, `(indexOf 'z '(a b))`**

```
indexOf z (a b) → indexOf z (b) → indexOf z () → -1
each level sees i = -1 and returns -1
result: -1
```

**Notes**
- It isn't tail recursive, because there is work (`+ i 1`) after the recursive call returns. Each call waits on the stack.
- It uses `equal?`, so it works for lists and strings too, like `member`.
- A tail-recursive version carries a counter instead:
  ```scheme
  (define (indexOf X L)
    (define (loop l n)
      (cond ((null? l) -1)
            ((equal? X (car l)) n)
            (else (loop (cdr l) (+ n 1)))))
    (loop L 0))
  ```
  This one needs no `-1` check on the way back, because the count builds up as it goes.
[Timestamp: 2026/11/26 02:53:01]