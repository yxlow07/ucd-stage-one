
;;  Here I want to look at finding the path from a start location to a goal in a "tree" structure

;; This type of problem has two parts:
;;  First: what should the "tree" structure look like?  This is a "data structure"
;;         or "design" question, not an algorithms question, and we need to
;;         answer it considering the particular type of data we want to use

;;  for example:  suppose you want to have a "tree" representation of a house, where
;;  you can from room to room looking for something.  We need to figure out
;;  what we want this representation to be like (what information we want it to have)
;;  and then, once we know what the representation is, we can write code that will
;;  find the path to any thing in this house.


;;  DESIGNING the REPRESENTATION
;; How would I represent my "house" in scheme?
;;   What information do I want to have?  
;;    Well, I want my house to contain rooms.  
;;    And I want my rooms to contain things too.
;;    We use lists to contain things in scheme, so rooms will be lists of some sort.
;;    What do I want each room to contain?  Well, I need to know the name of the room,
;;    and what's in the room.  I also need to know what other rooms are connected to that room.
;;     So lets say the first element of the list representing a room is the rooms name,
;;     and the the rest of the list is what's in that room (objects, and doors to other rooms!)
;;     doors to other rooms can just be lists representing those rooms.


;; this room's name is library and it is a room containing a single book and a single chair 
(define Library (list 'library  'book 'chair ))

;; the dungeon is a room containing a skeleton, and a door to the library
(define Dungeon (list 'dungeon 'skeleton Library))


;; the cellar contains treasure, rats, and a door to the Dungeon
(define Cellar  (list 'cellar 'treasure 'rats  Dungeon ))

;; what's in the fridge?
(define Fridge  (list 'fridge 'sausages 'unidentified_head  ))

;; the kitchen contains a fridge and a door to the Cellar
(define Kitchen   (list 'kitchen Cellar Fridge))

;; the dining room contains a table and door to the kitchen and the library
(define DiningRoom (list 'diningRoom 'table Library Kitchen)  )

;; en suite bathroom! (with a door to the dungeon)
(define Bathroom  (list 'bathroom 'toilet 'bath 'ghost  Dungeon))
(define Bedroom  (list 'bedroom 'bed Bathroom))

(define Hall  (list  'hall DiningRoom Kitchen Bedroom 'suit_of_armour))
(define House (list 'house Hall)) 

;; notice that Hall and House are defined last! They have to know the definitions of the other "rooms"
;;  (the other lists) like DiningRoom Kitchen and Bedroom: if those aren't already defined, then
;; Hall can't be defined.
;;
;; here's a drawing of the house: I've used @ to indicate another list inside a list (a "pointer" or path)

;;                 House = ('house  @Hall    )
;;                                   \
;;                                Hall = ('hall @DiningRoom    @Kitchen     @Bedroom 'suit_of_armour)
;;                               /                                  |                 \
;;      DiningRoom = ( 'diningRoom 'table @Library @Kitchen)         \                  Bedroom = ('bedroom 'bed @Bathroom)
;;                                      /                \            |                                              \
;;      Library =  ('library  'book 'chair )     Kitchen =  ('kitchen @Cellar @Fridge)         Bathroom = ('bathroom 'toilet 'bath 'ghost  @Dungeon)
;;                     \                                            /                                                                    /
;;                      \    Cellar = ('cellar 'treasure 'rats  @Dungeon )                                                              /
;;                       \                                           \                                      __________________________ /
;;                        \                                        Dungeon = ('dungeon 'skeleton @Library)
;;                         \____________________________________________________________________/                 

(define path (lambda (target tree) 
    (cond 
        ; We are at the end of the tree
        ((null? tree) '())
        ; If the path is to the target, we make the way to the target
        ((equal? target (car tree)) (list target))
        ; If first thing is not the target, move on
        ((not (list? (car tree))) (path target (cdr tree)))
        ; If there is no path to the target, then move on
        ((null? (path target (car tree))) (path target (cdr (tree))))
        ; Else we know there is a path to the target on this item
        (else (cons (car tree) (path target (cdr tree))))
)))