# CE101 - LeetCode 121: Best Time to Buy and Sell Stock

**Student Name:** Caner Vural  
**Student ID:** 230502501  
**Course:** CE101 Algorithms and Computer Programming I (Fall 2026)  
**Instructor:** Dr. Öğr. Üyesi F. Kuzey Edeş Huyal  
**Repository:** https://github.com/canervrl1903-design/ce101-leetcode-121

## Problem
LeetCode 121 (https://leetcode.com/problems/best-time-to-buy-and-sell-stock/): `prices[i]` is the stock price on day `i`. Buy once and sell once on a later day to get the largest possible profit. If no profitable trade exists, return `0`.

## Compile and run (GCC, C99)

```bash
gcc -std=c99 -Wall -Wextra original.c -o original
./original

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time

gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./optimized_space
```

On Windows, run `original.exe`, `optimized_time.exe` and `optimized_space.exe`. All three programs compile with no warnings.

## Versions

| File | Time | Auxiliary space | Idea |
|---|---|---|---|
| `original.c` | O(n²) | O(n) | Starter code: nested loops over every (buy, sell) pair, array `bestForBuy` |
| `optimized_time.c` | O(n) | O(n) | Prefix-minimum array `minSoFar`, two single loops (Question 4) |
| `optimized_space.c` | O(n) | O(1) | One running minimum variable, one loop (Question 5) |

`maxProfit()` and the first two tests in `original.c` are unchanged from the handout; two extra tests were added to `main()` for Question 3e.

## Tests (same results for all three programs)

| Test | Input | Expected | Actual |
|---|---|---|---|
| Test 1 | `{7, 1, 5, 3, 6, 4}` | 5 | 5 |
| Test 2 | `{7, 6, 4, 3, 1}` | 0 | 0 |
| Extra Test 1 (edge case) | `{5}` | 0 | 0 |
| Extra Test 2 | `{2, 8, 1, 9, 4}` | 8 | 8 |

## Files
- `original.c` - starter program with the two handout tests and two extra tests
- `optimized_time.c` - O(n) time solution
- `optimized_space.c` - O(n) time, O(1) auxiliary space solution
- `report.pdf` - answers to Questions 1-5, trace table, complexity table, AI-use disclosure
- `screenshots/test_original.png` - compiling and running `original.c`
- `screenshots/extra_tests.png` - compiling and running all three programs with the extra tests
- `README.md` - this file

## AI use
Google Gemini was used as a learning assistant (Big O, C99 variable-length arrays, hints). Claude (Anthropic) was used to review the final report and repository for consistency. Details and prompts are in `report.pdf`, Question 5d.
