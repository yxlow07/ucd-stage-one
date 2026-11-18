(define (average . numbers)
    (/ (apply + numbers) (length numbers)))

(define (power . numbers)
    (cond ((null? numbers) 1)
        (else (expt (car numbers) (apply power (cdr numbers))))))

(define (pickOne . L) 
    (list-ref L (random (length L)))
)