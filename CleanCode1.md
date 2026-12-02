# Clean Code: Episode 1
## Summarize the story of The Company Killed by Code. What was the product the company made? What was the required change to the product that led to the problem? What happened to kill the company?
In the company killed by code, the company in quesion was a source code debugge. However, when the company switched from C to C++, it got slower and would crash. It turned out that the laginess came from a lack of meticulousness and incredibly messy code. 

## Describe The Productivity Trap as presented in the video.
Even though a person might think they're more productive, the code is unable to work. Each product starts out fast and slows way down due to a mess created in the code. On the other hand, managers will base their dealines on the initial work and not the slower time, so there is a "scary gap" created.

## What is Brooks Law, and how does it apply to the story of the productivity trap?
"Adding manpower to a late-stage project makes it later" because productivity falls to train new people. In theory, it should rise productivity in the long term, but it also contributes to the "scary gap" mentioned earlier. However, new prorammers emulate the mess from the old program/staff.

## Describe The Big Redesign in the Sky. Why does it happen? Why doesn't it work?
The Big Rediesign isn't possible due to the cost and inclusion of those on the "tiger team." However, that "tiger team" has to figure out what the code is doing and how to fix it. It ends up creating an eternal race that doesn't lead to actual productivity.

## What is code rot, and why does it happen? Be sure to mention rigitity, fragility, inseparability, and opacity.
Code rot is when a piece of code is unable to work due to the messiness, causingthe code to be less and less adaptive over time. 
There are four types of major errors in code rot. Code can be rigid, where it takes several fixes to make a tiny change because the code in one model affects others. In the end, the code is unable to be fixed without the tedious module fixing. In a fragile system, a single change causes several malfunctions in other completely sepeare parts. An inseperable system is which most parts that could be used in another system cannot be separated from the first system. Code opacity is when a piece of code is so confusing that individuals can't figure out what it means.

## What is the irony that Uncle Bob tells us about regarding the need to "go fast"? Sherlock says "if you want to go fast you have to ..."? Then Uncle Bob says this is hard for us to accept. Why?
When a person needs to go fast, their code should be clean. Even though it doesn't feel as fast in the beginning, it will prodivde ease in the later half. It feels counterintuitive because it doesn't "feel fast," but programmers need to put instant gratification aside in favor of long-term sustainability (like the tortise and the hare).


## What is clean code? Tell us what Bjarne Stroustrup, Grady Booch, Michael Feathers, and Ward Cunningham have to say on the matter. Look up Curly's Law and tell us how it relates to the previous question.
Clean code is when a programmer puts in the love and care to make sure that their work is sustainable over a long period of time. Code needs to be simple, effective, and easy to read. Curly's law states that code should have one clear purpose and enact solely on said purpose. This avoids unnessecary complexity and ensures that anyone could figure out the objectives of the code.


## Finally, Uncle Bob leaves us with The Boy Scout Rule. What is that, and why do you think Uncle Bob ends with it?
The boy scout rule is: "leave the world better then you found it." However, this also applies to code. When a person works on code, they should do their best to make it cleaner rather than messier.
