(define sum_of_squares (lambda (n) 
    (cond ((= n 1) 1) (else (+ (expt n 2) (sum_of_squares (- n 1)))))
))

(define reciprocals (lambda (n) 
    (cond ((= n 1) 1) (else (+ (/ 1 n) (reciprocals (- n 1)))))
))

(define changingFractions (lambda (x y) 
    (cond ((= x 0) 0) 
        (else 
            (cond ((= y 0) 0) 
                (else (+ (/ x y) (changingFractions (- x 1) (- y 1))))
            )
        )
    )
))