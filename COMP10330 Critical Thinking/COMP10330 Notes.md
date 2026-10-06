# Assessment
- Pass with distinction: 10/10
# L1 Intro to Critical Thinking
### What is critical thinking?
- Consider diff perspectives
- Understand the claim and its evidences
- Using informed judgement to shape what we **believe** and **do**

$$
\begin{array}{l} \\
\textbf{Process:} \\
\begin{array}{l}
\text{Interpreting facts} \rightarrow \text{Evaluating evidence} \rightarrow \text{Synthesizing} \rightarrow \text{Forming a new perspective} \rightarrow \text{Action A} \\
\phantom{\text{Interpreting facts} \rightarrow \text{Evaluating evidence} \rightarrow \text{Synthesizing}} \searrow \text{Forming own perspective} \rightarrow \text{Being exposed to differing viewpoints} \rightarrow \text{Comparing and questioning viewpoints}
\end{array}
\end{array}
$$

- Critical thinking involves skills and commitment
- It helps in:
	1. Making informed judgements
	2. Values beyond subject matter
	3. Consider the rights and needs of relevant others
### Why critical thinking matters in SD
- Make responsible and ethical decisions
- Who does the design serve? What data does the system collect, why? What happens if failure occurs?
### Skills in critical thinking
$$
\text{Evaluating evidence} \to \text{Identifying assumptions} \to \text{Asking better questions} \to \text{Considering multiple perspectives} \to \text{Understanding context} \to \text{Beginning}
$$

# L2 Reflective Writing
### What is reflective writing
- Explore our own thinking: How I reason
- Challenging assumptions: Question belief
- Deeper understandings: More view
- Trains critical thinking: Strengthen the habit

Benefits
- Reflection and do meaningful action
- Develop your patience 
### Skills involved in reflective writing
- Self-awareness and analysis
- Making connections
- Using evidence to support reflections
- Write with clarity
### Why Gen AI is not allowed in this module
GenAI risks:
- False confidence and bias: Sounds **authoritative** but has **bias** or is **wrong**
- Reduced inquiries: **Belief** without proof
- Emotional trust: **Misplaced confidence** in the reliability
- Ethical concerns: Might deceit or reinforce stereotypes
- Long term impact: **Weaken** ability to question info
# L3 Data Visualisation Part 1
### Introduction

> **Data Visualization**: Facilitating understandings, communicating meaning, framing problems and solutions, supporting and accelerating decision making

#### Horrible Visuals
![[Pasted image 20260920114918.png]]
![[Pasted image 20260920114944.png]]
### Data categories and sources
#### Categories
- Quantitative or numerical: Sensor data, sales figures, ...
- Qualitative or non-numerical: Reviews, opinions, ...
- Temporal: Trends, timelines, ...
- Spatial: Maps, location-data, ...
#### Sources
- User-generated data: Surveys, reviews, ...
- APIs
- Sensors / IOTs
- Web scraping
- Government data
### Interfaces for data visualisations
- VR
- AR (Tangible technology)
- Graphical representations
#### Guidelines for interactive visual systems
- Clear models: Consistency, self-evident and reversible operations
- Immediate visual feedback
- Direct manipulation with data
- Reduce cognitive demand

# L4 Data Visualisation Part 2
### From raw data > Information > Insight

> **Raw data**: Data that has not been processed or analysed
> Information: Processed data, presented in way which is meaningful and helps understanding
> Insight: Interpreted information, communicated to support decision and actions

Design choice: Which level of data is presented to the user? When?

### Creating meaning and presenting information in UIs

Data presentation choices shape what users *notice* and what *behaviour* or *decisions* are made
- Color and semiotics: State, issue, urgency or severity
- Font size, layout, density, labels
- Interactions: Filters, zoom, hover
### When data rendered invisible

> **Missing data**: Not all info is collected or available
> - Historical data gap: Biased, never collected, etc.
> - Removed data: Purposefully removed

> **Strategic invisibility**: When UI hides/simplifies info
> - Hiding complexity: No clutter (Diff from omit context)

#### Why is it good to do strategic invisibility?
- Default settings are what most user see and trust
- Filters help highlight data
- Defaults create bias of "normal" and "other"

#### Diversity doesn't mean truthful representation
- If datasets are diverse, presentation reduce visibility
- Diversity is supported/limited by design choices -> becomes hidden, simplified or stereotyped

# L5 Privacy and Consent in age of Big Data
### Intro to Big Data
> Definition: Large, complex dataset, collected from various sources, analysed with advanced tools (AI, ML) to find patterns, predict behaviour, support decisions
> 
> Three Vs: **Volume** (Amount), **Velocity** (Generation/processing speed), **Variety** (Types)

Benefits of big data:
- Convenience, personalization, efficiency
- Insights for science, health, innovation

Concerns:
- Privacy, surveillance, vulnerability, loss of control
- Companies and governments benefit more than individuals
### Personal Data, data privacy, data collection
#### Personal Data
> Definition: Any information relating to an identified or identifiable natural person

Identifiable data
- Any information that can identify a natural person directly (Full name, PPS, email, phone, ...) or indirectly (Post codes, birthdates, IP)
Non-identifiable data
- Data from which a natural person cannot be identified, directly or indirectly (Anonymisation) 
#### Data collection sources
- Social Media: Posts, likes, shares, network (friends etc)
- Health apps: Steps, HRV, sleep
- Shopping: Purchase history, loyalty
- IoT Devices: Voice assistants, home sensors
- Public infra: CCTV, transport, public Wi-Fi
#### Data privacy
- Control over personal data
- Protection from misuse or unwanted exposure
- Transparency from collections
#### Types of data collected
- Identifying info (Email, phone)
- Behavioural data (activity, usage, browsing)
- Health & biometric data (heart rate, sleep)
- Social & network (friends, followers, interaction)
- Device & technical (IP, geolocation)
### Informed consent for personal data collection and use
> Definition: Informed consent involves user understanding and agreeing to:
> - What data is collected
> - How it is used, shared, stored
> - Potential risks

Principles: **Clarity** (Understandable by all), **Voluntariness** (no coercion), **Comprehensiveness** (all relevant info provided)

#### Dark patterns
Design tricks that manipulate users into giving consent
- Pre-checked box for data sharing
- Hidden/Hard to find opt-outs
- Confusing language/menus

Impact:
- Users think they consent freely, but are actually influenced/constrained

Examples:
- Forced actions
- Confirm shaming (*yes, no I prefer to bleed to death*)
- Pre-selection
- Opt-outable? (87 million Facebook profile data collection by British consulting firm Cambridge Analytica w/o consent)
### Who gets data privacy? (Global perspective)
- Protected privacy vary by country and region, i.e. legal protection exists some place (EU GDPR)
- Limited protections make people more vulnerable to exploitation
- Unequal access is accentuated by inequities in digital literacy
- E.g.
	- EU: Apps respecting GDPR, data collection is optional;
	- South Korea: App enabled citizens surveillance through real-time tracking (quarantine)
- Cultural norms & expectations
	- Understanding, perceptions vary across culture
	- Individualistic prioritize personal control; collectivist prioritize social benefit over individual

#### How to address digital privacy when developing apps at global scale
- Build to minimize risk foundationally
	- Refer to GDPR (EU)
		- Privacy by default, opt-in instead of opt-out
		- Data collection minimization
		- Purposed data collection (Phone for 2FA not used for marketing)
- Technical safeguarding
	- End-to-end encryption
	- privacy enhancing technologies (differential privacy (seeding on ML training))
	- data localization, no cross-border data transfer
	- code auditability
- User empowerment
	- clear consent given
	- self service privacy controls
# L6 Self Tracking Technologies and Impact on Users
### Self tracking technologies and quantified self movement
#### Methods and tools
- Self tracking process:
![[Pasted image 20260927225952.png]]
- Tools:
	- Notebook
	- Apps
	- Wearables
	- Smart IoT devices
- Frequency
	- Continuous
	- Periodic

![[Pasted image 20260927230046.png|613]]

#### Concerns with self-tracking digital tools
- Data might not reflect reality: Metrics simplification
- Identity shaped with numbers: Reducing self to numbers reported
- Exclusion and inaccurate records: Unequal access to tools and digital literacy
- Discrimination: Concerns regarding data sharing & privacy
- Empowerment & pressure: It can motivate, but also create anxiety, guilt, obsessive checking...
### Impact of tracking on users' self-knowledge and identity
Impact
- Makes our life visible: Sleep patterns
- Supports self-awareness: Moods
- Foster reflections: habits, trends, behaviours

Reflection & performance
- Self-tracking might shift reflection to performing for numbers
- Self-worth linked to completing goals
- Sharing data for external validation
- Motivate & pressure

Cons:
- Numbers define identity and success (e.g. good day = achieving goals)
- Dependence on external validation
- Guilt, anxiety

Gamifications
- Points, streaks, badges, leaderboards
- Fun and engaging
- Causes dependency on reward, choices shaped by apps not user
### Balancing potential benefits and risks
Individual privacy
- Data rarely stays private (e.g. shared with companies, advertisers, employers, governments...)
- privacy policy vague and hard to understand
- E.g.
	- In US, abortion bans are in place, it can be used as evidence in court proceedings to infer pregnancy loss or termination

> Self-tracking technology: balancing potential for empowering users and risks for their wellbeing, autonomy, and safety.

# L7 Understanding AI, Gen AI and Associated Costs
### Artificial Intelligence (AI) and Generative AI (GenAI)
#### Definitions of AI
- **Nilsson (1998)**: Intelligent behavior in artifacts involving perception, reasoning, learning, communicating, and acting in complex environments
- **Zuñiga et al. (2023)**: Tangible real-world capability of non-human machines to perform, task solve, communicate, interact, and act logically as biological humans
- **Abbass (2021)**: Social and cognitive phenomena enabling machines to socially integrate with society to perform competitive cognitive tasks and communicate

$$
\text{Artificial Intelligence (AI)} \supset \text{Machine Learning (ML)} \supset \text{Deep Learning (DL)}
$$
- **AI**: Computer systems mimicking human intelligence to solve problems and understand language
- **Machine Learning (ML)**: Teaching systems to learn from data to improve performance without explicit programming
- **Deep Learning (DL)**: Layered neural networks finding complex patterns (e.g. speech and image recognition)

#### Generative AI (GenAI)
> **Generative AI**: Computational techniques capable of generating seemingly new, meaningful content (text, images, audio) from training data (Feuerriegel et al., 2023).

- Examples: Chatbots (ChatGPT), image generation (DALL-E)
- Glitches & artifacts: Incoherent fingers/hands, text misspelling in images

### Known limitations of Generative AI
- **Accuracy & reliability**: Sounds convincing and plausible, but can be:
	- Inaccurate, incomplete, or fabricated ("hallucinations")
	- Only valid in specific contexts or prompts
	- Biased or outdated based on training data
- **Transparency & control**:
	- "Black boxes": Inner logic is opaque
	- Users have minimal control over model biases
	- Prompting responsibility does not equal responsibility for model errors
- **Scope & context**:
	- Struggles with niche, domain-specific knowledge
	- Misses nuances and real-world context in complex queries
	- Overgeneralises; inappropriate for rigorous academic/professional use
- **Ethical & practical concerns**:
	- Can amplify harmful/toxic material if prompted improperly
	- Limited safeguards against unsafe outputs
	- Plagiarism and IP/copyright disputes
	- Substantial computational and environmental footprint

> Users need critical thinking and verification skills to safely interact with Generative AI.

### Hype vs Reality
- **Myth 1: "GenAI is sentient or conscious"**
	- Often **anthropomorphised** (attributing human consciousness/agency)
	- Reality: Statistical models predicting patterns from massive data; "invisible machinery pretending to be a person" / "spreadsheet with an attitude"
- **Myth 2: "GenAI is objective and unbiased"**
	- Reflects and amplifies societal biases:
		1. **Training data**: Ingests historical human biases
		2. **Design choices**: Human engineers choose objectives and data curation
		3. **Context insensitivity**: Matches tokens without understanding real-world semantics
		4. **Feedback loops**: Reinforces dominant majority patterns (e.g. covert dialect-based discrimination)
- **Illusion of magic**: Fluent outputs mislead users into overestimating reliability and understanding

### Environmental costs of AI
- **Life cycles**:
	- **Software life cycle**: Data collection $\to$ Model building $\to$ Training $\to$ Validation $\to$ Deployment $\to$ Inference $\to$ Retirement
	- **Hardware life cycle**: Raw material extraction $\to$ Production $\to$ Transport $\to$ Data centre construction $\to$ E-waste $\to$ Disposal
- **Model Training vs Running at scale (Inference)**:
	- **Training**: Massive upfront computational power; carbon footprint depends on datacenter location, grid source, and cooling
	- **Inference**: Continuous daily queries add up to massive ongoing energy and resource consumption
- **Direct vs Indirect impacts**:
	- **Direct**: Carbon emissions, high water consumption for cooling, mineral mining, e-waste
	- **Indirect**: Emissions driven by AI applications, hazardous e-waste disposal
- Dual role: AI consumes vast resources, but can also aid in energy optimization and environmental monitoring

### The human labour behind AI
#### Data annotation and content moderation
- AI relies on millions of human-labelled inputs (tagging, transcribing, flagging toxic content)
- Micro-task platforms (e.g. Amazon Mechanical Turk, reCAPTCHA)
- Work is low-paid, precarious, and invisible

#### Ghost work
> **Ghost work**: Hidden human labour required to keep AI systems functional (data labelling, moderation, quality verification).

- Characteristics:
	- Globally distributed, heavily concentrated in the Global South
	- Insecure contracts, sub-minimum wages, rarely acknowledged by tech companies
> AI is not auto-sufficient: it depends on invisible human labour, physical infrastructure, and natural resources.

# L8 (Gen)AI and the Human Role: Augmentation vs Replacement
### The Mechanical Turk Analogy: Invisible Human Labour
- **Mechanical Turk (1769)**:
	- Wolfgang von Kempelen's "automated chess master"
	- Reality: Illusion of automation — a skilled human chess player was concealed inside the cabinet
- **From chess machines to AI**:
	- Deep Blue (1997) & AlphaGo (2016): Presented as machine intelligence triumphs, yet relied entirely on millions of human-generated games
- **Amazon Mechanical Turk (MTurk)**:
	- Platform for low-paid micro-tasks
	- *"Artificial Artificial Intelligence reverses the roles of computers and humans"* — Jeff Bezos

### Five Levels of Automation (Burggräf et al., 2018)
$$
\text{1. Human only} \to \text{2. Assisted} \to \text{3. Highly-automated} \to \text{4. Fully automated} \to \text{5. Autonomous}
$$
1. **Human only**: Self-reliant decision-making by human alone
2. **Assisted**: Human makes decisions with assistance systems support
3. **Highly-automated**: System automates major steps; human retains final decision
4. **Fully automated**: System makes decisions; human intervenes only during errors
5. **Autonomous**: Fully automated; no human needed

### Non-Critical vs Critical Contexts
#### In Non-Critical Contexts
> Situations where errors carry low/negligible risk, and consequences are easily corrected.

- **Use cases**: Co-pilot for writing (drafting, editing), visuals generation, coding (debugging), everyday productivity
- **Benefits**: Faster task completion, brainstorming, accessibility/language help, reduced cognitive load on repetitive work
- **Risks**:
	- Over-reliance leading to generic, unoriginal work
	- Hallucinations and false citations
	- Atrophy of foundational human skills and critical thinking
	- Academic dishonesty and copyright ambiguity
	- Reinforcing stereotypes

#### In Critical Contexts
> Contexts where lives, rights, or livelihoods are at stake (health, transport, law, safety).

- **Traditional AI vs GenAI**:
	- *Traditional AI*: Pattern recognition, anomaly detection, predictive diagnostics (e.g. cancer detection)
	- *GenAI*: Communication, transcription, structured clinical summaries (e.g. therapy/GP notes)
- **Mental health chatbots**:
	- Low-barrier emotional support (e.g. Woebot), but lacks clinical safety protocols
	- Can lead to dangerous advice, prompting state bans/regulations (e.g. Illinois, New Jersey)
- **Training professionals**: Simulating patient interactions for therapist training (e.g. TherapyTrainer)
- **Risks & failures**:
	- Over-promising telehealth AI leading to collapse (e.g. Babylon Health bankruptcy)
	- Need for feminist intersectionality to prevent bias against marginalized groups

### The Automation Divide
- **Most vulnerable roles**:
	- Routine, repetitive, rules-based tasks (data entry, customer support, basic coding, warehouse sorting)
	- Disproportionately lower-paid, non-critical sectors
- **Resilient roles**:
	- Roles demanding nuanced human judgment, empathy, creativity, and oversight
	- Critical domains, manual crafts, complex ecosystem management

### Responsible AI
> **Responsible AI**: Code of behaviour governing the ethical consequences of autonomous systems — guiding AI design and, most importantly, human actions around AI use (Virginia Dignum, 2019).

- **Key principles**:
	1. **Transparency**: Clear explanation of how decisions and outputs are made
	2. **Fairness**: Avoiding and correcting bias or discrimination
	3. **Accountability**: Holding developers, companies, and institutions liable for outcomes
	4. **Privacy**: Protecting personal data and upholding informed consent
	5. **Sustainability**: Accounting for social and environmental impact
- Central question: *Who is held accountable when an AI assistant causes harm?*

# L9 System Failure and Human Error
### The Myth of Flawless Systems and Perfect Humans
- Systems fail: Software bugs, hardware decay, network outages
- Humans make errors: Fatigue, high cognitive load, stressful environments, misleading UI design
- **Resilient technology design**: Anticipate errors instead of assuming perfection

### Systems Failures
- **Software failures**:
	- Bugs and coding logic errors
	- Poor handling of edge cases
	- Unhandled exceptions
	- Incompatibilities between OS/software versions
	- Inaccessibility and exclusion by design
- **Hardware failures**:
	- Component wear, defects, and planned obsolescence
	- Power surges and outages
	- Overheating and thermal throttling
	- Memory and storage corruption
- **Infrastructure & network failures**:
	- Connectivity disruptions
	- Server crashes or traffic overloads
	- Cloud service outages
	- Cybersecurity breaches disrupting availability

### Human Error (Reason, 1990)
> Definition: A planned sequence of mental or physical activities fails to achieve its intended outcome, without the intervention of chance.

#### Error Taxonomy
1. **Slips and Lapses (Execution Failures)**:
	- Intention was correct, but execution failed
	- **Slips**: Observable action errors (doing the wrong action; e.g. clicking wrong button)
	- **Lapses**: Memory or attention errors (forgetting to perform an action)
	- Triggered during automatic/routine tasks under fatigue or distraction
	- *E.g.* CHIRP incident: Experienced pilot intended to retract landing gear after takeoff, but raised the flaps instead due to habitual motor action
2. **Mistakes (Planning & Decision Errors)**:
	- Intended action is wrong; plan is inadequate
	- Caused by flawed mental models or misunderstandings of system behavior
	- Common in novel, ambiguous scenarios with unclear feedback
3. **Violations (Intentional Deviations)**:
	- Deliberate departure from rules or safe procedures
	- Usually non-malicious; caused by time pressure, clunky rules, or organizational incentives (e.g. engineer skipping security checks to hit a deadline)

#### Cognitive & Contextual Factors
- **Cognitive load**: Excessive information or multitasking
- **Stress & fatigue**: Impairs attention, working memory, and decision quality
- **Automation bias**: Complacency (over-trust) or unwarranted distrust of automated tools
- **Poor visibility/feedback**: System state remains invisible or ambiguous to user

#### Case Study: Boeing 737 MAX
- Two crashes killing 346 people due to MCAS software failure
- **System failure**: Single point of failure (one faulty sensor, no redundancy/cross-check); pilots not told MCAS existed
- **Human factors**: Inadequate pilot training, poor sensor feedback, overwhelming cockpit alarms during crisis

### System Resilience
> **Resilience**: The capacity of a system to anticipate, absorb, recover from, and adapt to disruptions (focuses on recovery and adaptation, not just failure prevention).

- **Robustness vs Resilience**:
	- **Robustness**: Resisting disturbance to *prevent* failure (e.g. hospital backup generator)
	- **Resilience**: Adapting to *cope with* failure and restore function (e.g. flexible emergency triage protocols)
- **Learning from failure**: Post-incident analysis targeting systemic/latent weaknesses without punitive individual blame (e.g. NASA ASRS anonymous reporting)

### Designing for Efficient Recovery
Four core design principles:
1. **Supporting situational awareness**:
	- Enables users to perceive what is happening, comprehend significance, and project future state
	- Provide visual cues, real-time status updates, and contextual failure details (what failed, where, why)
	- *E.g.* Air France AF447: Pitot tubes froze $\to$ conflicting instrument alarms $\to$ pilots lost situational awareness, leading to fatal stall
2. **Clear feedback and error messages**:
	- Plain language explanations of what went wrong and immediate impact
	- Advance confirmation for destructive actions (e.g. "permanently delete 1,176 items?")
	- Actionable recovery instructions ("Try X", "Restart Y"), avoid alarmist or blaming tone
3. **Graceful degradation**:
	- Maintain partial/reduced functionality during component failure to prevent total system collapse
	- Strategies: Offline/cached modes (e.g. offline documents), progressive feature reduction, prioritizing critical workflows (e.g. medical scanners falling back from 3D to 2D)
4. **Manual override and recovery tools**:
	- Restores human agency when automation misbehaves
	- Overrides must be visible, easily accessible, and provide clear confirmation when manual mode is engaged (e.g. driver takeover in autonomous vehicles)

### Resilience in Sociotechnical Systems
Resilience requires integration across three pillars:
- **Humans**: Training, situational awareness, cognitive support
- **Technologies**: Redundancy, fault tolerance, graceful degradation
- **Organisations**: Safety culture, open communication, blameless reviews