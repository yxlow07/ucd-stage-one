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