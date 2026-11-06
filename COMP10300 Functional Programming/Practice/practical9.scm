(define addAnA (lambda (elem) 
    (cons 'a elem)    
))

(define duplicate (lambda (elem) 
    (cons (car elem) elem)
))

(define whatIsThis (lambda (elem) 
    (cond ((even? elem) (- elem 1))
        ((odd? elem) (+ elem 1)))
))

(define evenList (lambda (ls) 
    (= 0 (modulo (length ls) 2))
))

(define howMany (lambda (func ls) 
    (list (length (filter func ls)) (- (length ls) (length (filter func ls))))
))