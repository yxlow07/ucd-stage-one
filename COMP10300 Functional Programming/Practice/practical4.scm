(define (removeN N L) 
    (cond
        ((null? L) '())
        ((= N 0) L)
        (else (removeN (- N 1) (cdr L)))
    )
)

(define (removeAfter E L)
    (cond 
        ((null? L) '())
        ((equal? E (car L)) '())
        (else (cons (car L) (removeAfter E (cdr L))))
    )
)

(define (thing fun1 fun2 num1 num2) 
    (fun2 (fun1 num1 num2) (fun2 num1 1) )
)