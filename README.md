# Code-Avalanche_Solutions

A collection of C and C++ solutions for competitive programming and Data Structures & Algorithms (DSA) practice, organized under `DSA_Cpp/`.

## Repository Structure

```text
Code-Avalanche_Solutions/
├── DSA_Cpp/
│   ├── Dec28Problem1.c          # Checks whether all n inputs are 0 (EASY vs HARD)
│   ├── Dec28Problem2.c          # Sums fence-crossing widths against height h
│   ├── Dec28Problem3.c          # Applies k wrong-subtraction steps (÷10 or -1)
│   ├── Dec29Problem1.c          # Checks playoff bracket fairness across t test cases
│   ├── Dec29Problem2.c          # Verifies whether levels 1..n are covered by two sets
│   ├── Dec29Problem3.c          # Forms maximum balanced (1, 2, 3) teams with 1-based indices
│   ├── Dec30Problem1.cpp        # Prints the Collatz (3n + 1) sequence starting from n
│   ├── Dec30Problem2.cpp        # Calculates maximum pyramid height using n cubes
│   ├── Dec30Problem3.cpp        # Finds the longest contiguous non-decreasing subarray
│   ├── Dec31Problem1.cpp        # Abbreviates words longer than 10 characters
│   ├── Dec31Problem2.cpp        # Detects seven consecutive identical binary digits
│   ├── Dec31Problem3.cpp        # Maximizes spending through repeated cashback exchanges
│   ├── Jan1Problem1.cpp         # Checks whether a string contains all 26 English letters
│   ├── Jan1Problem2.cpp         # Calculates minimum swaps to reposition tallest and shortest soldiers
│   └── Jan1Problem3.cpp         # Rearranges an array by alternating elements from both ends
└── README.md
```

## `DSA_Cpp` Problem Index & Difficulty

| # | File | Brief Explanation | Topic | LeetCode-Style Difficulty | Time / Space | Notes |
| :---: | :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | `Dec28Problem1.c` | Checks whether all participants consider a problem easy; prints `EASY` if all inputs are 0, otherwise `HARD`. | Arrays, Counting, Simulation | Easy | O(n) / O(1) | Codeforces 1030A - In Search of an Easy Problem |
| 2 | `Dec28Problem2.c` | Calculates the minimum road width required for people to pass a fence, counting taller people as occupying twice the width. | Greedy, Simulation | Easy | O(n) / O(1) | Codeforces 677A - Vanya and Fence |
| 3 | `Dec28Problem3.c` | Performs k operations on a number: divides by 10 if the last digit is zero, otherwise subtracts 1. | Math, Simulation | Easy | O(k) / O(1) | Codeforces 977A - Wrong Subtraction |
| 4 | `Dec29Problem1.c` | Determines whether two pairs of players can form a fair competition by comparing their minimum and maximum strengths. | Implementation, Min/Max, Conditional Logic | Easy | O(t) / O(1) | Codeforces 1535A - Fair Playoff; t = number of test cases |
| 5 | `Dec29Problem2.c` | Checks whether two players collectively know every level of a game using a Boolean array. | Arrays, Boolean Marking, Set Operations | Easy | O(n + p + q) / O(1) | Codeforces 469A - I Wanna Be the Guy; assumes n <= 100 |
| 6 | `Dec29Problem3.c` | Forms the maximum number of three-person teams, each containing one participant skilled in programming, mathematics, and physical education. | Greedy, Arrays, Counting | Easy | O(n) / O(n) | Codeforces 490A - Team Olympiad; contains a header typo that prevents compilation. |
| 7 | `Dec30Problem1.cpp` | Generates the Collatz sequence by halving even numbers and applying 3n + 1 to odd numbers until reaching 1. | Math, Simulation | Easy | O(k) / O(1) | CSES - Weird Algorithm; k = number of generated steps; assumes the sequence reaches 1 without integer overflow. |
| 8 | `Dec30Problem2.cpp` | Calculates the maximum height of a pyramid that can be constructed using a given number of cubes. | Greedy, Math, Simulation | Easy | O(h) / O(1) | Codeforces 492A - Vanya and Cubes; h = number of completed pyramid levels. |
| 9 | `Dec30Problem3.cpp` | Finds the length of the longest contiguous non-decreasing subarray using consecutive element comparisons. | Arrays, Linear Scan | Easy | O(n) / O(n) | Codeforces 580A - Kefa and First Steps; stores the input array in a vector. |
| 10 | `Dec31Problem1.cpp` | Abbreviates words longer than 10 characters using their first letter, number of omitted characters, and last letter. | Strings, Simulation | Easy | O(L) / O(L) | Codeforces 71A - Way Too Long Words; L = total input characters; stores all words before processing. |
| 11 | `Dec31Problem2.cpp` | Checks whether a binary string contains at least seven consecutive identical digits (0s or 1s). | Strings, Counting, Simulation | Easy | O(n) / O(1) | Codeforces 96A - Football; uses consecutive-character counters. |
| 12 | `Dec31Problem3.cpp` | Calculates the maximum amount of money that can be spent by repeatedly exchanging every 10 units of remaining money for 1 additional unit. | Math, Greedy, Simulation | Easy | O(t log s) / O(1) | Codeforces 1296B - Food Buying; t = test cases, s = initial money. |
| 13 | `Jan1Problem1.cpp` | Checks whether a string contains all 26 English alphabet letters, ignoring case. | Strings, Hashing, Boolean Array | Easy | O(n) / O(1) | Codeforces 520A - Pangram; uses a fixed-size Boolean array. |
| 14 | `Jan1Problem2.cpp` | Calculates the minimum adjacent swaps needed to move the tallest soldier to the front and the shortest soldier to the end. | Arrays, Greedy, Simulation | Easy | O(n) / O(n) | Codeforces 144A - Arrival of the General; handles duplicate heights correctly. |
| 15 | `Jan1Problem3.cpp` | Rearranges an array by alternately selecting elements from its beginning and end using two pointers. | Arrays, Two Pointers, Simulation | Easy | O(n) / O(n) | Codeforces 1506A-style array rearrangement; exact problem statement is ambiguous. |

## Difficulty Summary

- **Easy:** 7 / 13 (`Dec28Problem1.c`, `Dec28Problem2.c`, `Dec28Problem3.c`, `Dec29Problem1.c`, `Dec29Problem2.c`, `Dec29Problem3.c`, `Dec30Problem1.cpp`)
- **Medium:** 0 / 13
- **Hard:** 0 / 13
- **Pending / Unrated:** 6 / 13 (`Dec31Problem1`, `Dec31Problem2`, `Dec31Problem3`, `Jan1Problem1`, `Jan1Problem2`, `Jan1Problem3`)

## Build & Run

### C Solutions
```
DSA_Cpp/Dec28Problem1.c -o Dec28Problem1
./Dec28Problem1
```

### C++ Solutions
```
DSA_Cpp/Dec30Problem1.cpp -o Dec30Problem1
./Dec30Problem1
```



