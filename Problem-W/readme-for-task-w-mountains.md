# Task W — Mountains

A C++ shortest-path grid problem where you find both the shortest-path distances from a starting cell and the minimum possible peak altitude along any shortest path, using the `queue` class from **Task U**.

## Problem Overview

Bajtzar is planning mountain trips on a grid map $M[n][m]$ of elevations above sea level. Blocked cells are marked with `-1`, and movement is allowed only to edge-adjacent cells (no diagonal moves).

Starting from $S = (s_1, s_2)$ (1-indexed, top-left is $(1, 1)$):

* Among all shortest paths from $S$ to a cell $(i, j)$, Bajtzar prefers one whose **maximum elevation** (including start and end) is as **low** as possible.
* This task must be implemented using the `queue` class from **Task U**.

## Input Format

* First line: integer $z$ ($1 \le z \le 10^7$) — number of test cases.
* For each test case:
  * Two integers $n$ and $m$ ($1 \le n, m \le 2000$) — grid dimensions.
  * $n$ lines of $m$ integers — elevations (or `-1` for blocked cells; each value is at most $30$).
  * One line with two integers $(s_1, s_2)$ — starting coordinates (1-indexed).

## Output Format

For each test case, output two $n \times m$ blocks:

1. **$n$ lines of $m$ integers:** length of the shortest path from $(s_1, s_2)$ to $(i, j)$, or `-1` if unreachable.
2. **$n$ lines of $m$ integers:** lowest possible peak elevation among all shortest paths from $(s_1, s_2)$ to $(i, j)$, or `-1` if unreachable.

## Constraints & Environment

* **Language:** C++
* **Memory limit:** 96 MB
* **Dependency:** `queue` implementation from Task U

## Example

### Input

```text
5
3 4
1 3 2 2
5 2 2 2
1 1 2 1
2 2
4 6
1 1 1 1 1 3
2 2 1 2 2 2
3 3 3 1 3 1
1 5 5 5 5 1
4 6
2 3
1 2 1
5 -1 7
1 3
4 4
1 1 3 2
5 1 2 -1
1 1 -1 1
2 1 1 3
2 2
4 6
1 1 -1 1 1 3
2 -1 1 2 2 2
3 3 3 -1 3 1
1 5 5 5 5 1
4 6
```

### Output

```text
2 1 2 3
1 0 1 2
2 1 2 3
3 3 2 2
5 2 2 2
2 2 2 2
8 7 6 5 4 3
7 6 5 4 3 2
6 5 4 3 2 1
5 4 3 2 1 0
2 2 2 2 2 3
2 2 2 2 2 2
3 3 3 3 3 1
5 5 5 5 5 1
2 1 0
3 -1 1
2 2 1
5 -1 7
2 1 2 3
1 0 1 -1
2 1 -1 5
3 2 3 4
1 1 3 3
5 1 2 -1
1 1 -1 3
2 1 1 3
8 9 -1 5 4 3
7 -1 5 4 3 2
6 5 4 -1 2 1
5 4 3 2 1 0
5 5 -1 2 2 3
5 -1 2 2 2 2
5 5 -1 -1 3 1
5 5 5 5 5 1
```