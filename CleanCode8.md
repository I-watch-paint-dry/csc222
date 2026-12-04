# Clean Code Episode 8!
## According to Uncle Bob, building on the work of Jack Reeves, what is it that engineers produce, and how should this understanding impact our understanding about what the design of a software product is and in what form is it written?
Engineers produce documents. There is a misconception that the source code is the product that software engineers produce, but it's actually the documents.

## How does the video present the argument against doing big design up front in software development? Why does this strategy make sense in architectural design and machining but not in software design? What thought experiement does he use to illustrate this point?
In the software industry, the cost of designing is way more expensive than the cost of building. Because of this, software developers quickly make code, find what's wrong, and fix it. Then, a person could make all the changes they need without going big on upfront design. The thought experiment being used is the concept of building a house for $100.

## What are the design smells that the video tells us we should recognize and avoid? List both the three that were presented here and in the previous episode we watched on Wednesday, and the new ones that were presented in this episode.
- Rigidity: The tendency of a system to be hard to change (when the cost of making a change is high)
- Fragility: A system is fragile when a small change to one model causes unrelated modules.
- Imobility: Internal components cannot be easily distracted and reused in other environments.e
- Viscous: When necissary operations like building or testing is diffult because it's long, arduous, and laggy. Caused by irresponsible tolerance.
- Needless complexity: systems that carry a lot of anticipatory code will be needlessly complicated.
### Smells accumulate over time!
## Uncle Bob discusses the decision software developers need to make regarding how to handle future changes to the system, asking the question, "Should we put the hooks in for future extensions?" Look up the agile accronym YAGNI and discuss how this relates to this question.
YAGNI stands for "You Aren't Gonna Need It." If an idea for a future extension is needed, instead of putting it in the code (making it needlessly complicated,) it's better to "cross the bridge when it arrives." It's better to keep the code as simple as possible. 

## The next section of the video presents a story of code rot, illustrating how it happens. Summarize this story.
You walk into a conference room with the boss, and the boss describes a program that he wants. The software developer lies about the time he needs to complete. The software developer draws his code, but the boss wants him to guide a new mentor. Then, the software developer gets pestered constantly, and he is unable to finish his work. However, for the software developer, he is able to compile and test his code rather quickly, but it takes all day to get the source code done quickly. The program is successful.
A few months later, the boss goes up to the software developer and asks for some extra code. He still lies about the 3 week timeframe. Even after altering the diagram, the software developer is unable to change the code without alienating his customer base.
Another few months later, the software developer speaks with his boss again. The software developer has another design pattern. However, this code is rotting. The boss will keep on asking for changes and the software developer will still have to follow it. Interestingly, adding only two words to the sample code prevents the code rot and changes the maitenence characteristics.

## According to Uncle Bob, what is the essential characteristic of Object-Oriented design? Discuss how the specific example of it presented in the video prevents the code rot from the story from happening.
The model with the high level policy relies on the dependecy management. He then compares the original copy print code to the improved one from the story.

## Finally, what is OO according to Uncle Bob?
OO refers to object oriented program. OO first came from changing f(o,x) to  0,(f(x)). Furthermore, the dependency opposes the floor of control, which is the essence of object oriented program. What makes OO different is the ability to invert key dependencies which protects high level policy from low level details.
