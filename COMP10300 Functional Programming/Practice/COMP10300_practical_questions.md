**COMP10300 Functional Programming 2026-27** — Programming labs 1–10, question text

# Programming lab 1

## Question 1

Define a function called square that takes as its argument (its input) a single number, and evaluates to (returns) the square of that number.  You'll need to use 'lambda' to make this function, and 'define' to give it a name.  Here's how the square function should work:

(square 4)    evaluates to 16

(square 2) evalutes to 4

A hint: your answer will look like this

(define square (lambda(X)  ...body... ) )

where (lambda(X) means 'here is a function that takes a single argument, labelled X, and where ...body... represents the calculation carried out on X which this function will evaluate to.

In these questions you can type your definition for the function into the given box.  When you click submit the system will call your function with some different numbers as arguments, and check if the answers are correct.

## Question 2

Define a function called 'hypotenuse' that takes two numbers as arguments (call them  X and Y) and returns the result of squaring X, squaring Y, adding the results together, and returning the square root of that sum.      

You should paste your definition for 'square' from the previous question into your answer here, and call that function to get the square of X and the square of Y: (square X)  (square Y).  

You should use the built-in function + to add things.  Remember, ALL functions in scheme are called by putting the function first and then its arguments, with the whole call inside brackets.  To add 3 and 4 in scheme you use (+ 3 4), not 3+4.

You can use a built-in function called sqrt to get the square root: (sqrt 9) gives 3, and 

(sqrt (square X) ) 

gives X, whatever number X is!  Notice the "nested" call, and nested brackets here:  (square X)  is inside the call to sqrt, and so is nested inside the (sqrt \_\_\_   )   brackets.    If X was 3, this call would be

(sqrt (square 3) ) -\> (sqrt 9) -\> 3

( "(square 3)" turns into the number 9, and then that number 9 gets given to the sqrt function)   

## Question 3

Write a scheme function called midpoint that takes two numbers as input, and evaluates to the number that is half-way between those two numbers.  Here are some examples:  

For example:

    (midpoint 1 5)
      ;=> 3
    (midpoint 2 5)
      ;=> 7/2

## Question 4

This question will automatically load up three definitions: 

(define Alice 17)  
(define Bob 18)  
(define Cathal 19)

into your answer box: leave them there! and write your function after them.  You should write a function called whatAgeIs so that

(whatAgeIs Alice) -\> 17

(whatAgeIs Bob) -\> 18

(whatAgeIs Cathal) -\> 19

This function is VERY VERY SIMPLE!!!  Don't overcomplicate things

For example:

    (whatAgeIs Alice)
      ;=> 17
    (whatAgeIs Bob)
      ;=> 18
    (whatAgeIs Cathal)
      ;=> 19

------------------------------------------------------------------------

# Programming lab 2

## Question 1

Write a recursive function called sum_of_squares that takes as its argument an integer N and returns as its answer the sum of the square of every number from N down to 1.  You can use your square function from last week to get the square of a single number, if you like (just paste the function definition in alongside your code).  You can assume that the integer N is going to be greater than 0.  

Stop and think!   Remember to use recursion!   Plan your function by

\(1\) thinking about the simple case,

\(2\) thinking about how the answer for a complex case can be produced from the answer for a simpler case.

A USEFUL HINT:  the sum of squares from N down is equal to (square N) plus the sum of squares from (- N 1) down.

For example:

    (sum_of_squares 5)
      ;=> 55

## Question 2

Write a recursive function called reciprocals that takes as its argument an integer N and returns as its answer the sum of all the fractions 1/N + 1/(N-1) + ... 1/2 + 1/1.  You can assume that the integer N is going to be greater than 0.

Remember to plan your function by

\(1\) thinking about the simple case,

\(2\) thinking about how the answer for a complex case can be produced from the answer for a simpler case.

A USEFUL HINT:  to get the reciprocal 1/N for a single number N, call the / function like this:   (/ 1 N).  This will return a fraction, not a floating-point number, but that's ok.  Try it out a few times before using it in your reciprocals function.

For example:

    (reciprocals 4)
      ;=> 25/12

## Question 3

Write a recursive function called changingFractions that takes two positive integers as arguments (call them X and Y) and returns the sum of the fractions

X/Y+(X-1)/(Y-1) + (X-2)/(Y-2) ...

where both X and Y are going down by 1 in each fraction, and where the sum stops when either X is 0 or Y is 0 (whichever happens first).

So for example (changingFractions 3 4) would return the sum of

3/4 + 2/3 + 1/2 = 23/12

and (changingFractions 4 3) would return the sum of

4/3 + 3/2+ 2/1 = 29/6

Remember to plan your function by (1) thinking about the simple case (or cases), and (2) thinking about how the answers for a complex case can be produced from the answer for a simpler case.  Spend time designing the algorithm first, before writing your function.  
  
Things to consider: what will change in the recursive call?  Can we make both X and Y smaller on the recursive call?  You may want to use the logical scheme functions called 'or' and 'and' in your code, which return true if either of its arguments are true (for or) or if both of its arguments are true (for and).  You don't have to use these if you don't want to, though.  
  

For example:

    (changingFractions 3 4)
      ;=> 23/12
    (changingFractions 4 3)
      ;=> 29/6
    (changingFractions 1 2)
      ;=> 1/2

------------------------------------------------------------------------

# Programming lab 3

## Question 1

\>Write a recursive function called 'product' that takes a list of numbers L and multiplies all numbers in that list together.  
For example,  
(product '(1 2 3)) should give 6. Your function has to be recursive!  
  
I know you can easily multiply all the numbers in the list by just applying "\*" to the list; e.g. (\* 1 2 3). Don't do that. Remember to plan your function by  
(1) thinking about the simple case, and  
(2) thinking about how the answers for a complex case can be produced from the answer for a simpler case.  
  
A hint: a list L is empty if the boolean test (null? L) returns true; if (null? L) returns false, the list is not empty.  
  
A weird but true mathematical fact: if you multiply together 'all' the numbers in an empty list, the result of that multiplication is always 1.  
(This is called the 'empty product': look it up online).  

For example:

    (product '(1 2 3))
      ;=> 6

## Question 2

The function car gives the first element of a list; cdr gives everything but the first element.  Write a function "last" that gives the last element of a list.  It should be recursive!

For example:

    (last '(a b c))
      ;=> c
    (last '( (a) (a b) (a b c)))
      ;=> (a b c)
    (last '(4 3 2 1 lift-off))
      ;=> lift-off
    (last '(vanessa kelley oyin))
      ;=> oyin

## Question 3

For a list L, (car L) gives the first element in the list, (car (cdr L)) gives the second element in the list (because (cdr L) is the list with the first element removed), (car (cdr (cdr L))) gives the third element in the list, and so on.  
  
Using these expressions is annoying.  To replace them, write a recursive function (getElement N L) that takes a number N and a list L and returns the Nth element in the list L. Here are some examples of (getElement N L):  
  
\>(getElement 1 '(a b c))  
a  
\>(getElement 2 '(a b c))  
b  
You shouldn't need to use (car (cdr L)) or anything like that in your function: (car L) and (cdr L) are all you need.  
  
In writing your function, you can assume that N will always be 1 or greater, and that N will never be greater than the number of elements in the list.     
  
Some hints to consider:  
  
 (getElement 2 '(a b c)) gives the same answer as (getElement 1 '(b c)).     
  
You can change both arguments in the recursive call, if you like (you can do anything you like!!)  
  
The base case or stopping condition for a question like this happens, not when the list L is empty, but when the number N is equal to \<what?\>  
  

For example:

    (getElement 3 '(a b c d e))
      ;=> c

------------------------------------------------------------------------

# Programming lab 4

## Question 1

Write a function (removeN N L) that takes a list L and a number N and returns the list L but with the first N elements removed.  For example, (removeN 2 '(a b c d) ) should return '(c d).

If the number N is greater than the number of elements in the list L, this function should return the empty list; so (removeN 4  '(a b c)) should return '().   

The number N may be 0 or may be greater than 0.  It will never be negative.

  

A hint for one stopping condition or base case: for what value of N should this function just return the list L, with no elements removed, and do nothing else?  

A hint for another stopping condition: for what input list will this function always return the same answer, no matter what N is?

  

  

  

  

For example:

    (removeN 3 '(a b c d e f g))
      ;=> (d e f g)
    (removeN 5 '(a b c))
      ;=> ()

## Question 2

Write a function (removeAfter E L) that takes an element E and a list L and returns the list L but with everything from the first occurrence of E onwards, removed  from the list.  If E is not in the list, this function should just return the entire list.    
  
A hint:  use "equal?" rather than "=" to decide if two elements are equal (= is only for numbers).   

For example:

    (removeAfter '(1 lemon) '( (4 apples) (3 bananas) (1 lemon) (1 orange) ) )
      ;=> ((4 apples) (3 bananas))
    (removeAfter 3 '( 4 1 2 3 1 ) )
      ;=> (4 1 2)

## Question 3

This is as much a puzzle as a programming problem.  It DOES NOT INVOLVE RECURSION!!!

I've written a function called "thing" that takes 4 arguments: where the first two arguments are both mathematical operators (either +,-,\* or /)  and the second two arguments are numbers.  If we call the arguments fun1, fun2, num1, num2, then "thing" calculates some expression like

(fun2 (fun1 num1 num1)  num2)

or 

(fun1 (fun1 num1 num2)  (fun2 num1 num2) )

or

(fun1  (fun2 (fun1 num1 num2) num1) num2)

or something: some combination of calling the functions fun1 and fun2 with arguments either num1 or num2, or made up of calls to these functions with those numbers.  

I'm going to keep my function "thing" secret.  I'll give examples of what it does with different inputs below.  Your job is to write a function of your own (called "thing") that gives the same results as my function.  You have to figure out what the function does by looking at the inputs and the outputs.

Here's some tips: every time a function is called in "thing", it is always given two arguments.   The only functions used are fun1 and fun2, and the only numbers used are num1 and num2.

For example:

    (thing * * 1 1)
      ;=> 1
    (thing * + 1 1)
      ;=> 3
    (thing * + 1 2)
      ;=> 5
    (thing / + 1 2)
      ;=> 7/2
    (thing + / 1 2)
      ;=> 3/2
    (thing + * 1 2)
      ;=> 6
    (thing - * 1 2)
      ;=> -2
    (thing / * 1 2)
      ;=> 1

------------------------------------------------------------------------

# Programming lab 5

## Question 1

Write a recursive function (orderAdded A L) which takes an element A and a list L and returns a list of numbers giving the order in which A was added to the list L.  Since lists are built up by adding elements to an existing list, the last element in a list L is the one that was added first: it's "orderAdded" value should be 1.  

For example:

    (orderAdded 'a '(a b a a c))
      ;=> (5 3 2)
    (orderAdded 'a '(a b b a))
      ;=> (4 1)

## Question 2

Write a function (flatten L) which will take a list containing some sublists ( pairs or triplets etc.) and returns a list in which every element is at the first level (every every element is there, but there are no sublists).  L can contain sublists as elements, but those lists will not have sublists of their own.  

You will need the function (list? L) which returns true if L is a list.

A hint: This question involves the use of the built-in function 'append, which takes two lists and joins them together to make a new list.  Test out how append works yourself at the scheme prompt.

Another hint: a recursive call (flatten (cdr L)) will return the rest of the list, flattened out.  To flatten the full list, you need to deal with the "left over" (car L).  If (car L) is NOT a list, what do you want to do with it to join it on to the flattened rest of the list?   If (car L) is a list itself, what do you want to do with it to join it on to the flattened rest of the list?  

For example:

    (flatten '((I see) said Tom (coldly)))
      ;=> (I see said Tom coldly)

------------------------------------------------------------------------

# Programming lab 6

## Question 1

Write a function (removeFirst A L) which takes an element A and a list L and returns a list  
equal to L with the first occurrence of A removed. Your function must be recursive. Make sure your function returns ALL of the list L except for the first occurrence of A. Note that this function will have 2 stopping conditions and one recursive condition.  

Start out by trying some examples on paper and working out the stopping and recursive conditions.  Useful examples are: some element and an empty list, a non empty list that starts with A, a non empty list that doesn't start with A.   There are two stopping conditions for this function!  For each case (each condition) ask yourself: what is the answer I should return if this condition is true?

For example:

    (removeFirst 'c '(a b c d c b a))
      ;=> (a b d c b a)
    (removeFirst 1 '(2 1 1 2))
      ;=> (2 1 2)

## Question 2

Write a function removeMatch which takes two arguments: a function Fn and a list L, and returns a list equal to L but with all elements A for which (Fn A) returns true being removed. Your function must be recursive. Make sure your function returns ALL of the list L except for elements for which (Fn A) is true.  

removeMatch doesn't need to look into any sublists of the list L to find matches: it just needs to consider each element of L.

Start out by trying some examples on paper and working out the stopping and recursive conditions.  Useful examples are: some function and an empty list, a non empty list that starts with A where (Fn A) is true, a non empty list that starts with A where (Fn A) is false.

Remember: another function is being used as an argument to this function!  That function (whatever it is) is given the name Fn within the function removeMatch.  When you want to call it, use the name Fn just as you would use the function's real name.  

For example:

the function even?  returns true if its argument is even, false if not: (even? 2) -\> \#t, (even? 3) -\> \#f.    If I make the call (removeMatch even? '(1 2 3) ), then Fn becomes a new name for even? within the function removeMatch.  This means that that if I say (Fn (car L)) with in the function removeMatch and (car L)=1, I will get (Fn (car L)) -\> \#f

Don't overthink this: you don't need to check what function is "in" Fn before you use it: just use it directly.

  

  

For example:

    (removeMatch even? '(1 2 3 4 4 3 2 1))
      ;=> (1 3 3 1)
    (removeMatch negative? '(-4 -3 2 1 5 -6 10))
      ;=> (2 1 5 10)
    (removeMatch (lambda(x) (< x 5)) '(2 5 7 1 3 11 13) )
      ;=> (5 7 11 13)

## Question 3

Write a function (removeAllMatches Fn L) that removes all elements in the list L that match the function Fn (that is, return true when given to that function) , even elements that occur within sublists of L.  

You can assume that this function Fn only takes elements as arguments, not lists.

You can copy and modify your code from the previous question to do this.  There is one superficial change you'll need to make: every occurrence of the function name will need to change from "removeMatch" to "removeAllMatches".

You will also need to add a new condition to your function: one that deals with the situation where an element of the list L doesn't match the function Fn itself, but where that element is a list (and so contains elements that could potentially match the function Fn).  To ask whether something is a list, use the function "list?".

Ask yourself: if something (e.g.,   (car L))  is a list, and I want to remove all matches to Fn from that list, what function can I call to do that? (hint:  I want to "remove all matches").  Also ask yourself: when I've got the result of removing all matches from (car L), how do I join it back on to the rest of the list in it's right place?

  

 

For example:

    (removeAllMatches odd? '(1 2 3 4 (11 12 13 14) 15 16))
      ;=> (2 4 (12 14) 16)
    (removeAllMatches (lambda(x) (< x 10)) '(1 2 3 4 (11 12 13 14) 15 16))
      ;=> ((11 12 13 14) 15 16)

------------------------------------------------------------------------

# Programming lab 7

## Question 1

Write a function called insertBy that takes three arguments, called C, E and S.    E is an element, and S is a list that is already sorted in increasing order: the insertBy function inserts E into its correct place into the sorted list S.  

The first argument to insertBy is a comparison function C.  This comparison function is not created by you: it's passed in by the user.   You can call the comparison function C (whatever it is) within your function to compare E and the first element of S: if C returns \#t (true) for that comparison, the element E should come before (car S) in the list, while if C returns \#f (false) for that comparison, the element E should come after (car S) in the list.    insertBy inserts E into S by using the passed-in comparison function C to put the element E in its correct position.  

The user can pass in different comparison functions, to produce different results.  For example, the call  

(insertBy \< 4 '(3) )          ; ;   where the variable C holds the function  \< 

should return the answer

(3 4)      

because (C 4 3)  is false and so the element E=4 should come after 3 in the list (here we are using C, which holds \<, to compare E, which holds 4, with the first element of S, which is 3) .  But with a different comparison function the call

(insertBy \> 4 '(3) )     ; ;   where the variable C holds the function  \>

should return the answer

(4 3) 

because (C 4 3)  is true in this case: and so the element E=4 should come **before** 3 in the list (here we are using C, which now holds **\>**, not \<, to compare E with the first element of S) .  Your function should work for any already sorted list S: not just a list with one thing in it!  

This is a recursive function.  What is the base case?  Are there two base cases?  (hint: yes!) What does the recursive call look like?  What do we do with the left-over bit in the recursive call?  
  
  
Why are we using this comparison function here?  Because it makes our function very flexible for the user: they can insert elements in whatever ordering they like, by creating their own comparison functions.  
  
In the last two examples below, for instance, the user is first passing in a comparison function which compares the first number ( the car ..)  of one element against the first number (car ..) of the another element: and so will insert things in increasing order of the cars.   In the very last example, however, the user gives a comparison functions that compares the second number of one element (the cadr ..) against the second number of the other element: and produces a different insertion.  
  
If you struggle with the idea of passing in a comparison function C, try writing your code assuming a fixed comparison function like \<.  Then, when you have that working you can replace \< with C and add an extra argument C to the function.  

  

For example:

    (insertBy < 4 '(1 2 3 5 6))
      ;=> (1 2 3 4 5 6)
    (insertBy > 4 '(6 5 3 2 1))
      ;=> (6 5 4 3 2 1)
    (insertBy (lambda(X Y) (< (car X) (car Y))) '(2 5) '((1 1) (3 3) (4 4)) )
      ;=> ((1 1) (2 5) (3 3) (4 4))
    (insertBy (lambda(X Y) (< (cadr X) (cadr Y))) '(2 5) '((1 1) (3 3) (4 4)) )
      ;=> ((1 1) (3 3) (4 4) (2 5))

## Question 2

Write a recursive function called mySort that takes in two arguments (a comparison function C, and a list L) and returns the list L sorted in the order specified by C.

Here's a hint:  suppose you have recursively used this sort function by calling  (mySort C (cdr L)) to sort the rest of the list (cdr L).  How can you make a sorted version of the whole list L?  

Your insertBy function from the previous question will be VERY helpful here: make sure to include the code for that function in your answer!  

  

For example:

    (mySort < '(4 6 1 3 2 5) )
      ;=> (1 2 3 4 5 6)
    (mySort > '(4 6 1 3 2 5) )
      ;=> (6 5 4 3 2 1)
    (mySort (lambda(X Y) (< (car X) (car Y))) '((4 oranges) (2 lemons) (1 apple) (3 pears)) )
      ;=> ((1 apple) (2 lemons) (3 pears) (4 oranges))

------------------------------------------------------------------------

# Programming lab 8

## Question 1

In this question I don't want you to write a function.  Instead I want you to write a data structure like the "treasure" datastructure we described in lectures.   I've given you a worked example to get you started, in the [find_path_example.txt](https://csmoodle.ucd-cs.ie/pluginfile.php/228537/question/questiontext/349167/1/14283170/find_path_example.txt?time=1793282155424) file on the moodle.  The datastructure you write should be called Mansion, and when called with the path function (in that find_path_example file) you should get the answers shown below.

You don't need to write the path function yourself (I've included it in the answer box below): you need to write the Mansion datastructure.

For example:

    (path 'jewels Mansion)
      ;=> (hall bedroom jewels)
    (path 'money Mansion)
      ;=> (hall office safe money)
    (path 'champagne Mansion)
      ;=> (hall diningRoom kitchen champagne)

## Question 2

In this question I want you to write a function called "objects" that takes two arguments: a data structure like the House structure in the find path file (or the Mansion structure you wrote in the previous question), and  the name of a room R in that structure.   Given the name of the room R and the house datastructure, the "objects" function should  return a list of the objects in that room R.   
  
  Remember that, in this data structure, objects are things that (1) are not lists and (2) are not the first entry in a list (because rooms are represented as lists with the first thing in the list being the name of that room).  
  
I've loaded up the House data structure below:  you should write your "objects" function after that.   
  
 Your function will need to do two things: find the room R in the structure it is given, and then when it finds that room, return the list of objects in that room.  You will probably need a helper function for some part of this.  

For example:

    (objects 'hall House)
      ;=> (suit_of_armour)
    (objects 'library House)
      ;=> (book chair)
    (objects 'dungeon House)
      ;=> (skeleton)

------------------------------------------------------------------------

# Programming lab 9

## Question 1

In this exercise you are going to write some functions that will be used within "map".  Look at the example with addAnA.  This example calls the built-in function "map" and gives it another function called "addAnA" as input, plus a list.  The result of the call (map addAnA L)  is the list L, but with an 'a' added to (cons'ed on to) every element. 

addAnA is not a built-in function.   In this exercise you have to give the definition of addAnA in the browser window below.  You have to write addAnA.  The webpage will then test your function by passing it in to "map" and calling it for a list.

You have to write two other functions also: one called "duplicate" (look at the examples below to see what it does) and one called "whatIsThis"  (look at the examples below to figure out what this function does).  

You have to write code for "duplicate" and for "whatIsThis", as well as for "addAnA".  

All of these functions will take a single argument as input.  Map will run them by giving them, in order, the elements in the list given to map, and return the list of their answers.  None of these functions are recursive.  Write the code for all three functions in the same browser window, and submit them together.

For the whatIsThis function, you'll have to figure out what it is doing yourself!!! Write the input and output lists for the whatIsThis map down on paper, and figure out what transformation turns a number into the input list into the corresponding number in the output list.  Then write a function that does that transformation and call it whatIsThis.  You'll probably have to use "cond" (or "if", if you like), for this function.  

  

  

  

  

For example:

    (map addAnA '((1) (2) (3)))
      ;=> ((a 1) (a 2) (a 3))
    (map duplicate '((a) (b) (c)))
      ;=> ((a a) (b b) (c c))
    (map duplicate '((1) (4) (9)))
      ;=> ((1 1) (4 4) (9 9))
    (map whatIsThis '(4 2 3 2 6 10 1) )
      ;=> (3 1 4 1 5 9 2)
    (map whatIsThis '(4 6 8 5 7 9) )
      ;=> (3 5 7 6 8 10)

## Question 2

Write a function called howMany that takes two inputs, a function test? and a list L, and returns a new list containing two numbers: the first giving you the number of elements in L for which the function test? (whatever it is) returns true, and the second giving the number of elements in L for which test? returns false.

You can do this by going through the list recursively, counting each element individually, if you like.  However, it's probably easier to do this using the built-in "filter" function.  Try using "filter" to solve this problem.  Then built-in "length" function will also be useful: (length L) tells you the number of elements in L.

The webpage code will call your howMany function with some built-in functions (even?, and negative?) passed in as the test.   It also calls your howMany function with, passed in as the test function, a function called "evenList?", which takes a list as input and returns true if that list has an even number of elements in it, and false otherwise.  "evenList?" is not a built-in function: you have to write it yourself.  Write it in the same browser window, after (or before!) howMany.

  

  

  

  

  

For example:

    (howMany even?  '(1 5 2 4 6 3 8))
      ;=> (4 3)
    (howMany negative?  '(1 -5 -2 4 6 3 8))
      ;=> (2 5)
    (howMany evenList? '((1 2 3) (4 5) (6 7)))
      ;=> (2 1)
    (howMany evenList? '((1 2) () ()))
      ;=> (3 0)
    (howMany evenList? '())
      ;=> (0 0)

------------------------------------------------------------------------

# Programming lab 10

## Question 1

Write a function called average that takes  AS MANY ARGUMENTS as the caller wants to give, and returns the average of all those arguments.  For example (average 3 4 5) should return 4, and (average 1 2 3 4 5) should return 3.  
  
Notice that the arguments to average are NOT IN A LIST: they are a sequence of individual numbers! Look at the video on variable-arity functions to find out about the alternative form of lambda you need to use to create a function that can take as many arguments as the user want to give.

Before you start doing anything: think carefully!  Does this function need to be recursive?

  
You will probably need to use the function apply here. A reminder: if L=(1 2 3) then (apply + L) applies + to those 3 numbers in L, returning 6.  Also, you might want to use the length function here (this gives the length of a list).  
  

For example:

    (average 3 4 5)
      ;=> 4
    (average 1 2 3 4 5)
      ;=> 3

## Question 2

Write a function called power that takes AS MANY ARGUMENTS as the caller wants  to give, and returns the first number to the power of (the second number to the power of (the third number ...))).  For example (power 4 3 2) should return 4 to the power of (3 to the power of 2) = 4^(3^2)=4^9= 262144.  
  
You can use the built-in function (expt A B) here, which gives  
A^B; so (expt 3 2) returns 9, for example.  
  
Your function power will need to be  recursive.

The base case is when THE USER GIVES NO ARGUMENTS!  
The answer for this base case is 1;  that is, the base case is (power)=1 (a little surprisingly, this is mathematically correct: nothing to the power of nothing is equal to 1!).  
  
As well as being recursive, you will probably need to use apply again here,  
to apply your power function recursively to the smaller list of arguments used  
in the recursion.  
  

For example:

    (power 4 3 2)
      ;=> 262144
    (power 2 3 2)
      ;=> 512

## Question 3

Write a function called pickOne that takes AS MANY ARGUMENTS as the caller wants  to give, and returns one of those arguments chosen at random.  

You will need to use the built-in function "random" here:  (random N) returns a randomly selected integer between 0 and N-1 inclusive (that is, you can get 0 from a call to this function, or N-1, or any number in between, but you will never get N or any higher integer).

You previously (in lab 3) wrote a function (getElement N L) which gave you the Nth element in the list L: you might want to use that here (by pasting it into the text window).  Or you could use the built-in "list-ref" function which does something similar - play around with it to see how it works.

Note that each time you restart the scheme interpreter that moodle uses, it will always generate the same sequence of "random" numbers (unless you set a new "seed" for the random number generator).  This means that the "random" element picked in each of the test questions is always the same!!!    
  

For example:

    (pickOne 'cut-red-wire 'cut-blue-wire 'cut-yellow-wire)
      ;=> cut-blue-wire
    (pickOne 'work 'rest 'play)
      ;=> rest
