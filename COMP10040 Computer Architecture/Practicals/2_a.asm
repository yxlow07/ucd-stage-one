        CLR $005B ; Clear OddNum
        CLR $005C ; Clear EvenNum
        LDX #$0050 ; Set Index Register to start of list

LOOP    LDAA 0,X ; set Accumulator A to idx
        BEQ NEXT ; 0 is not odd or even so skip to next one
        ORAA #$FE ; OR the A value with 1111 1110 (FE), so FF is odd and FE is even
        CMPA #$FE ; Compare with FE
        BEQ EVEN ; Branch if equal, so if even then we go to EVEN, else its ODD
ODD     INC $005B ; OddNum++
        BRA NEXT ; Skip even counter
EVEN    INC $005C ; EvenNum++
NEXT    INX ; Point to next number in idx register
        CPX #$005B ; are we at the counter?
        BNE LOOP ; Branch if not equal, go next number
DONE    WAI ; End

