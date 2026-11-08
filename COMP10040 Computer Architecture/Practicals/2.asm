;         CLRB
;         CLR $005B
;         CLR $005C
;         LDX #$0050

; LOOP    LDAA 0,X
;         BEQ NEXT
;         ORAA #$FE
;         CMPA #$FE
;         BEQ EVEN
; ODD     INC $005B
;         BRA NEXT
; EVEN    INC $005C
; NEXT    INX
;         CPX #$005B
;         BNE LOOP
; DONE    WAI

EVENCOUNT   EQU $0049
            CLRB
            CLRA
            CLR EVENCOUNT
            LDX #$0050

LOOP        LDAA 0,X
            BEQ DONE
            ANDA #$01
            BEQ EVEN
            INCB
            BRA NEXT
EVEN        INC EVENCOUNT
NEXT        INX
            BRA LOOP

DONE        STAB 1,X
            LDAA EVENCOUNT
            STAA 2,X
            ABA
            STAA 3,X
            WAI