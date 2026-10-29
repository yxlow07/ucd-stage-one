Module Coordinator: Michael O'Mahony
### Assessments
- Weekly practicals: 10%
- Exam (MCQ): 30% Closed book (4th November 2026)
- Exam (EoS): 60% Open book

### Module Outline
1. Problem solving and programming
2. Programming languages
3. C Language
	1. Statements
	2. Basic I/O
	3. Variables
	4. Control Flow
	5. File I/O
	6. Arrays
	7. Functions
	8. Testing and Debugging
4. Examples and exercise
### Definitions
> **Algorithm:** A sequence of basic operations to solve a problem
> **Functions:** Subprograms that do produce an output
> **Bit:** Fundamental unit of data in computer
> **Byte:** A set of 8 bits ${}2^8=256{}$ possible values

___
### Binary Numbers
kilobyte (KB): ${}10^3=1,000{}$ bytes
megabyte (MB): ${}10^6=1,000,000{}$ bytes
gigabyte (GB): ${}10^9=1,000,000,000{}$ bytes

kibibyte (KiB): ${}2^{10}=1,024{}$ bytes
mebibyte (MiB): ${}2^{10*2}=2^{20}=1,048,576{}$ bytes
gibibyte (GiB): ${}2^{10*3}=2^{30}=1,073,741,824{}$ bytes

### Computer Hardware
1. Hard Disk
	Long term memory - holds code for OS and everything else
2. Random Access Memory (RAM) / System Memory
	RAM holds all the active information the computer is using
	Consists of ordered sequence of locations to store data (with an address)
	At each location, one **byte** of data can be stored
	32-bit computer means the address is **32 bits** long, essentially, it can only store ${}2^{32}=4{}$ GiB memory
	Most computers have hierarchical memory between RAM and CPU, such as *v-caches*
3. Central Processing Unit (CPU)
	Brain of the computer
	Reads instruction from RAM and executes them
	Arithmetic/Logic Unit (ALU): Circuits that perform operations of _instruction set_
	Register File: Registers that hold operands for all ALU operations
	Speed is measured in Hertz ${}\to{}$ clock cycles per second (1-2 basic operation per cycle)
###### Visualization
![[Pasted image 20261028162414.png]]

### System Software
Operating system
- Acts as an interface between user of computer and hardware
- Allocates and utilizes the resources efficiently
- Ex: Windows 11, macOS, Linux

### C Program
Every C program **must** contain a function called **main**. Execution of the program starts at **main**. 
```c
#include <stdio.h> // Preprocessor command to declare i/o functions

int main(void) {
	return 0;
}
```

Machine Code -> Assembly Language -> High Level Languages
Machine code and assembly are written **close to computer hardware**, making it hard to **determine its program's purpose** by examining the code. 
Using high level languages make programming **cost effective**

### Conversion of High Level Language -> Machine Code
1. Preprocessor: Modify `C` source code by modifying pre-processing commands (#functions)
2. Compiler: Converts modified C source program into assembly
3. Assembler: Converts assembly into machine language *object module*
4. Linker: Links different obj modules (`*.obj|*.o`) into an `.exe` file

Command to compile C: `gcc *.c -o *.exe` 
```bash
# Pre-processor -> Creates another .c file
gcc -E program.c > program_m.c

# Compiler -> Creates a .s file (Assembly)
gcc -S program_m.c

# Assembler -> Creates a .o file
gcc -c program_m.s

# Linker
gcc program.o -o program.exe
```
###### Visualization
![[Pasted image 20261029151606.png]]

### C Programming
#### Variables
Within a compound statement, variable declarations **take priority**
