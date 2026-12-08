AI Reflection

Tools: I used Claude (Anthropic) in order to help with coding. I wanted to try out a different AI model and from my experience Claude is a lot faster and efficient when it comes to coding compared to Gemini or ChatGPT. 

One decision: I asked what would happen if I left out <ctime>. Claude explained that I could drop the srand(time(0)) line and the program would still compile and follow the assignment, but rand() would then give the same winning digits every run. I decided to keep the time-based seed so the lottery is not predictable, and I seed it once before the digit-generating loop.

A specific check: I tested with the fixed winning array [7, 4, 9, 1, 3] and player digits [4, 2, 9, 7, 3]. Before running, I worked out by hand that indices 2 (9 and 9) and 4 (3 and 3) match, so I expected 2. The program printed 2. My additional test, player [3, 1, 9, 4, 7], had every digit present in both arrays but only one in the same position, and the program's count of 1 showed that digits in other positions are not counted. For the final random run, I compared the two printed arrays position by position and confirmed my count matched the output.

Learning: I can now explain why rand() % 10 always gives 0 through 9 and why srand is called only once. I still need to practice writing my own test cases and loop logic without help, and being careful with array bounds.