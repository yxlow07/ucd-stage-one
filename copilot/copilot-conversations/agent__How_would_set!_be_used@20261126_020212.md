---
epoch: 1795658532664
mode: agent
backendId: claude
sessionId: "0288672e-5408-4487-8891-8e40e89c60f1"
topic: "How would set! be used?"
model: '{"baseModelId":"sonnet","effort":"low"}'
tags:
  - copilot-conversation
usage: '{"usedTokens":44729,"contextWindow":1000000,"inputTokens":2,"outputTokens":5,"cacheReadTokens":0,"cacheWriteTokens":44722,"updatedAt":1795658541876}'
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