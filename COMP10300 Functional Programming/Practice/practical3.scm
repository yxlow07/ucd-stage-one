(define (product ls) 
    (cond 
        ((null? ls) 1)
        (else (* (car ls) (product (cdr ls))))
    )
)

(define (lenlist ls)
    (cond
        ((null? ls) 0)
        (else (+ 1 (lenlist (cdr ls))))
    )
)

(define (last ls)
    (cond
        ((= (lenlist ls) 1) (car ls))
        (else (last (cdr ls)))
    )
)

(define (getElement n ls) 
    (cond 
        ((= n 0) (car ls))
        (else (getElement (- n 1) (cdr ls)))
    )
)

(define (last ls)
    (cond ((null? (cdr ls)) (car (cdr ls)))
        (else (last (cdr ls))))
)