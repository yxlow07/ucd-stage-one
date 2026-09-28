# Assessment
- 90% End of Term Exam
- 10% Module Engagement
	- 0-4 No attendance -> Excellent answers
# Introduction to Computer Architecture
### Questions to be answered
- What is a computer and how has it evolved?
- How does technology affect computing?
- What technologies are used today to produce computers?
- How is data and information stored and processed by computers?
- What is the basic architecture of any computer?
- What are the basic operations for all computers?
- How do computers do Maths?
- What is a computer program?
- What are the environmental impacts of computing?
- What is a data center?
- What is the cloud and the Internet?
- How are AI computers different from conventional computers?
- What is the future for computers?
- Are all computers basically the same?
### Evolution of Computing
###### When did modern computing begin?
Electronic computing began during World War II in the 1940s, marking the transition from mechanical systems to electrical processors using vacuum tubes. The earliest forms of mechanical computing began in the 1800s.
###### Who were the pioneers of computing?
- **Joseph Marie Jacquard**: Created the automated weaving loom using punched cards.
- **Charles Babbage**: Conceptualized and designed the **mechanical** Difference Engine (Addition calculator) and Analytical Engine (General programming computing machine). Both analogue computers. 
- **Ada Lovelace**: Wrote the first algorithm for Babbage's Analytical Engine, becoming the world's first programmer. *Ada Lovelace Algorithm* (Each line instruction, one instruction executed at a time, instruction are basic math ops, for each instruct: Input var, working var (intermediate), output var)
- **George Boole**: Formulated Boolean Algebra, the foundational mathematics for computer design.
- **Herman Hollerith**: Designed electromechanical tabulating machines for the 1890 U.S. Census.
- **Alan Turing**: Designed the Bombe machine to crack the Nazi Enigma code.
- **Mauchly & Eckert**: Built the ENIAC computer.
- **John Von Neumann**: Designed the "Stored Program" (data and program both stored in memory) computing architecture.
- **Bardeen, Brattain, and William Shockley**: Invented the transistor at Bell Laboratories.
- **Jack Kilby**: Produced the first Integrated Circuit at Texas Instruments
###### What were the forces driving the development of computing?
- **World War II:** The paramount need for execution speed drove computing for hydrogen bomb design, weather prediction, and decrypting Nazi communications.
- **The Cold War:** The race to put a man on the moon (Apollo project) and the need to enhance defense systems (atomic missiles, fighter aircraft) accelerated research into compact, fast, and low-energy microchip technology
###### Is there a generic computing architecture? 
Yes, computing architecture relies on foundational models like Babbage's design—which featured a Mill (CPU), input programs algorithms (cards), and output (printer)—and John Von Neumann's "Stored Program" design, which stores both data and programs identically in memory.
###### What is a computer?
Based on the evolution detailed in the slides, a computer is a general-purpose programmable machine (initially mechanical, now electronic) that processes simple mathematical and logical operations through hardware like logic gates to solve complex problems.
###### How do computers represent numbers? How do computers represent data?
Computers represent both numbers and data using a Binary (two-value) system consisting of 0 and 1, which corresponds to logical True and False states or physical On and Off states in switches like vacuum tubes and transistors.
###### What are the basic operations of any computer? 
The basic operations are fundamental mathematical operations (like addition and subtraction) and Boolean logic functions (AND, OR, NOT), which are executed by electronic circuits known as *gates*.
###### What technology limitations impacted the range of applications and users in the 19th century?
The primary limitations were cost and technology. The machines were heavy, mechanical devices that required precision engineering, making them difficult to mass-produce and install. Additionally, they were proposed to be steam-powered, which added further complications.
###### What foundations of Computer science and architecture were established in the 19th century?
The foundational architecture comprising a CPU, programs (on cards) with variables, and an output mechanism was established. Furthermore, the basic structure of algorithms was introduced, featuring sequential line-by-line instructions, basic mathematical operations, and the use of input, working, and output variables. The mathematical foundation of Boolean algebra—using a binary system of True/False or 0/1—was also formulated during this period.
###### What Three basic components do all the computing systems have in the 19th century? 
The three basic components are the CPU, the Program (Cards) along with Variables, and the Output.
###### What legacy of the early computers is evident in modern, digital computers? 
Modern computers still utilize the core 19th-century architectural concepts of a CPU, executing programs with variables, and producing an output. They also continue to rely on the fundamental programming structure of executing instructions sequentially. Finally, the fundamental Boolean logic principles and the binary (0 and 1) system established back then remain central to modern digital computer design.
###### What technological advances or principles which were introduced in the period 1939-1945 in computers design are still evident in computers today? 
The primary shift was that electronics became the fundamental technology for hardware implementation, moving away from mechanical parts. This period also introduced the principle that data and programs are represented in Binary, and established the use of elementary memory systems for storing programs.
###### What were the applications and users of computers in this period? 
The primary users were researchers, scientists, and the military. The applications were focused on wartime efforts and complex scientific calculations, including the design of a hydrogen bomb, weather prediction, cosmic-ray studies, thermal ignition, random-number studies, wind-tunnel design, and cryptography (such as cracking the Nazi Enigma code).
#### Timeline
1. Mechanical Computing (1800-1930)
	- Jacquard Weaving Loom (Joseph Marie Jacquard): Woven pattern design on cloth by holes in punch card (0,1 to encode no thread or thread patterns)
	- Punch card programming: 
2. Pre-WW2 Computing
	- Nothing

###### What was the User Interface between humans and computers in the 1960-70s machines?
- The primary user interface for machines like the DEC PDP-1 and IBM 360 relied heavily on physical media, specifically paper card entry and paper output.
- Users interacted with these systems using basic input/output methods including punched cards, teletype machines, and paper.
- By the late 1970s and 1980s, interfaces began incorporating basic "terminals" with text/character screens alongside paper.
###### What were the applications for these machines?
- These computers were considered general-purpose machines and were primarily utilized by big businesses.    
- Specific commercial applications included managing airline bookings and processing accounts.
###### What limited their application to solving problems?
- **Memory constraints:** Computers from the 1970s through the 1990s were severely "memory-bound," meaning storing large amounts of data was incredibly costly (e.g., 1 MB of RAM cost $1 million in 1969). This restricted data mostly to text and completely prevented data-heavy applications like Artificial Intelligence or modern data analytics.
- **High costs:** These systems required massive financial investments, costing $100,000+ for minicomputers and $500,000+ for mainframes, plus annual maintenance fees equal to 15-20% of the purchase price.
- **Physical and operational demands:** They required large dedicated rooms with special raised floors, air-conditioning to prevent overheating, and vast amounts of electrical power (kW).
- **Personnel requirements:** Operating these mainframes necessitated specialized management teams, computer engineers, and technicians.
- **Lack of software choice:** Hardware vendors sold both the hardware and the software, which limited user choice and resulted in an uncompetitive market.
###### Compare and contrast the differences between main-frames and today’s computing environment.
- **Architecture & Access:** Mainframe environments were centralized locally, requiring users to physically access them via on-site terminals or teletype. Today's computing is decentralized at the user level (via mobile devices and laptops) but heavily backed by the Cloud, where data and processing are handled remotely by Hyperscale data centers containing hundreds of thousands of servers.
- **Size & Portability:** Mainframes required warehouse-style rooms with extensive cabling and climate control. Today's user devices, such as smartphones, smartwatches, and 1Kg laptops, are highly portable and battery-powered.
- **Cost & Memory Capabilities:** Mainframes were strictly limited by the astronomical cost of memory, making image storage virtually impossible. Today, memory is abundant and cheap, enabling the global transfer of Zettabytes of data, streaming media, and IoT functionality.
- **Power Consumption:** A single mainframe consumed massive amounts of on-site power. While modern personal devices are highly energy-efficient (e.g., ARM mobile processors use only 0.1 to 1 Watt), the collective Cloud infrastructure requires immense power, with global data centers consuming tens of Megawatts and emitting 1 billion tonnes of CO2 annually.
- **User Interface:** The mainframe GUI was limited to paper cards and monochrome text. Today's environment utilizes high-quality LED screens, WiFi, internet connectivity, and wearable technology like VR headsets and smart glasses.

###### How did the PCs improve the human GUI (General User Interface) ?
PCs revolutionized the GUI by introducing **mouse devices**, monitors, and all-in-one systems featuring built-in **QWERTY keyboards**. Crucially, the operating systems evolved from text-based **DOS to Windows**, introducing a much more intuitive graphical experience.
###### How and why did the range of applications expand ? What factors were involved ?
Applications expanded because PCs were **a lot cheaper than mainframes and minicomputers**, yet their **processing speed and performance** continually improved due to advances in IC technology (*Moore’s Law*). The major factors involved were accessibility and convenience: **ordinary office space was adequate** and specialized **management teams were no longer required**, allowing diverse industries to adopt computing.
###### How did software development change with the PC ?
Software development transitioned from a restricted model—where the hardware vendor supplied a limited software suite—to an open ecosystem driven by independent **3rd party software vendors**.
###### How did the change in software development affect the sales of PCs ?
The shift to 3rd party developers resulted in **greater software choice and more competitive pricing**. This massive increase in affordable, varied applications made PCs highly versatile and attractive to the general public, directly fueling widespread adoption and skyrocketing PC sales.
###### Name the top 4 microprocessor design companies in the world ? What type of microprocessors do they make e.g. General purpose, Graphical, Low power ?
Based on the provided course materials, the prominent microprocessor design companies discussed are **Intel, AMD, ARM, and Apple**. 
*   **Intel and AMD** design **general-purpose** processors (dual/quad core) for PCs, laptops, and data centers.
*   **ARM and Apple** specialize in **low-power** processors tailored for battery-operated mobile computing and wearable devices, with ARM commanding 95% of the mobile market. 
*   Additionally, processors specifically designed for **Artificial Intelligence (A.I.) utilize Graphical Processing Units (GPUs)**.
###### What are the processing speeds (GHz) and number of transistors in the designs of these companies.
*   **Intel Processors:** Operate at **2 to 4 GHz** clock rates and feature approximately **2.5 billion transistors** per chip.
*   **Apple (A8 processor):** Operates at a **2 GHz** clock rate and contains **2 billion transistors**.
*   **ARM (Cortex-A53):** Operates at a **2 GHz** clock rate and features **300 to 700 million transistors**.
###### What computer/internet companies today owe their existence to the abundance of cheap, fast processors and huge, inexpensive memory resources ?
Many modern technology companies simply would not exist without the advent of cheap memory and fast processors, as massive data analytics and cloud computing were previously impossible. 
*   Specific examples include hyperscale data center operators like **Amazon, Google, and Facebook**. 
*   Other businesses that require these enormous memory resources to operate include **ChatGPT, Netflix, Zoom, E-commerce platforms, and all social media networks**.
###### How does the availability of enormous, cheap memory change the user interface and the type of information that computers can use ?
Cheap memory transformed the user interface from basic **text/character-based terminals** to rich, **high-resolution Graphical User Interfaces (GUIs)**, and eventually enabled advanced interactive hardware like **Virtual Reality (VR) headsets and smart wearable displays**. Regarding the type of information, early memory-bound computers could only process data that was **mainly text**, meaning there were **absolutely no images or photos**. Enormous, inexpensive memory allowed computers to utilize rich multimedia (like 5-10 MB JPEGs and streaming video) and provided the vast storage necessary to make **Data Analytics and Artificial Intelligence** practically possible.
###### ARM is a chip company but it doesn’t make chips. What does it sell ?
ARM sells **intellectual property (IP) and chip architectures** rather than physical silicon chips. Companies like Apple and Samsung license these architectural designs to manufacture their own custom processors.
###### How did ARM start ? 
ARM originated in the late 1980s as a joint venture spun out of **Acorn Computers** (alongside Apple and VLSI Technology). They originally developed the "Acorn RISC Machine" to power advanced desktop computers and eventually early mobile devices like the Apple Newton.
###### Recently it was bought. For how much and by who ?
ARM was acquired by the Japanese technology conglomerate **SoftBank** in 2016 for approximately **£24.3 billion (roughly $32 billion)**. 
###### What computer applications require low power ?
Applications that run on batteries and require extremely low power consumption (0.1 – 1 Watt) include **mobile computing (smartphones like the iPhone), wearable devices (smartwatches, smart glasses, activity trackers, and healthcare devices like pulse oximeters), and the massive network of Internet of Things (IoT) devices**.
###### What are the social and economic advantages and disadvantages of wearable devices and IoT ?
**Advantages:** Economically, the IoT represents a massive growth industry, projected to be a **$14 Trillion global business by 2025**. Socially, wearables provide vast improvements in **personal healthcare monitoring, fitness tracking, and constant connectivity**.
**Disadvantages:** Widespread IoT integration introduces severe **data privacy and cybersecurity vulnerabilities**, as billions of constantly connected devices can be targeted by hackers. Additionally, the rapid obsolescence of these small devices contributes heavily to global **e-waste**.
###### What are the social and environmental impacts and concerns with storing vast quantities of data ?
Storing massive amounts of data requires hyperscale data centres, which are **huge energy consumers** requiring tens of Megawatts to power servers and maintain critical air-conditioning/cooling infrastructure. Environmentally, data centres emit **1 billion tonnes of CO2 annually**, which is roughly **2% of global emissions and equivalent to the entire airline industry**. Socially, there is intense concern regarding power availability for regular citizens, as data centres are projected to consume **25-30% of Ireland's entire national grid capacity by 2025** and total ICT activity could consume **30-40% of Europe's available electricity by 2030**. 
###### What were the three major areas of technological development that have made data centres technologically and economically viable ?
1. **Multi-core Processors:** The development of cheap, fast processors containing billions of transistors, allowing single servers to utilize between 4 and 128 processors efficiently.
2. **Inexpensive Memory & Storage:** The massive drop in the cost of RAM and Disk storage, enabling the storage and processing of Zettabytes of data economically.
3. **High-speed Networking and Infrastructure:** Fiber-optic cabling capable of handling Exabytes of global internet traffic daily, combined with highly automated, robust cooling systems and backup-power generation (transformers and diesel generators).
###### How has the Cloud changed the business model for companies wanting computing resources ?
Historically, companies had to purchase their own mainframes or minicomputers, requiring **huge upfront investments ($500,000+), massive physical rooms with raised floors and air-conditioning, professional management teams, and expensive annual maintenance fees**. The Cloud completely shifts this model by allowing companies to remotely access computing power and storage from **hyperscale data centres (operated by companies like Amazon or Google) over the internet**. Businesses now rent these resources on-demand, bypassing the need to own, cool, or maintain internal hardware infrastructure.