EVENCOUNT   EQU $0049 ; Even counter is set at address $0049
            CLRB ; Clear accumulator B, odd counter
            CLR EVENCOUNT ; Clear even counter
            LDX #$0050 ; Set idx register start at $0050

LOOP        LDAA 0,X ; Load number at address in idx register into A
            BEQ DONE ; If it is 0, jump to done
            ANDA #$01 ; Else, and with 0000 0001, 1 means odd number, 0 means even number
            BEQ EVEN ; last bit is 0 so we go to even branch
            INCB ; last bit is 1 so we increase accumulator b (odd counter)
            BRA NEXT ; go to next branch
EVEN        INC EVENCOUNT ; increase even counter
NEXT        INX ; Go to next number
            BRA LOOP ; repeat

DONE        STAB 1,X ; set first location after idx register 00 to odd count
            LDAA EVENCOUNT ; load even count into A
            STAA 2,X ; 2nd location put in the even count
            ABA ; Set A = A+B accumulators
            STAA 3,X ; Write A to third location
            WAI ; end
