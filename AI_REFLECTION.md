# AI Reflection — CIS-165 Lab 11

* **Tools:** I used Gemini to review my initial plan for `reverse_array.cpp`, check my understanding of in-place index pairing (`SIZE - 1 - i`), and help organize my test cases and `README.md` explanations. I compiled, ran, and verified all code and test cases myself in OnlineGDB using C++17.

* **One decision:** When structuring the reversal loop, I considered computing the paired right index directly inside the array brackets (`numbers[SIZE - 1 - i]`) during the swap, versus storing `midpoint = SIZE / 2` and `rightIndex = SIZE - 1 - i` in dedicated integer variables before swapping. Following the course style rule to calculate first and store results in variables before using them—and to make the swap easier to trace—I stored both `midpoint` and `rightIndex` in named variables and used a temporary `temp` variable to swap elements in place without creating a second array.

* **A specific check:** After writing the reversal loop, I tested it with temporary fixed arrays before restoring `rand()`, including the 9-element example `[1, 4, 9, 16, 9, 7, 4, 9, 11]`, an even-length array `[1, 2, 3, 4]` (`SIZE = 4`), and a single-element array `[5]` (`SIZE = 1`). In the single-element test, `1 / 2` evaluated to `0`, making `i < 0` immediately false and leaving `[5]` unchanged without going out of bounds.

* **Learning:** I can now write an in-place array reversal loop using integer-division midpoint bounds and a temporary swap variable without needing a secondary array. I still need to practice tracing index math on edge cases like empty or single-element arrays on paper before running the compiler.
