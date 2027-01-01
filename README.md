# Code-Avalanche_Solutions

A collection of C and C++ solutions for competitive programming and Data Structures & Algorithms (DSA) practice, organized under `DSA_Cpp/`.

The repository currently contains **15 solutions**, covering arrays, strings, mathematics, greedy algorithms, simulation, counting, and two-pointer techniques.

## Repository Structure

```text
Code-Avalanche_Solutions/
├── DSA_Cpp/
│   ├── Dec28Problem1.c          # Checks whether all n inputs are 0 (EASY vs HARD)
│   ├── Dec28Problem2.c          # Calculates fence-crossing width based on height h
│   ├── Dec28Problem3.c          # Applies k wrong-subtraction steps (divide by 10 or subtract 1)
│   ├── Dec29Problem1.c          # Checks playoff bracket fairness across t test cases
│   ├── Dec29Problem2.c          # Verifies whether levels 1..n are covered by two players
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
| 6 | `Dec29Problem3.c` | Forms the maximum number of three-person teams, each containing one participant skilled in programming, mathematics, and physical education. | Greedy, Arrays, Counting | Easy | O(n) / O(n) | Codeforces 490A - Team Olympiad; contains a header typo that prevents compilation |
| 7 | `Dec30Problem1.cpp` | Generates the Collatz sequence by halving even numbers and applying 3n + 1 to odd numbers until reaching 1. | Math, Simulation | Easy | O(k) / O(1) | CSES - Weird Algorithm; k = number of generated steps; assumes the sequence reaches 1 without integer overflow |
| 8 | `Dec30Problem2.cpp` | Calculates the maximum height of a pyramid that can be constructed using a given number of cubes. | Greedy, Math, Simulation | Easy | O(h) / O(1) | Codeforces 492A - Vanya and Cubes; h = number of completed pyramid levels |
| 9 | `Dec30Problem3.cpp` | Finds the length of the longest contiguous non-decreasing subarray using consecutive element comparisons. | Arrays, Linear Scan | Easy | O(n) / O(n) | Codeforces 580A - Kefa and First Steps; stores the input array in a vector |
| 10 | `Dec31Problem1.cpp` | Abbreviates words longer than 10 characters using their first letter, number of omitted characters, and last letter. | Strings, Simulation | Easy | O(L) / O(L) | Codeforces 71A - Way Too Long Words; L = total input characters |
| 11 | `Dec31Problem2.cpp` | Checks whether a binary string contains at least seven consecutive identical digits (0s or 1s). | Strings, Counting, Simulation | Easy | O(n) / O(1) | Codeforces 96A - Football; uses consecutive-character counters |
| 12 | `Dec31Problem3.cpp` | Calculates the maximum amount of money that can be spent by repeatedly exchanging every 10 units of remaining money for 1 additional unit. | Math, Greedy, Simulation | Easy | O(t log s) / O(1) | Codeforces 1296B - Food Buying; t = test cases, s = maximum initial money |
| 13 | `Jan1Problem1.cpp` | Checks whether a string contains all 26 English alphabet letters, ignoring case. | Strings, Hashing, Boolean Array | Easy | O(n) / O(1) | Codeforces 520A - Pangram; uses a fixed-size Boolean array |
| 14 | `Jan1Problem2.cpp` | Calculates the minimum adjacent swaps needed to move the tallest soldier to the front and the shortest soldier to the end. | Arrays, Greedy, Simulation | Easy | O(n) / O(n) | Codeforces 144A - Arrival of the General; handles duplicate heights correctly |
| 15 | `Jan1Problem3.cpp` | Rearranges an array by alternately selecting elements from its beginning and end using two pointers. | Arrays, Two Pointers, Simulation | Easy | O(n) / O(n) | Codeforces 1462A - Favorite Sequence; uses two-pointer traversal |

## Difficulty Summary

The difficulty ratings are based on the implemented algorithms and their expected competitive programming constraints.

- **Easy:** 15 / 15 (100%)
- **Medium:** 0 / 15 (0%)
- **Hard:** 0 / 15 (0%)
- **Pending / Unrated:** 0 / 15 (0%)

### Problems by Language

| Language | Number of Solutions |
| :--- | :---: |
| C | 6 |
| C++ | 9 |
| **Total** | **15** |

### Topics Covered

- **Arrays:** Traversal, counting, subarrays, and element rearrangement
- **Strings:** Character counting, abbreviation, and pattern detection
- **Mathematics:** Number manipulation, sequences, and arithmetic operations
- **Greedy Algorithms:** Local decisions, team formation, and minimum swaps
- **Simulation:** Step-by-step execution of problem-specific operations
- **Two Pointers:** Traversing arrays from opposite ends
- **Boolean Arrays:** Tracking visited elements and checking completeness

## Build & Run

All programs are standalone solutions that read input from standard input and print results to standard output.

### Prerequisites

Install a GCC-compatible compiler:

- **GCC:** For C programs
- **G++:** For C++ programs

Recommended compiler flags:

- `-O2`: Enable optimization
- `-Wall`: Enable common compiler warnings
- `-Wextra`: Enable additional warnings
- `-std=c11`: Use the C11 standard
- `-std=c++17`: Use the C++17 standard

### C Solutions

Compile a C program using GCC:

```bash
gcc -std=c11 -O2 -Wall -Wextra DSA_Cpp/Dec28Problem1.c -o Dec28Problem1
```

Run the executable:

```bash
./Dec28Problem1
```

### C++ Solutions

Compile a C++ program using G++:

```bash
g++ -std=c++17 -O2 -Wall -Wextra DSA_Cpp/Dec30Problem1.cpp -o Dec30Problem1
```

Run the executable:

```bash
./Dec30Problem1
```

### Compiling Other Solutions

Replace the source filename and executable name with the desired problem.

For example:

```bash
g++ -std=c++17 -O2 -Wall -Wextra DSA_Cpp/Jan1Problem3.cpp -o Jan1Problem3
./Jan1Problem3
```

### Windows PowerShell

On Windows, execute compiled programs using:

```powershell
.\Dec28Problem1.exe
```

Or:

```powershell
.\Jan1Problem3.exe
```

## Known Issues & Implementation Notes

1. **Dec29Problem3.c:** Contains an extra `h` in the header declaration (`#include <stdio.h>h`). Remove it before compiling.
2. **Dec30Problem1.cpp:** Uses the Collatz sequence. The implementation assumes the sequence eventually reaches 1 and does not overflow `long long`.
3. **Dec30Problem3.cpp:** Assumes the input array contains at least one element.
4. **Jan1Problem2.cpp:** Assumes `n >= 1` because the implementation accesses `arr[0]`.
5. **Jan1Problem3.cpp:** Implements the alternating front-and-back arrangement used in Codeforces 1462A - Favorite Sequence.

## Complexity Notation

- `n`: Number of elements, participants, levels, or characters
- `k`: Number of operations or sequence steps
- `t`: Number of test cases
- `h`: Number of completed pyramid levels
- `p`, `q`: Number of levels known by each player
- `s`: Initial amount of money
- `L`: Total number of characters across input words
- `O(1)`: Constant auxiliary space
- `O(n)`: Linear time or auxiliary space, depending on context

Complexities describe the implementations as written, including their input storage requirements.
