# Task Z4 — Magic Balls

A C++ algorithmic problem inspired by *Tetris*, where the goal is to empty a vertical column of colored balls in the minimum number of adjacent swaps.

## Problem Overview

You start with $2 \cdot n$ colored balls arranged in a vertical column, containing exactly two balls of each color from $1$ to $n$.

* A **move** swaps two adjacent balls.
* Whenever a swap places two balls of the same color next to each other, both balls disappear, and the balls above them fall down (potentially triggering chain reactions).
* **Goal:** Empty the column using the minimum possible number of moves $d$.

## Input Format

* First line: an integer $z$ ($1 \le z \le 10^7$) — the number of test cases.
* For each test case:
  * A natural number $n$ ($1 \le n \le 50000$) — the number of distinct colors.
  * $2 \cdot n$ integers representing the initial column order from bottom to top ($1$-indexed). Each color appears exactly twice, and initially no two adjacent balls share the same color.

You may assume a valid solution exists with at most $4{,}000{,}000$ moves.

## Output Format

For each test case:

1. First line: a single natural number $d$ — the minimum number of moves needed to empty the column.
2. Second line: $d$ natural numbers $p_1, \dots, p_d$, where $p_i$ means the $i$-th move swaps the balls at heights $p_i$ and $p_i + 1$ ($1$-indexed).

If multiple optimal solutions exist, any valid one is accepted.

## Example

### Input

```text
3
3
1 2 3 1 2 3
1
5 2 3 1 4 1 4 3 5 2
9
1 2 1 2 3 4 5 3 4 5 6 7 8 9 6 7 8 9
```

### Output

```text
3
3 2 2
2
5 2
10
2 3 2 2 4 3 2 3 2 2
```

## Constraints & Environment

* **Language:** C++
* **Memory limit:** 36 MB