        CLRB
        CLR $005B
        CLR $005C
        LDX #$0050

LOOP    LDAA 0,X
        BEQ NEXT
        ORAA #$FE
        CMPA #$FE
        BEQ EVEN
ODD     INC $005B
        BRA NEXT
EVEN    INC $005C
NEXT    INX
        CPX #$005B
        BNE LOOP
DONE    WAI
