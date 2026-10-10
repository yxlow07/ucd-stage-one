; Test	Result
;  (orderAdded 'a '(a b a a c))
; (5 3 2)
;  (orderAdded 'a '(a b b a))
; (4 1)


(define (orderAdded A L) 
    (cond
        ((null? L) '())
        ((equal? A (car L)) (cons (length L) (orderAdded A (cdr L))))
        (else (orderAdded A (cdr L)))
    )
)

; Test	Result
; (flatten '((I see) said Tom (coldly))) 
; (I see said Tom coldly)

(define (flatten L)
    (cond 
        ((null? L) '())
        ((list? (car L)) (append (flatten (car L)) (flatten (cdr L))))
        (else (cons (car L) (flatten (cdr L))))
    )
)