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
│   ├── Dec31Problem1.<ext>      # Pending — source/problem details not yet added
│   ├── Dec31Problem2.<ext>      # Pending — source/problem details not yet added
│   ├── Dec31Problem3.<ext>      # Pending — source/problem details not yet added
│   ├── Jan1Problem1.<ext>       # Pending — source/problem details not yet added
│   ├── Jan1Problem2.<ext>       # Pending — source/problem details not yet added
│   └── Jan1Problem3.<ext>       # Pending — source/problem details not yet added
└── README.md
```

## `DSA_Cpp` Problem Index & Difficulty

| # | File | Brief Explanation | Topic | LeetCode-Style Difficulty | Time / Space | Notes |
| :---: | :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | `Dec28Problem1.c` | Count zeros; print `EASY` if all `n` are `0`, else `HARD` | Counting / Arrays | Easy | `O(n)` / `O(1)` | Single-pass scan |
| 2 | `Dec28Problem2.c` | Sum fence-crossing widths (`+2` if `> h`, else `+1`) | Simulation / Math | Easy | `O(n)` / `O(1)` | Classic threshold check |
| 3 | `Dec28Problem3.c` | Apply `k` wrong-subtraction steps (`÷10` if `%10==0`, else `-1`) | Math / Simulation | Easy | `O(k)` / `O(1)` | Direct loop simulation |
| 4 | `Dec29Problem1.c` | Check playoff bracket fairness across `t` test cases | Min-Max Logic | Easy | `O(t)` / `O(1)` | Checks whether top-2 seeds advance |
| 5 | `Dec29Problem2.c` | Verify whether levels `1..n` are covered by two sets | Boolean Array | Easy | `O(n + p + q)` / `O(n)` | Uses a `bool[101]` presence array |
| 6 | `Dec29Problem3.c` | Form maximum balanced `(1, 2, 3)` teams with 1-based indices | Bucketing / Greedy | Easy | `O(n)` / `O(n)` | Groups indices and takes `min(c1, c2, c3)` |
| 7 | `Dec30Problem1.cpp` | Print the Collatz (`3n + 1`) sequence starting from `n` | Simulation / Math | Easy | Sequence-dependent / `O(1)` | Uses `long long` for intermediate values |
| 8 | `Dec31Problem1.<ext>` | Pending upload — add problem statement & approach | TBD | Easy | TBD | Update extension (`.c`/`.cpp`) once committed |
| 9 | `Dec31Problem2.<ext>` | Pending upload — add problem statement & approach | TBD | Easy | TBD | Update extension (`.c`/`.cpp`) once committed |
| 10 | `Dec31Problem3.<ext>` | Pending upload — add problem statement & approach | TBD | Easy | TBD | Update extension (`.c`/`.cpp`) once committed |
| 11 | `Jan1Problem1.<ext>` | Pending upload — add problem statement & approach | TBD | Easy | TBD | Update extension (`.c`/`.cpp`) once committed |
| 12 | `Jan1Problem2.<ext>` | Pending upload — add problem statement & approach | TBD | Easy | TBD | Update extension (`.c`/`.cpp`) once committed |
| 13 | `Jan1Problem3.<ext>` | Pending upload — add problem statement & approach | TBD | Easy | TBD | Update extension (`.c`/`.cpp`) once committed |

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



