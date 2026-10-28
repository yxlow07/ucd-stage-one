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
###### Visualization
![[Pasted image 20261028162414.png]]
###### Description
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

### System Software
Operating system
- Acts as an interface between user of computer and hardware
- Allocates and utilizes the resources efficiently
- Ex: Windows 11, macOS, Linux

### C Programming
Every C program **must** contain a function called **main**. Execution of the program starts at **main**. 
```c
#include <stdio.h>

int main(void) {
	
}
```