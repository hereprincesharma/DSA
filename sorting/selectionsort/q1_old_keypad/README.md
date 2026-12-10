# Q1: Old Keypad (Minimum Keystrokes)

**Topic:** Sorting (Selection Sort) | **Language:** C | **Difficulty:** Easy

---

## Problem Statement

Some people remain old fashioned, and John is one of them. He doesn't like new smartphones with full keypads and still uses old keypads, where you have to tap a key multiple times to type a single letter.

For example, if the keyboard has two keys, one with the letters `adef` and the other with the letters `zyx`:

| Letter | Keystrokes |
|--------|-----------|
| a      |         1 |
| d      |         2 |
| e      |         3 |
| f      |         4 |
| z      |         1 |
| y      |         2 |
| x      |         3 |

John has moved to a new country whose language uses `N` different letters. He has analysed a large body of text and found the frequency of each letter. He wants to design a keyboard for this language that minimises the total number of keystrokes needed to type the entire text.

You are given:

- An array `frequencies` of `N` elements. Each element is the number of times one letter appears in the text (always strictly positive).
- An array `keySize`. The number of elements is the number of keys on the keyboard, and each element is the maximum number of letters that can be placed on that key.

Find the assignment of letters to keys that minimises the total keystrokes and output that minimum. If there is not enough room on the keys for all the letters, output `-1`.

---

## Input Format

```
N
frequencies[0] frequencies[1] ... frequencies[N-1]
K
keySize[0] keySize[1] ... keySize[K-1]
```

- Line 1: `N`, the size of the `frequencies` array
- Line 2: `N` numbers forming the `frequencies` array
- Line 3: `K`, the size of the `keySize` array
- Line 4: `K` numbers forming the `keySize` array

## Output Format

A single integer: the minimum number of keystrokes, or `-1` if the letters do not fit.

## Constraints

- `1 <= N <= 50`
- `1 <= frequencies[i] <= 1000`
- `1 <= K <= 50`
- `1 <= keySize[i] <= 50`

---

## Example

**Input**

```
4
7 3 4 1
2
2 2
```

**Output**

```
19
```

**Explanation**

The language has four letters: W, X, Y and Z, appearing 7, 3, 4 and 1 times. The keyboard has two keys, each holding at most two letters. One optimal layout is the keys `WZ` and `YX`:

- W: 7 x 1 = 7
- X: 3 x 2 = 6
- Y: 4 x 1 = 4
- Z: 1 x 2 = 2

Total = 7 + 6 + 4 + 2 = **19**

---

## Approach

**Key observation:** the first letter on any key costs 1 press, the second costs 2, the third costs 3, and so on. So a key of size `s` offers the "positions" `1, 2, ..., s`. Letters that occur more often should get the cheaper positions.

**Greedy algorithm:**

1. Add up all the `keySize` values to get the total capacity. If `capacity < N`, print `-1` and stop.
2. Build a `pos[]` array containing every available position. For each key of size `s`, add `1, 2, ..., s`.
3. Sort `frequencies` in **descending** order.
4. Sort `pos` in **ascending** order.
5. Pair them up: the highest frequency gets the cheapest position. The answer is the sum of `frequencies[i] * pos[i]` for `i = 0` to `N-1`.

**Dry run** on `frequencies = [7, 3, 4, 1]`, `keySize = [2, 2]`:

| Step | Result |
|------|--------|
| Capacity | 2 + 2 = 4 (enough for 4 letters) |
| `pos[]` before sorting | 1 2 1 2 |
| `pos[]` after ascending sort | 1 1 2 2 |
| `frequencies` after descending sort | 7 4 3 1 |
| Total | 7x1 + 4x1 + 3x2 + 1x2 = **19** |

Selection sort is used for both sorts, as this question is part of the Selection Sort practice set.

---

## SEE problem_1.c file for solution

---

## Test Cases

| # | Input | Output | Note |
|---|-------|--------|------|
| 1 | `4` / `7 3 4 1` / `2` / `2 2` | `19` | Sample case |
| 2 | `5` / `5 4 3 2 1` / `2` / `2 2` | `-1` | Capacity 4 < 5 letters |
| 3 | `5` / `5 1 4 2 3` / `3` / `1 3 2` | `18` | Unequal key sizes |
| 4 | `1` / `10` / `1` / `1` | `10` | Single letter, single key |

---

## Complexity

Let `M` be the total capacity (sum of all `keySize`, at most 2500).

- **Time:** O(N^2 + M^2), from the two selection sorts. This is fine for the given constraints.
- **Space:** O(N + K + M)

---

## How to Compile and Run

```bash
gcc problem_1.c -o problem_1
./problem_1
```

On Windows, run `problem_1.exe` instead of `./problem_1`.

---

## Suggested Folder Structure

```
Sorting/
└── Selection-Sort/
    └── Q1-Old-Keypad/
        ├── README.md
        └── problem_1.c
```