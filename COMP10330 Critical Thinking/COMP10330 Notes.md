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
### AI and GenAI
#### Definitions of AI
- Nilsson: Machines acting, reasoning, learning in complex envs
- Zuñiga: Machines performing tasks and interacting logically like humans
- Abbass: Machines integrating socially to perform cognitive tasks

$$
\text{AI} \supset \text{ML} \supset \text{DL}
$$
- **AI**: Systems mimicking human intelligence to solve problems
- **ML**: Learning patterns from data without explicit rules
- **DL**: Multi-layered neural nets for complex patterns (images, speech)

#### Generative AI (GenAI)
> Definition: AI that generates new content (text, image, audio) from training data

- E.g. ChatGPT, Midjourney
- Glitches: Extra/deformed fingers, garbled text in images

### Limitations of GenAI
- **Accuracy & Hallucinations**: Sounds plausible and authoritative, but can be wrong, biased, or made up
- **Black box**: Opaque inner workings; users lack control over biases
- **Context blind**: Misses real-world nuances; struggles with niche domains
- **Ethics & IP**: Plagiarism, copyright issues, amplified toxic content
- Needs critical thinking: Never trust outputs without verification

### Hype vs Reality
- **Myth 1: Sentient / Conscious**
	- Anthropomorphism: Attributing human mind/feelings to machines
	- Reality: Statistical token predictor ("spreadsheet with an attitude")
- **Myth 2: Objective & Unbiased**
	- Reflects human biases in training data and developer choices
	- Context-blind token matching amplifies stereotypes
- **Illusion of magic**: Fluent language tricks users into overestimating understanding

### Environmental Costs
- **Life cycles**:
	- Software: Data collection $\to$ Training $\to$ Deployment $\to$ Inference
	- Hardware: Mining minerals $\to$ Data centres $\to$ E-waste
- **Training vs Inference**:
	- Training: Massive upfront compute, power, and water cooling
	- Inference: Daily queries at scale = continuous energy drain
- **Direct impacts**: Carbon emissions, high water cooling, mineral mining, e-waste
- Dual role: High energy consumption vs used to optimize green tech

### The Human Labour Behind AI
#### Data Annotation & Moderation
- AI relies on millions of human labels (tagging, transcribing, filtering toxic content)
- Micro-task platforms: MTurk, reCAPTCHA
- Low-paid, precarious, psychologically taxing

#### Ghost work
> **Ghost work**: Hidden human labour keeping AI functional (labelling, content moderation, quality checks)
- Concentrated in Global South, sub-minimum wage, unacknowledged
- AI isn't self-sufficient: Depends heavily on hidden human labour and physical resources

# L8 (Gen)AI and the Human Role: Augmentation vs Replacement
### Invisible Human Labour
- **Mechanical Turk (1769)**: Fake chess automaton with a human chess master hidden inside cabinet
- **Chess machines to AI**: Deep Blue & AlphaGo hyped as machine genius, but built on millions of human games
- **Amazon MTurk**: Crowdsourcing micro-tasks ("Artificial Artificial Intelligence" — humans doing machine work)

### Five Levels of Automation
$$
\text{Human only} \to \text{Assisted} \to \text{Highly-automated} \to \text{Fully automated} \to \text{Autonomous}
$$
1. **Human only**: Decisions by human alone
2. **Assisted**: Machine suggests / supports
3. **Highly-automated**: Machine does major steps, human makes final call
4. **Fully automated**: Machine acts, human intervenes only on errors
5. **Autonomous**: Fully automated, no human needed

### Non-Critical vs Critical Contexts
#### Non-Critical Contexts
> Low risk; errors are easily corrected (writing drafts, coding help, brainstorming)

- Benefits: Speed, brainstorming, lowers repetitive load
- Risks: Skill atrophy, generic output, hallucinations, over-reliance

#### Critical Contexts
> High stakes; lives, rights, or safety on the line (healthcare, transport, law)

- **Traditional AI vs GenAI**:
	- Traditional: Pattern recognition / diagnostics (e.g. cancer scan)
	- GenAI: Communication, summaries (e.g. GP/therapy notes)
- **Mental health chatbots**: Low-barrier support (e.g. Woebot), but lacks clinical safety protocols $\to$ dangerous advice
- **Failures**: Overhyping leading to collapse (e.g. Babylon Health bankruptcy)

### The Automation Divide
- **Vulnerable roles**: Routine, rules-based tasks (data entry, basic coding, support)
- **Resilient roles**: Requires empathy, human judgement, hands-on craft, complex oversight

### Responsible AI
> Definition: Ethical principles guiding AI design and human usage

- Key principles:
	1. **Transparency**: Explainable decisions and outputs
	2. **Fairness**: Avoid and fix bias
	3. **Accountability**: Who is liable when AI harms?
	4. **Privacy**: Consent and data protection
	5. **Sustainability**: Social and environmental footprint

# L9 System Failure and Human Error
### Systems and Humans
- Systems fail: Bugs, hardware decay, network outages
- Humans make errors: Fatigue, high cognitive load, poor UI design
- **Resilient design**: Anticipate errors instead of assuming perfection

### System Failures
- **Software**: Bugs, unhandled exceptions, edge cases, OS incompatibilities
- **Hardware**: Component wear, power outages, overheating, memory corruption
- **Infrastructure**: Network drops, server crashes, cloud outages, security breaches

### Human Error
> Definition: Planned action fails to achieve intended outcome (not due to chance)

#### Error Taxonomy
1. **Slips & Lapses (Execution Failures)**:
	- Plan was right, execution failed
	- **Slips**: Action error (e.g. clicked wrong button)
	- **Lapses**: Memory error (e.g. forgot a step)
	- E.g. Pilot meant to retract landing gear, pulled flaps instead (habitual action)
2. **Mistakes (Planning Errors)**:
	- Plan was wrong from flawed mental model or bad info
	- Common in novel, unfamiliar situations
3. **Violations (Intentional Deviations)**:
	- Deliberate rule-breaking (usually non-malicious; caused by time pressure or bad procedures)

#### Contributing Factors
- **Cognitive load**: Info overload or multitasking
- **Stress & fatigue**: Impairs memory and decisions
- **Automation bias**: Blind trust (complacency) or distrust in tools
- **Poor visibility**: System status is hidden or confusing

#### Case Study: Boeing 737 MAX
- Two crashes (346 deaths) from MCAS software failure
- **System failure**: Single point of failure (one faulty sensor, no redundancy); pilots unaware MCAS existed
- **Human factors**: Inadequate training, confusing sensor feedback, overwhelming cockpit alarms

### System Resilience
> **Resilience**: Capacity to anticipate, absorb, recover from, and adapt to failures

- **Robustness vs Resilience**:
	- **Robustness**: Resisting disturbance to *prevent* failure (e.g. backup generator)
	- **Resilience**: Adapting to *cope with* failure and recover (e.g. flexible emergency triage)
- Learning from failure: Blameless post-mortems targeting root systemic issues (e.g. NASA ASRS anonymous reporting)

### Designing for Recovery
1. **Situational awareness**:
	- Visual cues and real-time status (what failed, where, why)
	- E.g. AF447: Frozen pitot tubes $\to$ conflicting alarms $\to$ pilots lost situational awareness
2. **Clear feedback & error messages**:
	- Plain language explanations and next steps ("Try X", "Restart Y")
	- Confirmations for destructive actions (e.g. "Delete 1,000 items?")
3. **Graceful degradation**:
	- Keep core functions working during partial failure (e.g. offline document mode)
4. **Manual override**:
	- Easy human takeover when automation fails (e.g. driver takeover in self-driving cars)

### Sociotechnical Resilience
Resilience needs 3 pillars:
- **Humans**: Training, situational awareness
- **Tech**: Redundancy, fault tolerance, graceful degradation
- **Org**: Safety culture, open reporting, blameless reviews

