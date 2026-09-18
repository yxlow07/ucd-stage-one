Preprocessors
gcc -E 5.c > 5_m.c

Compiler
gcc -S 5_m.c

Assembler
gcc -c 5_m.s

Linker
gcc -o 5_m.exe 5_m.o