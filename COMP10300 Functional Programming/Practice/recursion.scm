(define (factorial n)
    (
        if (= n 0) 1 (* n (factorial (- n 1)))
))

(define fact (lambda (n)    
        (cond
            ((= n 0) 1)
            (else (* n (fact (- n 1))))
        )
))

(factorial 5)

(define sumsquare (lambda (n)
    (cond
        ((= n 1) 1)
        (else (+ (expt n 2) (sumsquare (- n 1))))
    )
))

(define (fallingPowers n) 
    (
        cond
            ((= n 0) 1)
            (else (+ (expt n n) (fallingPowers (- n 1))))
    )
)

(define (lenlist ls)
    (cond
        ((null? ls) 0)
        (else (+ 1 (lenlist (cdr ls))))
    )
)

(define (numNum ls)
    (cond
        ((null? ls) 0)
        ((number? (car ls)) (+ 1 (numNum (cdr ls))))
        (else (numNum (cdr ls)))
    )
)

(define (sqNum ls)
    (cond
        ((null? ls) '())
        ((number? (car ls)) (cons (expt (car ls) 2) (sqNum (cdr ls))))
    )
)

(define (mapTo ls fun)
    (cond
        ((null? ls) '())
        ((number? (car ls)) (cons (fun (car ls)) (mapTo (cdr ls) fun)))
    )
)