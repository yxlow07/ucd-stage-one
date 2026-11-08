**Low Yu Xuan 26115598**
1. Write 6800 program to count odd or even numbers
```arm-asm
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
```

2. Write 6800 program to count odd or even numbers with 0 as the end of list
```arm-asm

```