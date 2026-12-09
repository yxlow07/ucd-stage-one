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
> **Library**: A set of compiled object files that can be linked with other codes to create exe
> **Pointers**: Variable that hold address of another variable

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
#### ** Variables
Within a compound statement, variable declarations **occur before** any other type of statement (C89 and below)
#### Data Types
1. `int`: integer variable (4 bytes)
2. `float`: single precision floating point number (4 bytes)
3. `double`: double precision floating point number (8 bytes)
4. `char`: character (1 byte)
#### Operators
Binary operators: Operators that take 2 arguments (`+, -, %, ^, &, ...`)
Unary operators: Operators that take 1 argument (`++, --, !, ...`)
Precedence
```
1. Compute unary operations
2. Compute binary operations (*, /, %)
3. Compute binary (+, -)
```
#### Format Specifiers

| Specifier | Output                     | Example      |
| --------- | -------------------------- | ------------ |
| `%d, %i`  | Signed decimal int         | 8923         |
| `%f`      | Decimal float              | 89.23        |
| `%e`      | Scientific notation float  | 8.923e2      |
| `%lf`     | Decimal double             | 89.23        |
| `%le`     | Scientific notation double | 8.923e2      |
| `%c`      | Character                  | a            |
| `%s`      | String                     | Hello World! |
#### printf
Precision and width can both be specified
`printf("%10.2lf", value);`
- Minimum of 10 characters
- 2 digits after the decimal point
#### scanf
Passes the value by reference to a pointer `&variable`
Skips whitespaces and converts the value into appropriate type

#### Type Promotion
If the output variable does not match the input variables of an expression, the inputs gets promoted before calculation, in the case below, d is promoted
```c
double x = 15.0;
int d = 4;
double r = x / d;
```
#### Math
```c
#include <math.h>
double x = 4.0;
sqrt(x), pow(x, 3), sin(x), asin(x), exp(x), log(x), log10(x), M_PI
```
#### Char
${}2^8=256{}$ possible ASCII representations, and they come in order
`wchar_t` is used for other languages
all `char` must be declared with `''` instead of `""`
###### Visualization
![[ASCII Character Codes.png]]

#### Constants
`char * const NAME = "John"`
either created using `const` keyword or using `define` pre-processing directive
`#define MAX_LEN 100`
`define` keyword tells the pre-processor to do text replacement for each occurrence of the macro
#### Identifiers
Can be mixture of letters, digits and underscores
Cannot start with digit
Cannot be reserved keyword
#### Conditionals
Evaluated sequentially, will only evaluate if cannot determine the outcome (`lazy evaluation` or `short-circuiting`)
```c
#include <stdbool.h>
if (condition) predicate;
else if (condition) predicate;
else predicate;
```
Care must be taken for **floating point operations**: `0.3-0.1 != 0.3-(0.3-0.1-0.1)`, use an `eps` to check, usually `1e-10` 
In `C`, any `0` evaluates to `false` and `non-zero value` evaluates to `true`
#### Loops
```c
while (cond) {} // Unbounded loop (undetermined num of iter)
for (init; cond; upd) {}
do {} while(cond); // Executes at least 1 times
```
post increment and pre increment are different too*
```c
int y, stars = 2;
y = stars++; // y = 2, stars = 3
y = ++stars; // y = 4, stars = 4
```
#### In-place reversal of array
```c
for (int i = 0; i < n/2; i++) tmp = a[i], a[i] = a[n-i-1], a[n-i-1] = tmp;
```
#### Arrays
```c
// Declaration of an array
int size = 5;
int x[size];
x = {1, 2, 3, 4}; // [1,2,3,4,0]
x = {0}; // {0,0,0,0,0}

// You can leave out the size declaration too
int y[] = {1, 2, 3};
```
If initializer is less than the array size, the rest of the elements are initialized as `0`
In `C90`, arrays must be specified with a `const int` at the top of the file
#### Sequence Processing and Iteration
3 basic tasks to do to sequences
1. Reduction: Process the entire array to produce a value, ex. Find `avg`, `max`, `min`
2. Mapping: Apply mapping to every element, ex. Apply `pow(a,2)`, `sqrt`
3. Filtering: Remove elements not fulfilling a condition, ex. Find `even`
#### Input and Output from Files
`fscanf`, `fprintf`
- Expects inputs to be a *stream*
- Steps to use:
	1. Declare `FILE *` pointer
	2. Open the file with `fopen` and choose the mode
	3. Use `fscanf` or `fprintf` to read/write
	4. Close the file with `fclose`
- Example:
```c
#include <stdio.h>
int main(void) {
	int x; double y;
	FILE *fp = fopen("input.txt", "w"); // Modes: r, w, a
	// If file is not found, or cannot open, will be NULL
	if (fp == NULL) return -1;
	// Read from file
	// Check if read 2 value success until EOF (-1)
	while (fscanf(fp, "%d %.2lf", &x, &y) == 2) {
		printf("%d %.2lf\n", x, y);
	}
	// Write to file
	for (int i = 0; i < x; i++) {
		fprintf(fp, "%d\n", i+1);
	}
	// 
	fclose(fp);
	return 0;
}
```
#### Switch
```c
char ch;
switch (ch) {
	case 'a':
	case 'e':
	case 'i':
	case 'o':
	case 'u':
		printf("Lowercase vowel");
		break;
	default:
		printf("Normal char");
}
```
Note: Execution will continue on to the default if `break` is not introduced
#### Strings
`char v1[5] = {'a', 'e', 'i', 'o', 'u'};`
`char v2[6] = {'a', 'e', 'i', 'o', 'u', '\0'};`
In the above case, `v1` is an `array` while `v2` is a `string` because it is terminated with **null character** `\0`

Initialization:
```c
char str[] = "Hello World!"; // Most common
char str2[20] = "Hello World!"; // The rest are filled with \0
char str3[4] = {'H', 'i', '!', '\0'} // Valid!
char str4[10]; scanf("%9s", str4); // Read from console
char str5[10], ch; int len = 0;
do {
	ch = getchar();
	str5[len++] = ch;
} while (!(ch == ' ' || ch == '\t' || ch == '\n') && len < 10-1)

// Invalid!
char msg[20]; msg[] = "hello"; 
```

Functions
```c
#include <string.h>
char str1[MAX_LEN] = "hello", str2[MAX_LEN] = "world!"
int len = strlen(str1);
strcpy(str1, str2); // Copies str2 -> str1 **Ensure size 1 >= size 2
strncpy(str1, str2, n); // Copies first n char of str2 into str1
strcat(str1, str2); // Concatenates str2 into str1 from \0 
strncat(str1, str2); // Concatenates the first n char of str2 into str1
int cmp = strcmp(str1, str2); // Returns <0 if str1 is lexicographically less than str2, 0 if equal, >0 if not
int cmp = strncmp(str1, str2, n); // Only compares first n characters
```
**Cross border writing can occur in strings, if 2 vars are allocated contiguous memory

Practice problem:
1. Convert all alphabetic characters in a string to uppercase or lowercase. 
2. Remove all characters of a particular type from a string – e.g. remove all whitespace (' ', '\t', '\n') characters. 
3. Count the number of occurrences of a particular character in a string – e.g. how many times does the character 'a' occur? 
4. Count the number of occurrences of each alphabetic character in a string. 
5. Count the number of occurrences of each digit (i.e. '0', '1', ..., '9') in a string. 
6. Concatenate two strings together. 
7. Insert a string at a particular position in another string.
#### I/O functions for strings
1. `fgets(var, max_char, fileptr)`
	- Reads till the EOL, EOF, `max_char-1`
	- Used for getting strings with whitespaces (`scanf` stops at a whitespace)
	- Appends a `\n` at the end of the string
2. `fputs()`: Writes a string to a file
3. `fgetc()`: Reads a character from a file
4. `fputc()`: Writes a character to a file
```c
// fgets read lines with spaces
char msg[100];
fgets(msg, 100-1, stdin) != NULL;
fgets(msg, 100-1, fp);
fputs(msg, fp);

// Read character
int ch = fgetc(fp);
fputc(ch, fp);
```
#### Assertions
`#include <assert.h>`
Usage: `assert(cond);` 
#### Type checking with `ctype.h`
```c
int isalnum(char c) // 1 if c is a number or letter
int isalpha(char c) // 1 if c is letter
int isdigit(char c) // 1 if c is digit
int islower(char c) // 1 if c is lowercase char
int isupper(char c) // 1 if c is uppercase char
int tolower(char c) // Returns lowercase c
int toupper(char c) // Returns uppercase c
```
#### Functions
```c
// Declaration first, function prototypes
void fun(args);

// Main fun
int main(void) {}

// Define func
void fun(args) {}
```
Functions are also known as *subprograms*
Arguments
- Pass by value
- Pass by reference
#### Structs
```c
// Declaration
struct typeName {
	int x, y, z;
}

// Usage
int main(void) {
	struct typeName a, b;
	a.x = 1; b.y = 2;
}

// Simplified usage
typedef struct typeName
{
	int x,y,z;
} typeName;

int main(void) {
	typeName a, b;
	a.x = 1; b.y = 2;
}
```
#### Pointers
```c
int *x, val = 1; // Declaration of pointers
x = &val; // Address operator, x now has the address of val
printf("%d", *ptr) // Dereferencing, so it shows the value
*x = 2; // Set val = 2
fun(&x); // Passing by reference
```
Note: Passing an array to a function are **by reference** by default
Functions **cannot** return a **fixed size array**
### Common Stupid Mistakes in Exam
1. Adding semicolon after if statement `if (mark >= pass);` that means everything in the body will be executed
2. Lazy evaluation in for loop conditions `for (i = 0; a[i] != -1 && i < N; ...)`
3. Initializer doesn't work after array is declared. Ex. 
```c
int x[5];
x = {1, 2, 3, 4, 5}; // Throw an error
```
4. Out of bounds error in array accessing
5. Edge cases
	1. The size of the array is 0
	2. Inability to guarantee `a[0]` to fulfill filter conditions (e.g. `a[i] % 3 == 0`)
	3. Lazy evaluation of conditions, when variables are not initialized, `bool = false`
	4. Undefined behaviour: Values are accessed before they are initialized
	5. Value is not in array at all
	6. Exceeding bounds of the array (negative numbers or > size)
6. Not having `break` after switch statement cases
7. Array of char which are not `null-terminated` used as strings
8. `""` and `''` different, `""` (empty string) makes sense while `''` does not
9. `scanf("%s", msg)` is perfectly valid since we are passing an `array` instead of `variable`
10. Destination strings of mutable methods must have sizes greater than needed, to ensure no overflow errors, look at [[COMP10110 Notes#Strings]]
11. `str1 == str2` will always be false, use `strcmp == 0`
12. `if (0 < x < 6)` compiles and reads from left to right
13. Assignment operator returns its value, so `if (x = 0) -> false`
14. Unary `!` and bitwise `~` is different, `!` just outputs `1` or `0`
15. Lazy evaluation, right of `left && right` is not executed if `left == 0`
16. By using width of printed variables, whitespace is added on the left.
17. `#define` should not end with `;`
18. `fopen(fp, 'w'` erases file content immediately
19. Remember to close with `fclose(fp)`
20. It's always better to use `char var[size]` instead of `char *var` since we would need to malloc if different sizes.
21. Cast `(int) strlen(str)` if comparing sizes
22. `isspace()` from `ctype.h` is very useful to check whitespace