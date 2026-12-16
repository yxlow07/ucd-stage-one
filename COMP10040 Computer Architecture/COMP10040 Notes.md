### Assessment
- 90% End of Term Exam
- 10% Module Engagement
### Notes
- [x] Babbage Machine
- [x] Ada Lovelace
- [x] Analytical Engine
- [x] Von Neuman Architecture
- [ ] Transistor Diagram
- [x] AND/OR Gate Diagrams
- [x] Logic Gates
- [x] 6800
- [x] Semiconductors and Dopants
- [x] Transistor definition and how it works
- [x] Moore's Law
- [x] Writing Equations of Digital Circuits
- [x] Direct Mapping and Associative Mapping
- [x] Stack
- [x] Two's Complement
- [x] R/W Ops in Assembly (Fetch, Decode, Execute)
- [x] Effective Access Time Formula
### Definitions
1. Computer: Any machine or device that takes data as input and generates outputs
2. Analogue Computer: Takes in a continuous valued physical quantity as input and produces continuous output
	- Sundial
	- Thermometer
	- Clock
3. Digital Computer: Uses binary
	- ENIAC
	- PC, Phones
4. von Neumann Bottleneck: Speed of computation is limited since instructions are stored and need to be retrieved in the same channel as memory
5. Integrated circuit: A semiconductor chip containing circuit built with billions of transistors
6. Server: High performance computer with 4-128 processors with memory
7. Transistors: Two state switch, enough to build logic gates

### Ancient Computing
**Progress**
Jacquard Weaving Loom - Babbage Machine - Ada Lovelace - George Bool - IBM - WW2 - von Neumann - Enigma & Turing - Vacuum Tubes (Apollo funding) - Transistors - Moore's Law - Mainframe - Mini Computers - Microprocessor - PC - Laptops - Mobile Computing - Wearables and IoT - Data Centres & The Cloud

**The Jacquard Weaving Loom**: Punch Card Programming
**Charles Babbage**
- Difference Engine (1820): Addition calculator that produces mathematical tables
- Analytical Engine (1837): General Purpose Computing Machine for maths
- The above 2 are mechanical devices, analogue machines
**Babbage Computing Model**: $\text{Problem} \to \text{Program (Algorithm)} \to \text{Mill (CPU)} \to \text{Output (Printer)}$
**Ada Lovelace**: First Programmer
- Algorithms
	1. Each line is a single instruction
	2. Each line is executed one at a time
	3. Each line is a basic math operation
	4. Each line has an input variable, working variable, output variable
**George Boole**: Invented boolean algebra, basic operations: AND, OR, NOT
**IBM**: Renamed from CTR, made machines for U.S. Census 1890
**19th Century Computing**
- Cost and technology, hard to mass produce and use steam tech
- Foundation: CPU, Program Instruction, Output
- Basic components: Mill (CPU), Store (Memory), Reader&Printer (I/O)
- Legacy: IPO
**WW2**: Introduced mass produced vacuum tubes
**First Electronic Computers**
- ENIAC
- Manchester SSEM
- EDSAC
- Manchester Mark 1 (1st electronic stored-program computer
**Enigma Machine**: Encrypted German communications, broken by Turing at Bletchley Park
**Vacuum Tubes**
- Energy hungry (100W)
- Large physically (5x2cm)
- Failure prone after 100+ hours
- Expensive (10-100 euros)
**Transistors**
- Invented in Bell (AT&T) Laboratories
- Act as signal amplifier or switch
- Mechanically, it's a switch, controlled by 5V (1) or 0V (0)
- Texas Instruments have made the first commercially viable transistor (Integrated circuits, transistors wired together)
- Wired together to make logic gates
**Shockley and Silicon Valley**
- Traitorous 8 -> Silicon Valley
- Intel produced first commercially available microprocessor
**Moore's Law**
- Number of transistors fitting on a chip is doubling roughly every one to two years for the same cost
**Mainframes**
- Large room with cooling
- Management team and professional operators
- Basic I/O: Punched cards, line printers and papers
- High maintenance cost
- For big business
**Microprocessor**
- Processor clock: Electronic signal that regulates the speed of execution of instructions
- Intel 8080
**PC**
- Improved I/O to a GUI with keyboard and text terminal
- Macintosh, Windows
- Component cost reduction, 3rd party software
**Memory**
- RAM: Primary memory. Fast
- Disk: Storage. slower
**Chips**
- Intel (x86 CPUs), AMD (x86 CPUs, GPUs), Qualcomm (ARM), NVIDIA (GPUs), Apple (ARM)
- CPU: 3-6 GHz, 10-30 billion transistors
- GPU: 1-2.5 GHz, 80-200+ billion transistors
**Mobile Computing**
- ARM: Chip company that designs and licenses architectures for other companies (Doesn't have a fab)
#### Von Neumann & Stored Program Concept
- Both data and program instructions are stored in memory
- CPU fetches both instruction and data
- The memory is shared on a single bus system
- Consists of CPU, Memory and I/O devices
- **von Neumann Bottleneck**: Speed of computation is limited since instructions are stored and need to be retrieved in the same channel as memory
### Sustainable Development
**Carbon Footprint**
- Energy used: ${}W\times h{}$
- Carbon footprint: How much ${}CO_{2}{}$ used
- Carbon intensity: ${}\frac{\text{carbon footprint (kg)}}{\text{energy used (kWh)}}{}$
- Low Carbon Footprint: **France**, High Carbon Footprint: **Poland**
- Embodied Carbon & E-waste
	- Most servers are decommissioned after some time, meaning most of its carbon emissions are from manufacturing not usage
	- Also, extraction footprints for rare earth metals

**Data Centers**
- Cooling takes 30-40% total energy of the data center. 55% by the IT equipment itself
- 600+ hyperscale, 8 million ordinary
- 1 billion tonnes of ${}CO_{2}{}$ emission per year
- 25-30% national grid capacity

**Thermodynamic Driving Mechanism**
- Every ${}1^oC{}$ increase in temperature holds roughly ~7% more water vapor 
- Extreme weather tail-events increase exponentially with temperature
- Example:
	- Wildfires, heatwaves
	- Flashfloods
	- Glacial lake melting floods, coastal erosion...
- Anthropogenic Forcing: Human activity causing greenhouse effect
	- Fossil carbon influx
	- Radiative imbalance (Sun energy being absorbed)
	- Atmospheric blanket
- Greenhouse gases
	- ${}CO_{2}{}$: 1 Global Warming Potential (GWP), 300-1000+ yrs atmospheric lifetime
	- ${}CH_{4}{}$: 80x GWP, 11-12 yrs lifetime
	- ${}N_{2}O{}$: 273x GWP, ~100 yrs
	- HFCs: 12000x GWP, 3200 yrs
	- Although ${}CH_{4}{}$ is more potent, it's share of production is so low that it doesn't matter as much as ${}CO_{2}{}$, which occupy 80% of GHGs
### Data, Information, Memory
**Transistors**
- AND gates: Transistors in series
- OR gates: Transistors in parallel
- NOT gates: PMOS and CMOS
**Charge Storage**
- Magnetic Storage: Stores bits with magnetic domain alignment ${}N\to S:1{}$
- Electric Charge: Capacitors flashed with charges, DRAM; SSD uses floating gates
- Processing Signals: Active voltage used on busses (1-1.2V)
**Exam**
- Computers use binary because of noise margins, thermal, resistance, power. It is easier to distinguish than 10 narrow voltage bands
- SSD use oxide insulator barriers to trap electrons, while DRAM uses capacitors that leak charge
**Hexadecimal**
- Always good to convert to hex then to any other format, since it's easier to compute with the 4-bit nibble
**Bytes**
- Memory is byte-addressable, meaning each address points to one 8-bit byte
- CPU: ${}\text{Fetch}\to\text{Execute}\to \text{Decode \& Store}{}$
**Computer Data**
- Integer
- Text (ASCII)
	- Uses 128 combos (${}2^7{}$ bits)
	- Control Char - Punctuations - Digits - Uppercase Letters - Lowercase Letters
- Graphics (True Color: 3 bytes per pixel)
	- Additive primary colors (RGB)
	- Indexed (0,0) from top left to bottom right
	- Stored in 1D: Offset = Base + Pixel_Idx * 3 
- CPU Instruction (Machine Opcode)
#### Von Neumann Model
- Introduced stored program concept
- Memory has no type markers, so depending on where the data is at, it is treated as code (CPU) or data (ALU)
###### Von Neumann System
![[Pasted image 20261216042007.png]]
**CPU**
- Registers
	- Fastest storage, hold temp ops (Program Counter, Instruction Register, MAR, MDR)
- ALU
	- Perform math ops: Arithmetic, logic, bit shifts
	- Set condition flags
- Control Unit
	- Sync processors and memory and devices
	- Load instr, data
	- Controls PC, buses
**Busses**
- Address Bus (CPU -> Memory)
	- Uni direction bus carries address
	- Bus with k lines carries ${}2^k{}$ unique bytes
- Data Bus (CPU <-> Memory)
	- Bidirectional carries contents
	- Carries data per cycle
- Control Bus (Mixed)
	- Transmit pulses, clock, resets, etc.
**Memory Buffer Register (MAR, MDR)** \*Ops Skipped
- Memory Address Register (MAR)
	- Holds address target, used by by address bus
- Memory Data Register (MDR)
	- Holds the actual data needed
**Read Cycle** 
1. MAR ← Target Address 
2. Control line R/W = 1 (Read) 
3. RAM drives Data Bus → MDR 

**Write Cycle**
1. MAR ← Address, MDR ← Data 
2. Control line R/W = 0 (Write) 
3. RAM cell updated
### Instruction Execution & 6800
CPU
- Registers
	- Accumulator A & B: 8 bit register that hold operands and results
	- PC: 16 bit memory address of next instruction byte
	- Index Reg: 16 bit for pointer arithmetic and array indexing
	- Stack Pointer: 16 bit for memory address in RAM
	- Condition Code: 6 bits for status flags (HINZVC) (**N**: Negative 2 Complement format, **Z**: Set to 1 if operation produces 0, such as two compared obj is equal)
- ALU
	- Takes two input and produces one output
- CU
	- Decode opcode and generate gate signals
OP Code
- Sequence of bytes, first is always opcode, then followed by data, address, offsets
- Encodes 3 things:
	- Operation
	- Length of instruction (1-3 bytes)
	- Mode of operand: What is it?
Instruction Cycle: Fetch - Decode - Execute
6800 Addressing Modes
- Inherent / Accumulator
	- INC A, CLR B, ABA, DEC A
- Immediate (#), means what's coming is data not address
	- LDA A #$20
- Direct (Page 0), Access memory from `0000` to `00FF`
	- LDA A $20
	- 3 clock cycles (2+1 reads)
- Extended, Access all memory
	- LDA A $2000
	- 4 clock cycles (1+2+1 reads)
- Indexed
	- LDA A 6,X (Load acc A with number 6 address away from X)
	- 5 cycles
- Relative
	- BEQ, BRA
	- 4 cycles
Assembly Syntax
```asm
INC A ; Increment acc a
DEC A ; Decrement acc a
CLR A ; Set acc a to 0
ADD A #$3C ; Adds 3C to acc a, $ just means its hex
SUB A #$3C ; Subtract 3C from acc a
STA A $1065 ; Stores result from acc a into $1065
CMP B $2F1D ; Compares acc b to value at $2F1D, sets Z=1 if equal
BEQ ; Branch if Z=1
BNE ; Branch if Z=0
BRA ; Always branch, used at the ends of branches to make it go back to top
AND A #%11111110 ; AND the acc a with the binary value

; IX instructions
LDX
STX
CPX
INX

WAI ; End of program -> Writes 7 bytes (PC 2, IX 2, A,B,Cond)
```
\*No instructions can add 2 memories together, results always in accumulator!
Total Execution Time = (Total Fetch Cycles + Operand Read/Write Cycles) × (1 / Clock Frequency)
#### Count Sum of 5 Numbers
```asm
LDX #$0020
CLR A
LOOP ADD A 0,X ; Add the value at IX with 0 offset to A
INX
CPX #$0025
BNE LOOP
STA A $0030
WAI
```
### Signed Numbers
Sign Magnitude
- MSB used for sign: ${}(-2^{n-1}-1,2^{n-1}-1){}$
- Cannot work with subtraction / addition with different signs
- Two representations of 0
1's Complement
- Invert all the bits to get the negative number: ${}(-2^{n-1}-1,2^{n-1}-1){}$
- 2 representations of 0
- Keep track of a carry at the end, if overflow, then add carry
![[Pasted image 20261216062337.png]]
2's Complement
- Invert all the bits and add 1, -x is stored as 256-x
- ${}(-2^{n-1},2^{n-1}-1){}$
- +ve have 0 in the msb, -ve have 1 in msb
### Boolean Algebra
AND OR NOT
Laws
- Identity: A=A
- Commutative: AB=BA
- Associative: A(BC)=ABC
- Idempotence: AA=A, A+A=A
- Double Negative: A''=A
- Complementary: AA'=0, A+A'=1
- Intersection: A1=A, A0=0
- Union: A+1=1, A+0=A
- De Morgan's
- Distributive (Works with both AND and OR)
- Absorption: ${}A+A\cdot B=A{}$
	- Proof: ${}A+(A\cdot B)=A\cdot 1+A\cdot B=A(1+ B)=A(1)=A{}$
- Common Identity: A·(A′ + B) = A·B, A + A′·B = A + B

Canonical Sum of Products
- Write function from sum of products, basically AND every single input and OR all the 1s
Critical Path
- Longest path in time from input to output, output cannot be assumed valid until critical path time has elapsed
- Signal flows through hierarchy of gates, delays add up because gates has a finite propagation delay
XOR: A′·B + A·B′
### Memory Systems
Major Challenge
- Fast memory to get around von Neumann architecture, however that is expensive
- Large memory to store files, but large and fast is expensive
- Solution: Hierarchical memory: Registers-Cache-DRAM-SSD-Cloud
Five Measurements of Memory
- Cost / GB
- Capacity
- Access time, Delay time between CPU requesting data and receiving first byte
- Bandwidth (transfer rate gb/s), maximum rate data flows once first byte arrives
- Volatile?

${}\text{Transfer time:} \text{T}_{access} + \frac{N}{B}{}$
- ${}T_{\text{access}}{}$=Access time latency
- N = Number of bytes
- B = Bandwidth (bytes/s)

SRAM vs DRAM (Volatile, for memory hierarchy)
- SRAM
	- Cache memory, 10MB
	- 1-2ns
	- No refresh needed since stored as 2 inverters (NOT)
- DRAM
	- RAM, 10GB
	- 50ns
	- Need refreshing, since stored as 1 trans + 1 cap

Non-volatile Memory (I/O Subsystem)
- Read Only Memory (ROM): Cannot alter, BIOS
- EPROM (Electrically Programmable)
- EEPROM (Erasable)
- FLASH
	- Faster than hard drive but slower than ram
	- Limited number of program/erase ops (1-10k)
	- Floating gate transistors (MOS+Insulated gate)
- SSD
	- Flash memory + RAM

Hit and Miss
- To access data, CPU requests from cache, if its there (hit), read it
- If not there, (miss), query from next hierarchy and copy the block (page) into RAM - Cache
- ${}T_{av}=(1-H)\cdot T_{MM}+T_{\text{Cache}}{}$
	- ${}T_{av}{}$=Average memory access time
	- ${}T_{MM}{}$=Main RAM access time
	- ${}T_{\text{Cache}}{}$=Cache access time
	- H=Hit ration, fraction of access found in cache
- Each level moves different sized chunks
	- Cache: Block (100 bytes)
	- RAM: Page (4KB)
	- CPU: Bytes

Caches (Locality of Reference)
- Principle of locality tell us that once a byte is accessed, its likely that nearby data element would be needed too
	- Temporal Locality: For loops, reuse recent accessed data
	- Spatial locality: Clustered accesses
	- Sequential locality: Instruction reads
- Block size is trade off, basically if one miss brings in more neighbours but unused, it wastes time transferring
- Replacement Policy
	- Least recently used (LRU)
		- Require tracking of age
	- FIFO
		- Simple queue, may accidentally evict block in use
	- Random
		- Close to LRU on large caches
- Write policies: Rewrite updates back to memory
	- Write through: Update every time, but slow
	- Write back: Only update when evicted memory is dirty, need 1 bit to keep track of whether it is modified or not

Associative Mapping
- Any primary memory can be written to cache
- Requires associative memory to hold cache block table, meaning mapping from block no to its location
	- Address format: Primary block no. + Offset
- Memory Management System
	1. Search the table for the main block
	2. Hit! Block is in the table, so it uses to offset to access data
	3. Miss! Evict, using the replacement strategy
	4. Miss! Load, new block is written in Cache and update the table
- Cache Block Table is searched randomly to find if it is resident, unless special Associative Memory is used, which makes lookup time fixed
- Associative Memory = Content Addressable memory, but it is costly and power hungry

6800 Cache with Associative Mapping
- Primary memory has 64KB, divided by block size = num. blocks
- Address Format: PM Block No. (11 bits). Offset, 5 bits
- Pros
	- Control over replacement strategy
	- Inactive ones can be evicted
	- Higher hit rate than direct mapping
- Cons
	- Slow search if standard memory
	- Fast but expensive if associative memory
- Address width: Memory size in bits power

Calculations
- Offset = ${}2^n{}$ where n is the number of offset bits

Direct Mapping
- ${}\text{BlkNo}_{Cache} = \text{BlkNo}_{\text{Primary Memory }} MOD \text{ }N{}$
	- N is number of cache blocks
- Basically, multiple primary memory maps into the same cache block, with a tag to keep track of which memory block is in the cache
- Address Format: Tag, Cache Blk No, Offset
- Tag = Blocks per cache block = PM Blocks / Cache Blocks
- To get the original position of the cache block in pm, join the tag and cache and conv to hex
- May cause busy and idle blocks to swap constantly

Set Associative Mapping
- ${}\text{Set-No}_{cache} = \text{Block-No}_{\text{main mem }} \text{MOD } \frac{N}{s}{}$
- S=No blocks per set
- Address Format: Tag, Cache Set No., Offset
![[Pasted image 20261216185434.png]]
### Transistors and Silicon
V=IR
Value ranges from 0-undefined-1 for noise margins, roughly ${}0.74\leq?\leq 3.8{}$
N-Type (Doped with Phosphorus)
- Free electrons, majority carriers
- Used in PMOS
	- When 0V, current flows from source to drain
	- When 5V is applied, + charge attract the charge carriers, and they block off the current*
P-Type (Doped with boron, aluminium)
- Positive holes, majority carriers
- Used in NMOS
	- When voltage applies, current flows, because + charge push the holes away
	- A thin layer between source and drain becomes n-type
Photolithography
- Photomask defines the layer
- UV passes the mask and change the resist, negative resist - hardens and stays, positive resist - softens and washes away
- Unhardened part is washed away
- Wafer goes into p/n-type gas and absorb the dopant atoms
- Remaining resist is removed
- Coat-Exposure-Development-Transfer (etch)-Strip
CMOS
- Made from NMOS, CMOS
- Only consume power when they're switched because in each pair, one transistor is always OFF, so no 5V-0V path
- NOT gate
	- Made with 1 NMOS, 1 CMOS in series
- AND gate
	- Two NMOS in series (only conducts if both equal)
	- Two PMOS in parallel (conducts when input 0)
- NAND gate
	- Same as AND gate, inverted
Moore's Law
${}N_{t}=N_{0}\times 2^{\frac{T}{2}}{}$
${}N_{0}{}$: Transistor density now
T: Years that pass
${}N_{T}{}$: Density after T years
Modern Transistors
<4nm technology
### Bootstrapping
Reset/Bootstrapping
- Bootstrapping is the OS process of initialising the comp env to commence the process of executing process
- Starts with Reset wire being activated with a reset signal (interrupt)
- Interrupt is a signal that makes the CPU drop what it's doing to run a handler
- Vector table: Block of memory holding one handler address per interrupt type
- Bootstrap vector: Start address of boot program
- Bootstrap vector is loaded into PC and processor starts the programme
- Pointer: Address of the first instruction in the relevant routine or handling code
![[Pasted image 20261216192039.png]]
6800 Sequence:
Reset - Access reset vector - Load vector into PC - Fetch Instructions - Execute
Modern Sequence:
Reset - UEFI - Boot Loader - OS
### Subroutines
LIFO is used for PC to keep the return addresses in reverse order that the functions are invoked -> Proper termination sequence
Processor uses a stack pointer, which points at the direction of the stack and which is the next value
Stack is basically just an RAM area
6800 Opcodes
- BSR: Branch to subroutine
	- Each one pushes 2 bytes to PC
	- Calculates how far to jump to, basically take address of subroutine start - (BSR Address + 2)
- RTS: Return from subroutine
	- Contain where to jump to at the end
Stack Holdings
- SP should be given value below vector table but far from the code
- BSR stores the low byte then the high byte, so when the it is pulled from the stack, the sequence is right