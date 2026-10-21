(define (removeFirst A L) 
    (cond
        ((null? L) '())
        ((equal? A (car L)) (removeFirst '() (cdr L)))
        (else (cons (car L) (removeFirst A (cdr L))))
    )
)

(removeFirst 'c '(a b c d c b a))
(removeFirst 1 '(2 1 1 2))

(define (removeMatch fn L) 
    (cond
        ((null? L) '())
        ((fn (car L)) (removeMatch fn (cdr L)))
        (else (cons (car L) (removeMatch fn (cdr L))))
    )
)

(removeMatch even? '(1 2 3 4 4 3 2 1))
(removeMatch negative? '(-4 -3 2 1 5 -6 10))
(removeMatch (lambda(x) (< x 5)) '(2 5 7 1 3 11 13) )

(define (removeAllMatches fn L) 
    (cond
        ((null? L) '())
        ((pair? (car L)) (cons (removeAllMatches fn (car L)) (removeAllMatches fn (cdr L))))
        ((fn (car L)) (removeAllMatches fn (cdr L)))
        (else (cons (car L) (removeAllMatches fn (cdr L))))
    )
)

(removeAllMatches odd? '(1 2 3 4 (11 12 13 14) 15 16))
(removeAllMatches (lambda(x) (< x 10)) '(1 2 3 4 (11 12 13 14) 15 16))