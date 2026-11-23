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
### Myth of Flawless Systems & Perfect Humans
- Systems fail: software, hardware, infrastructure
- Humans make errors: fatigue, stress, knowledge gaps, bad UI design
- **Resilient design**: Anticipate errors instead of assuming perfection

### System Failures
- **Software**: Bugs, unhandled exceptions, poor edge case handling, version incompatibility, inaccessibility/exclusion by design (e.g. sketch.london)
- **Hardware**: Wear & tear, defects, planned obsolescence (e.g. Apple Watch battery), power outages, overheating, memory corruption
- **Infrastructure**: Connectivity drops, server overloads (e.g. M&S pausing orders), cloud outages, cyberattacks

### Human Error (Reason, 1990)
> Definition: Planned sequence of mental or physical activities fails to achieve intended outcome (not due to chance)

#### Error Taxonomy
1. **Slips & Lapses (Execution Failures)**:
	- Intention was correct, execution failed (routine/automatic tasks under fatigue/distraction)
	- **Slips**: Action error / doing wrong thing (e.g. CHIRP report: pilot pulled flaps instead of undercarriage)
	- **Lapses**: Memory or attention error / forgetting a step
2. **Mistakes (Planning Errors)**:
	- Intended action is wrong; flawed mental model of system behaviour
	- Common in novel/ambiguous situations with unclear feedback
3. **Violations (Intentional Deviations)**:
	- Deliberate deviations from rules, but rarely malicious (driven by time pressure, bad procedures, org culture)
	- E.g. Dev skipping security checks to hit deadline; technician disabling sensitive alarm

#### Contributing Factors
- Cognitive load, stress, fatigue
- **Automation bias**: Over-trusting (complacency) or under-trusting automated systems
- Poor visibility / feedback: User cannot see system state or consequences

#### Case Study: Boeing 737 MAX
- 2 fatal crashes (346 deaths) from MCAS software pushing nose down
- **System failure**: Single point of failure (one faulty sensor, no redundancy); pilots not informed MCAS existed
- **Human factors**: Inadequate pilot training, lack of clear feedback, overwhelming cockpit alarms

### System Resilience
> **Resilience**: Capacity of a system to anticipate, absorb, recover from, and adapt to disruptions (focuses on recovery & adaptation, not just preventing failure)

- **Robustness vs Resilience**:
	- **Robust**: Resists disturbance to *prevent* failure (e.g. hospital backup generator)
	- **Resilient**: Adapts to *cope with* failure and recover (e.g. flexible triage during shortages)
- **Learning from failure**: Post-incident reviews finding latent systemic issues; blameless reporting mechanisms (e.g. NASA ASRS anonymous reporting)

### Designing for Efficient Recovery (4 Principles)
1. **Situational awareness**:
	- Perceive state, understand meaning, anticipate next step
	- Clear visual cues, real-time status, contextual info (what, where, why)
	- E.g. Rio-Paris AF447 (2009): Pitot tubes froze $\to$ autopilot cut off $\to$ contradictory alarms $\to$ pilot pulled nose up $\to$ lost awareness of stall
2. **Clear feedback & error messages**:
	- Plain language, no blame/alarmist tone, offer recovery paths ("Try X", "Restart Y")
	- Show impact *before* and *after* action (e.g. "1,000 records will be deleted")
3. **Graceful degradation**:
	- Maintain partial/core functionality under failure; prevents total collapse
	- E.g. Medical imaging falls back to 2D slices if 3D fails; Word offline copy
4. **Manual override & recovery tools**:
	- Restores human agency; clearly visible, easy to toggle, confirms switch to manual
	- Needs training/simulation (e.g. driver takeover in autonomous vehicles)

### Sociotechnical Resilience
Resilience spans 3 levels:
- **Technical**: Redundancy, fault tolerance, graceful degradation
- **Human**: Training, situational awareness, cognitive support
- **Organisational**: Safety culture, open communication, blameless reporting

# L10 Designing Systems for Just Decisions
### Detecting Failure in Technical Systems
- Unreliable systems can't diagnose themselves:
> "A system that has become unreliable cannot be trusted to tell you it is unreliable."
   We cannot trust anything to tell us it cannot be trusted."
- E.g. Windows "not responding" popups; AWS CloudWatch (the only AWS service Amazon doesn't use internally — if AWS goes down, CloudWatch is down too)
- Independent auditing needed: A system cannot be trusted to self-report discrimination or failure (Perrow, 1984 *Normal Accidents*)

### Defining Fairness in Decision Making
- Decisions involve 3 components:
  1. **Data**: What are we talking about?
  2. **People**: Who are we talking about?
  3. **Model/System**: How is the data used and the decision made?
- **FATE**: Fairness, Accountability, Transparency, Ethics / Alignment / Measurement Modelling
- Interventions occur across time: Before, During, and After decisions
- **The Impossibility of Universal Fairness**:
  - 28+ mathematical definitions of fairness (Verma & Rubin, 2018)
  - E.g. Demographic parity, Equalised odds, Predictive parity, False positive/negative rate balance, Fairness through unawareness...
  - Mathematical conflict: Satisfying one definition often violates another (trade-offs are inevitable)

### Real World Case Studies
#### 1. CervicalCheck Screening (Ireland)
- Auditing found 206 false negative smear tests; 161 not communicated/handled properly
- Illustrates asymmetric real-world harm of errors:
  - **False Positive**: Told you may have cancer when you don't $\to$ stress, painful follow-up tests
  - **False Negative**: Told you don't have cancer when you do $\to$ no treatment, fatal

#### 2. COMPAS Recidivism Algorithm (ProPublica, 2016)
- Commercial algorithm predicting criminal re-offense risk (Low / Med / High)
- Overall accuracy was roughly equal across races (~59% white, ~63% black)
- BUT error distributions were heavily biased:
  - **False Positive** (labeled high risk, didn't reoffend): Black defendants ~2x more likely (45% vs 23%) $\to$ denied bail / harsher jail time
  - **False Negative** (labeled low risk, did reoffend): White defendants ~2x more likely (48% vs 28%) $\to$ released
- Key lesson: Equal predictive accuracy can hide severe racial disparities in error types

#### 3. Amazon's AI Recruitment Tool (~2014)
- Trained on 10 years of CVs from male-dominated tech workforce
- Learned and amplified historical human bias:
  - Penalized CVs containing the word "women's" (e.g. "Women's Tennis Club")
  - Favored aggressive/male-coded verbs ("owned", "led" vs "contributed")
- Result: System selected less qualified men over qualified women (historical bias & missing data problem)
  - **False Positive**: Hired unqualified male candidate
  - **False Negative**: Rejected qualified female candidate

#### 4. The Challenger Shuttle Disaster (1986)
- Exploded 73s into flight (7 crew killed) due to O-ring seal failure at 30°F
- **Flawed data visualisation**: Morton Thiokol engineer slides displayed cluttered tables showing only flights with damage
- **Edward Tufte redesign**: Plotted temperature vs O-ring damage for *all* flights (including flights with 0 incidents) $\to$ clear exponential damage curve below 65°F
- Key lesson: Omitting zero-incident data and poor visualization obscured the failure state and led to a fatal launch decision

### Connecting Model, System, and Social (Raman et al., 2025)
> "When you invent the ship, you invent the shipwreck." — Paul Virilio

Technical systems have profound effects beyond code; engineers are responsible across 3 interconnected layers:
$$
\text{AI/ML Model} \xrightarrow{\text{used in}} \text{Technical System} \xrightarrow{\text{effects}} \text{Society} \xrightarrow{\text{regulates}} \text{System \& Model}
$$
1. **Model** (Data Scientists): Raw algorithmic capability (e.g. model generates an image)
2. **System** (UX / System Designers): Product built around model (e.g. system makes an animated movie)
3. **Society** (Governments / Regulators): Broader impact (e.g. animator unemployment, copyright, regulation)

### The "Trolley Problem" Problem
- Classic ethical dilemma (Foot, 1967; Thomson, 1976; MIT Moral Machine 2016/2018)
- Problematic framing: Reduces system safety to an inescapable last-second kill decision inside the AI model
- Real solutions exist at all 3 system levels to prevent the dilemma entirely:
  - **Model level**: Adjust AI decision logic, collision priorities, rules
  - **System level**: Vehicle-level safety mechanisms (speed limits, steering limits, lane enforcement, automatic emergency braking)
  - **Societal level**: Urban infrastructure (pedestrianised zones, protective bollards, speed bumps)

# L11 Emotion and Technology
### The Concept of Emotion
> **Emotion** (Ortony, 2022): Mental state that is **intentional** (about something), **valenced** (+ / -), and **conscious** (felt).
> Usually with: Physiological response & Behavioural expression.
- **Product experience**: E.g. Apple unboxing (anticipation, delight)

#### Emotion Classification
- **Basic emotions**: Inside Out (Anger, Fear, Disgust, Sadness, Joy), Ekman 6 emotions
	- *No consensus*: Theorists propose vastly different sets (Ortony, 2022)
- **Circumplex Model of Affect (Russell, 1980)**:
	- 2 dimensions: **Valence** (Unpleasant $\leftrightarrow$ Pleasant) $\times$ **Arousal** (Mild $\leftrightarrow$ Intense)

### Emotional Responses to Technology Use
- Tech interactions carry an emotional dimension $\to$ affects satisfaction, adoption, wellbeing

#### Time Horizons
- **Immediate**: In-the-moment (e.g. frustration losing a game)
- **Cumulative**: Repeated use (e.g. irritation from crashing app)
- **Long-term**: Persistent bond (e.g. attachment to device)

#### Positive Responses
- **Enjoyment & Engagement**: Games, VR
	- **Flow** (Csikszentmihalyi): Optimal balance between skill and challenge
	- Clear goals, immediate feedback, control, loss of time sense
- **Pride & Accomplishment**: Duolingo badges, Apple Watch rings
- **Attachment & Trust**: Siri, Alexa, ChatGPT, companion robots

#### Negative Responses
- **Technostress**: Strain from constant connectivity & overload
- **FOMO & Anxiety**: Compulsive checking
- **Loneliness & Comparison**: Curated social media
- **Frustration & Helplessness**: System failure, opaque UI

### Impact on Technology Users
- **Valence $\ne$ Wellbeing**: Immediate positive feeling doesn't mean long-term wellness
- **Positive emotion, negative impact**:
	- Notifications: Joy/pride $\to$ addiction, anxiety
	- Gamification: Reward pleasure $\to$ excessive engagement
	- Shopping apps: Excitement $\to$ impulse buying, overspending
- **Negative emotion, positive impact (Adaptive)**:
	- Frustration $\to$ prompts learning & problem-solving
	- Stress $\to$ increases motivation & perseverance
	- Failure feedback $\to$ skill improvement

### Persuasive Design
> **Persuasive Design**: Influencing user behaviour/attitudes via psychological triggers.
> 
> **Fogg's Model**: $\text{Behaviour} = \text{Motivation} \times \text{Ability} \times \text{Trigger}$

Techniques:
- **Infinite scrolls**: Continuous content, prolonged engagement
- **Variable rewards**: Unpredictable feedback (likes, alerts) $\to$ habit loop
- **Flow induction**: Deep immersion, distorts time
- **Emotional contagion**: Amplifying extreme emotions (e.g. Facebook angry emoji algorithm)
- **Personalised streams**: "For You" feeds exploiting habits
- **Frequent UI changes**: Shuffling layout to force attention

### Affective Computing
> **Affective Computing** (Picard, 1995): Systems detecting, interpreting, and responding to human emotions.

- **Research cycle (Chen et al., 2019)**:
$$
\text{Theory} \to \text{Signal Collection} \to \text{Sentiment Analysis} \to \text{Multimodal Fusion} \to \text{Generation/Expression}
$$
- **Signals**: Text, speech, facial expressions, gestures, physiological data
- **Examples**: Sentiment analysis (Hootsuite), companion robots (detecting upset $\to$ playing $\to$ happy)

#### 5 Roles of Tech in Emotion
- **Triggering**: Evoking emotions (delight, urgency)
- **Regulating**: Managing emotions (calm tech, mindfulness)
- **Detecting**: Sensing signals (sensors, cameras)
- **Interpreting**: Classifying emotion via ML
- **Responding to**: Adapting system behaviour to user mood

# L12 Disability and Technology: From Exclusion to Universal Design
### Understanding Disability
> **Disability**: Not merely an individual medical impairment, but the outcome of the **interaction** between a person's health condition and **inaccessible environmental/attitudinal barriers** (WHO, UN CRPD).
- **Scale**: ~1.3 billion people (1 in 6 worldwide) live with a significant disability (WHO).

#### Paradigm Shift
$$
\text{Medical Model (Deficit to "fix")} \xrightarrow{\text{shift to}} \text{Social Model (Dismantle societal/environmental barriers)}
$$
- **UN CRPD**: People are disabled by societal barriers, not their impairments $\to$ focus shifts from "fixing" individuals to removing barriers.
- **Core Motto**: *"Nothing about us without us"* $\to$ direct involvement of disabled people in design and decisions.

#### Disability Categories
- **Auditory**: Deaf, hard of hearing
- **Visual**: Blindness, low vision, colour blindness
- **Motor**: Limb difference, tremors, Parkinson’s, arthritis
- **Cognitive & Neurological**: Dyslexia, neurodiversity, learning difficulties
- **Mental**: Depression, dementia
- **Variable**: Dynamic, fluctuating conditions with shifting daily needs

#### The Persona Spectrum (Microsoft Inclusive Design)
$$
\text{Permanent} \xrightarrow{\text{solves for}} \text{Temporary} \xrightarrow{\text{solves for}} \text{Situational}
$$
> *"Solve for one, extend for many"* — Designing for permanent disability creates solutions that benefit everyone across contexts.

| Domain | Permanent | Temporary | Situational |
| :--- | :--- | :--- | :--- |
| **Touch** | One arm | Arm injury (cast) | New parent holding a baby |
| **See** | Blind | Cataract | Distracted driver / screen glare |
| **Hear** | Deaf | Ear infection | Bartender in noisy room |
| **Speak** | Non-verbal | Laryngitis | Heavy accent / quiet space |

### When Technology Excludes
- **Default bias**: Tech often assumes an "average, healthy, able-bodied, neurotypical" user.
- **Impact**: Limits digital participation, autonomy, and equality of opportunity.

#### Common Accessibility Barriers
- **Visual**:
  - Color cues alone: Using color alone to communicate state/errors without icons or text.
  - Low contrast: Inadequate text-to-background contrast (e.g. Slack theme redesign issues).
  - Missing/poor alt text: Screen readers read raw file names (e.g. `image12.png`).
- **Auditory**: Lack of captions, subtitles, or transcripts for audio/video.
- **Motor**: Requiring precise, rapid, or continuous movements; poor keyboard-only navigation.
- **Cognitive**: Overly complex navigation, sensory overload, and **time-limited tasks** (e.g. 30s authenticator timeouts).
- **Assistive Tech Incompatibility**: Broken screen reader support, lack of keyboard focus traps/indicators.

### The Cost of Inaccessibility
- **Social**: Digital exclusion from education, employment, and public services.
- **Economic**: Lost market share; post-launch remediation costs significantly more than building accessibly from the start.
- **Legal**: Non-compliance with standards/laws (WCAG 2.2, EU Web Accessibility Directive / EN 301 549, ADA, Equality Act 2010).
- **Ethical**: Reinforcing and amplifying structural inequalities.

### Universal Design
> **Universal Design**: Designing systems and environments usable by all people, to the greatest extent possible, without adaptation or specialised design. Recognises diversity as the baseline, not an exception.
> *(Disability Act 2005: Usable in the most independent and natural manner possible across the widest range of situations).*

#### The 7 Principles of Universal Design
1. **Equitable Use**: Useful and marketable to diverse abilities (avoids segregating/stigmatizing).
2. **Flexibility in Use**: Accommodates varied preferences and abilities (e.g. choice of pace, left/right hand).
3. **Simple and Intuitive**: Easy to understand regardless of user experience, language, or cognitive load.
4. **Perceptible Information**: Redundant multi-sensory presentation (visual, audio, tactile) regardless of ambient conditions.
5. **Tolerance for Error**: Minimises hazards and accidental actions; easy undo.
6. **Low Physical Effort**: Comfortable use with minimal fatigue.
7. **Size and Space for Approach and Use**: Appropriate size/clearance for reach and use regardless of body size, posture, or mobility.

### Corporate Practices & Strategic Value
- **Compliance-driven vs. Genuine Usability**:
  - EU Web Accessibility Directive & EN 301 549 drive compliance.
  - **Reality gap**: 70–80% of EU public sector sites fail basic accessibility tests; commercial platforms similarly lag.
  - **Risk of superficial compliance**: "Checkbox" compliance meets legal minimums without delivering usable experiences.
- **Strategic Value**:
  - **Better UX for all**: Solutions for situational/temporary constraints benefit everyone.
  - **Market & innovation**: Expands customer base and protects brand reputation.
  - **Ethical imperative**: Ensuring equitable access as a fundamental human right.

# L13 Mental Health and Technology
### Mental Health & Traditional Pathways
- **Scale**: Over **1 billion people** living with MH difficulties (WHO, 2025)
- **Examples** (HSE): Anxiety, depression, perinatal depression, psychosis, bipolar, stress, insomnia, eating disorders, panic attacks, PTSD, OCD
- **Care Pathways**:
  - **Public services**: Face-to-face therapy; long waiting times & clinician shortages
  - **Private care**: Face-to-face therapy; high cost, fully booked, urban-concentrated
  - **Student counselling**: Campus face-to-face therapy (e.g. UCD)
  - **Charities & NGOs**: Helplines, support groups; funding instability & high demand
    - *Jigsaw*: Youth support ($\le 25$) & parents (`jigsaw.ie`)
    - *Pieta*: Suicide, self-harm, bereavement support (`pieta.ie`)
    - *Samaritans*: 24/7 confidential helpline (`samaritans.org`)

### Barriers to Support
- **Resource gaps**: Shortages of trained staff, uneven geographic spread, long waiting lists
- **Stigma**:
$$
\text{Public Stigma (Prejudice \& Blame)} \xrightarrow{\text{internalised}} \text{Self-Stigma (Shame \& Low Worth)} \to \text{Reduced Help-Seeking}
$$
  - **Public / Perceived**: Negative stereotypes (weakness, incompetence), social exclusion, discrimination in jobs/housing
  - **Internalised (Self-stigma)**: Feeling inadequate/broken, loss of hope, social withdrawal
- **Practical barriers**: Inflexible 9-to-5 appointments, mobility limits, language/speech barriers, face-to-face format unsuitable for some

### Technology for Mental Health Support
> **Help-seeking** (Rickwood et al., 2012): *"The attempt to obtain external assistance to deal with a mental health concern"*

- **Digital Help-Seeking**: Search engines, AI tools (symptom & coping info), dedicated health pages (HSE)
- **Peer-support**:
  - Mutual encouragement, reduces isolation, normalises experiences
  - Forums, social media, apps with trained/untrained listeners (e.g. **7Cups**)
- **Digital Therapies (Human-supported)**:
  - Standard clinical models (CBT) online; asynchronous & anonymous
  - Psychoeducation + self-help tools (mood log, CBT cycles) + clinician feedback
  - E.g. **SilverCloud** ('Space from Depression')
- **AI Therapies**:
  - Chatbots simulating therapy; adaptive exercises based on user inputs
  - E.g. **Woebot** (CBT exercises), **7Cups' Noni** (conversational AI counsellor)
- **Tangible Tech / Smart Objects**:
  - Sensory & biofeedback calming tools
  - E.g. **Purrble**: Companion whose racing heart slows to a purr when petted, calming user

### Expanding Access: Benefits
- **Overcomes geography**: Remote access, removes travel time/cost, cross-border care
- **Scalability**: Self-guided tools lower clinician demand; manage more clients asynchronously
- **Flexibility**: 24/7 engagement; fits irregular schedules
- **Real-time tracking**: Reminders, **Ecological Momentary Assessment (EMA)** (real-time symptom logs)
- **Stigma reduction**: Anonymity lowers barrier to seek help; supports intersectional spaces (e.g. minority or LGBTQ+ groups)

### Limits and Risks
> Expanding digital mental health care without addressing structural barriers risks **reinforcing mental health inequities**.

- **Unsuitable delivery**:
  - Somatic/experiential therapies (art, occupational) require physical presence
  - Not safe/effective for severe conditions (psychosis, acute crisis)
  - *Rule*: In-person support must always remain an option
- **Language & Communication**:
  - Text-heavy bias excludes low-literacy/non-native users
  - Strips tone, body language, and empathy cues
  - Clinicians often mistaken for bots; NLP struggles with cultural nuances of distress
- **Digital literacy**: Requires technical competence & conceptual understanding of tools
- **Structural inequalities**: Requires device, power, internet, and private space; excludes low-income, rural, unstably housed, or people in abusive homes

### Negative Impact of Technology on Mental Health
- **Loneliness epidemic**: Remote work, sedentariness, and digital-only interactions reduce real connection; tech designed to connect often deepens isolation
- **Cyberbullying & abuse**: Lack of moderation, deepfakes for humiliation/coercion, extortion scams
- **Information overload**: Hyper-connectivity $\to$ overstimulation, inability to "switch off", climate anxiety, news fatigue

# L14 Complex Systems Failure and Liability
### Accidents, Safety, and Blame
#### Swiss Cheese Model of Accident Causation (James Reason, 1990)
- Successive layers of defences (cheese slices), each with holes (weaknesses)
- **Active failures**: Unsafe acts (e.g. human error)
- **Latent conditions**: Unsafe conditions located higher up in the system (e.g. short staffing, time pressure, poor equipment, unclear policies)
	- Can remain **dormant** for a while until **triggered** by an active failure
> **Accident**: When a hazard aligns with the weaknesses (holes) in all the defences

- Shifts focus from **who** made the mistake $\to$ **why the system allowed it to happen**

#### Safety and Blame
> *"The problem is seldom the fault of an individual; it is the fault of the system. **Change the people without changing the system and the problems will continue.**"* — Don Norman, 1988

#### Blame Culture: Fear, Punishment, Concealment
- Common in **high-stakes industries** (aviation, healthcare, IT operations)
- Accidents treated as **personal failures**; focus on assigning blame & **punishment**
- Consequences:
	- Focus on *who* failed, not *what* failed
	- **Underreporting** of incidents and near misses
	- Reinforces cycle of **fear, secrecy, repeated errors**

### Just Safety Culture: Learning from Error
- Moves away from blame and punishment
- Recognises most **errors** (active failures) are caused by **systemic issues** (latent conditions)
- Focus on **learning** from errors and **prevention**
- BUT **negligence** or reckless behaviour still requires **accountability**
- **Open reporting** of incidents & near misses encouraged
- Broad **data sharing** identifies systemic issues $\to$ guides preventive/corrective action:
	- *Was the training adequate?*
	- *Were procedures sufficiently clear?*
	- *Was the interface's feedback precise and unambiguous?*
- Promotes **shared responsibility** for safety across all levels ("patching the holes in the cheese")

#### Example: Wrong Medication Administration
- **Blame culture view**: Nurse selects wrong IV vial from dispensing system $\to$ patient cardiac arrest $\to$ nurse blamed, charged with medical negligence, sentenced to **5 years in prison**
- **Just culture view**: Investigation showed the two vials of entirely different drugs **looked alike** (shape, size, colour, print)
	- Human error involved, but **label design** & **medication storage system** played a critical role
	- $\to$ Hospital reviewed its medication labelling & storage practices
- Question: Who should be held **accountable** for the patient's death?

### Introduction to Liability
> **Liability**: Legal responsibility for one's acts or omissions
> - **Civil liability**: Compensation (payment of damages or specific duties)
> - **Criminal liability**: Punishment (prison sentence)

#### The Problem of Liability
- Who is **responsible** if something goes wrong? Organisations (companies/agencies), operators & managers, providers, users?
- Who is liable to **compensate** damage to persons & goods? Organisations, operators & managers, providers?
- Should anybody be **sanctioned**?

#### Organisational Liability: Boeing 737 MAX
- **2018**: First crash, **189 deaths** $\to$ Boeing starts developing a fix, but 737 MAX **still flying**
- **2019**: Second crash, **156 deaths** $\to$ all 737 MAX **grounded**; Boeing found responsible for **corporate negligence**

#### Shared Liability: Grenfell Tower Fire (UK, 2017)
- Legal systems increasingly recognise **shared liability**: liability **distributed across multiple actors**

#### Liability within Socio-technical Systems
$$
\text{Institutions (rules, tasks, procedures)} \leftrightarrow \text{Technology (hardware, software)} \leftrightarrow \text{People (managers, operators, users)}
$$
- All three interact with each other $\to$ question shifts from *"who committed the error?"* to **"where does responsibility lie?"**

#### Technological Liability
- Liability traditionally relies on **clear cause-and-effect** relationships
- With technology, causation becomes **diffuse** (e.g. self-driving car accident may involve code errors, data bias, and/or operator misuse)
- **AI & autonomous systems** challenge existing frameworks: who is accountable when a system acts **without direct human intent**?
- **Uber self-driving fatality (US, 2018)**:
	- Test vehicle struck and **killed a pedestrian**
	- Safety driver distracted + Uber had **disabled automatic emergency braking** + embedded system **misclassified** the pedestrian
	- $\to$ Safety driver sentenced to **3 years' probation**; **Uber not held accountable**

### Liability and the Challenge of Automation
#### Five Levels of Automation (Burggräf et al., 2018)
1. **Human only**: Self-reliant decision-making by one person
2. **Assisted**: Person supported by assistance systems
3. **Highly-automated**: Person released from major steps, but may not leave decision fully to system
4. **Fully automated**: System makes decisions; person may intervene in case of problems
5. **Autonomous**: No person necessary

#### Implications of Automation
- **Human role**:
	- Delegation of tasks from human operators to technology
	- **Hybrid agency**: Designing human-machine collaboration / co-agency
	- Humans as **controllers & supervisors**
- **Machine intelligence & autonomy**: Challenge of **complexity & opacity**
- How to maintain control, prevent & mitigate failures
> *"If the computer is being used to make the decisions because human judgement and intuitive reasoning are not adequate in this context, then which of the decisions is to be accepted? **The human monitor has been given an impossible task.**"* — Lisanne Bainbridge, *Ironies of Automation*, 1983

#### Example: Self-driving Cars
- Driving shared between human & machine (autonomous function may or may not be activated)
- Sources of accidents:
	- **Human error**: Driving, failing to supervise, incorrectly activating/deactivating autonomy
	- **System failure**: Autonomous function malfunctions
	- **Connectivity failure**: Connection to other vehicles and/or infrastructure fails
- Liability **overlaps**: Driver, vehicle owner, manufacturer, connection & infrastructure provider

#### The Accountability Gap
> **Accountability gap**: When harm occurs and no actor can be clearly or fairly held responsible

- Contributing factors:
	- System **opacity** & poor explainability
	- **Distributed** design and deployment
	- Lack of **audit trails**
- E.g. AI-assisted diagnostic tool fails to detect a tumour

#### Court Cases: Human Defendant vs Machine
- Case: Clinician charged with criminal negligence argues tumour misdiagnosis resulted from AI system's **failure to communicate its level of uncertainty**
- Algorithmic systems cannot be **questioned, cross-examined**, or **provide intent** like humans
- **Opaque / proprietary** systems $\to$ hard to trace how a decision was made or whether it was **fair**
- Computer scientists increasingly called as **expert witnesses** in court

#### Open Questions (Thimbleby, *Patient Safety: Stories for a Digital World*)
Who is responsible for:
- Behaviour of systems humans **cannot fully monitor and control**?
- Information from automated systems the human **cannot verify**?
- Operators failing to cope with emergencies involving **degraded automation**?
- Operators defectively **making up for non-performing** automated systems?
- Harms from **defective design of human-machine interaction**?
