# AI Reflection

I used ChatGPT to help me break down the Lab 12 requirements, draft the two C++ programs, and review how the array loops and comparisons work. 
I read through the code and used the compiler and test runs to check the results instead of treating an AI response as proof that the programs were correct.

One important decision was initializing `smallest` and `largest` with `values[0]`. This is better than starting with zero because the array could contain only positive or only negative numbers. 
I also kept the counting condition as `< target`, because a value equal to the target must not be included.

A specific check used the required array `[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]` with target `10`. I predicted that only 8 and 5 were below 10, and the program reported a count of 2. 
I also checked target 0 and target 200, which produced 0 and 10. Both files compiled with `g++ -std=c++17 -Wall -Wextra` in the test environment.

I can now trace a `for` loop through an array and explain how the comparisons update a result or counter.
I still need more practice writing the programs independently and checking my own work before running it.
I believe I can reach a level where I don't ai as much as I did in the beginning I understand this class way better
