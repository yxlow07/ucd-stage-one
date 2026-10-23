(define (insertBy C E S) 
    (cond
        ((null? S) (list E))
        ((not (C (car S) E)) (cons E S))
        (else (cons (car S) (insertBy C E (cdr S))))
    )
)

(insertBy < 4 '(1 2 3 5 6))
; (1 2 3 4 5 6)
(insertBy > 4 '(6 5 3 2 1))
; (6 5 4 3 2 1)
(insertBy (lambda(X Y) (< (car X) (car Y))) '(2 5) '((1 1) (3 3) (4 4)) )
; ((1 1) (2 5) (3 3) (4 4))
(insertBy (lambda(X Y) (< (cadr X) (cadr Y))) '(2 5) '((1 1) (3 3) (4 4)) )
; ((1 1) (3 3) (4 4) (2 5))


(define (mySort C L) 
    (cond
        ((null? L) '())
        (else (insertBy C (car L) (mySort C (cdr L))))
    )
)

(mySort < '(4 6 1 3 2 5) )
; (1 2 3 4 5 6)
(mySort > '(4 6 1 3 2 5) )
; (6 5 4 3 2 1)
(mySort (lambda(X Y) (< (car X) (car Y))) '((4 oranges) (2 lemons) (1 apple) (3 pears)) )
; ((1 apple) (2 lemons) (3 pears) (4 oranges))