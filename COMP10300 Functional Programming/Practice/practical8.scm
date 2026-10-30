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
           ( (equal? (car tree) target )                 (list target)             )
           ( (not (list? (car tree)))                  (path target (cdr tree))    )
           ( (null? (path target (car tree)))            (path target (cdr tree))  )
           (  #t              (cons (name (car tree))  (path target (car tree)))   )                                       
)))

(define objects
    (lambda (room tree)
        (cond 
        ; If this is not the room, don't do anything
        ( (null? tree) '())
        ; If this is the room, then we return everything in the list
        ( (equal? (car tree) room) (list (car tree)))
        ; If this is not the room, search for a way to reach the room using that room
        ( (null? (path room (car tree))) (objects room (cdr tree)))
        ; Else if the path is not null, recursively enter the room
        ( else (cons (name (car tree)) (objects room (car tree))) )
)))

; Test	Result
(objects 'hall House)
; (suit_of_armour)
(objects 'library House)
; (book chair)
(objects 'dungeon House)
; (skeleton)