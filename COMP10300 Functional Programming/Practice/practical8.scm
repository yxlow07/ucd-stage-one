#lang racket
(define Library (list 'library  'book 'chair ))
(define Dungeon (list 'dungeon 'skeleton Library))
(define Cellar  (list 'cellar 'treasure 'rats  Dungeon ))
(define Fridge  (list 'fridge 'sausages 'unidentified_head  ))
(define Kitchen   (list 'kitchen Cellar Fridge))
(define DiningRoom (list 'diningRoom 'table Library Kitchen)  ) 
(define Bathroom  (list 'bathroom 'toilet 'bath 'ghost  Dungeon))
(define Bedroom  (list 'bedroom 'bed Bathroom))
(define Hall  (list  'hall DiningRoom Kitchen Bedroom 'suit_of_armour))
(define House (list 'house Hall))

(define name car)

(define path
  (lambda(target tree)
    (cond  ( (null? tree)                              '()                         )
           ( (not (list? tree)) '())
           ( (equal? (car tree) target )                 (list target)             )
           ( (not (list? (car tree)))                  (path target (cdr tree))    )
           ( (null? (path target (car tree)))            (path target (cdr tree))  )
           (  #t              (cons (name (car tree))  (path target (car tree)))   )                                       
)))

(define getNames
    (lambda (l)
    (cond 
        ((null? l) '())
        ((list? (car l)) (getNames (cdr l)))
        (else (cons (car l) (getNames (cdr l))))  
)))

(define objects
    (lambda (room tree)
        (cond 
        ; If this is not the room, don't do anything
        ( (null? tree) '())
        ; If this is the room, then we return everything in the list
        ( (equal? (car tree) room) (list (getNames (cdr tree))))
        ; This is not the room, so move on.
        ( (null? (path room (car tree))) (objects room (cdr tree)))
        ; Else path exists, recursively enter the room
        ( else (objects room (car tree)) )
)))

; Test	Result
(objects 'hall House)
; (suit_of_armour)
(objects 'library House)
; (book chair)
(objects 'dungeon House)
; (skeleton)