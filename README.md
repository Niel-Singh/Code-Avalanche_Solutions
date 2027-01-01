# Code-Avalanche_Solutions

A collection of C and C++ solutions for competitive programming and Data Structures & Algorithms (DSA) practice, organized under `DSA_Cpp/`.

## Repository Structure

```text
Code-Avalanche_Solutions/
├── DSA_Cpp/
│   ├── Dec28Problem1.c
│   ├── Dec28Problem2.c
│   ├── Dec28Problem3.c
│   ├── Dec29Problem1.c
│   ├── Dec29Problem2.c
│   ├── Dec29Problem3.c
│   └── Dec30Problem1.cpp
└── README.md
```

## `DSA_Cpp` Problem Index & Difficulty

| # | File | Problem / Behavior | Topic | LeetCode-Style Difficulty | Time / Space | Notes |
| :---: | :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | `Dec28Problem1.c` | Count zeros; print `EASY` if all `n` are `0`, else `HARD` | Counting / Arrays | Easy | `O(n)` / `O(1)` | Single-pass scan |
| 2 | `Dec28Problem2.c` | Sum fence-crossing widths (`+2` if `> h`, else `+1`) | Simulation / Math | Easy | `O(n)` / `O(1)` | Classic threshold check |
| 3 | `Dec28Problem3.c` | Apply `k` wrong-subtraction steps (`÷10` if `%10==0`, else `-1`) | Math / Simulation | Easy | `O(k)` / `O(1)` | Direct loop simulation |
| 4 | `Dec29Problem1.c` | Check playoff bracket fairness across `t` test cases | Min-Max Logic | Easy | `O(t)` / `O(1)` | Checks whether top-2 seeds advance |
| 5 | `Dec29Problem2.c` | Verify whether levels `1..n` are covered by two sets | Boolean Array | Easy | `O(n + p + q)` / `O(n)` | Uses a `bool[101]` presence array |
| 6 | `Dec29Problem3.c` | Form maximum balanced `(1, 2, 3)` teams with 1-based indices | Bucketing / Greedy | Easy | `O(n)` / `O(n)` | Groups indices and takes `min(c1, c2, c3)` |
| 7 | `Dec30Problem1.cpp` | Print the Collatz (`3n + 1`) sequence starting from `n` | Simulation / Math | Easy | Sequence-dependent / `O(1)` | Uses `long long` for intermediate values |

## Difficulty Summary

- **Easy:** 7 / 7 (`Dec28Problem1.c`, `Dec28Problem2.c`, `Dec28Problem3.c`, `Dec29Problem1.c`, `Dec29Problem2.c`, `Dec29Problem3.c`, `Dec30Problem1.cpp`)
- **Medium:** 0 / 7
- **Hard:** 0 / 7

