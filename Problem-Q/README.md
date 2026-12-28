# Task Q — Ice Maze

A C/C++ algorithmic problem solved using **recursion and backtracking**, where a penguin navigates an icy desert to reach an ice hole.

## Problem Overview

A little penguin wants to go for a swim and must cross an icy desert represented as a 2D array $T[n][m]$ with values from $\{0, 1, 2\}$:

* `0` — empty ice field
* `1` — hill (obstacle)
* `2` — chasm

### Movement Rules

* The penguin can move in **four directions**: north, south, east, and west (up, down, right, left).
* The penguin **cannot enter the same square twice**.
* Once moving in a direction, the penguin **slides continuously** until hitting:
  * a hill (`1`),
  * a chasm (`2`) it cannot cross,
  * the edge of the map, or
  * a square it has already visited. At that point, it stops right before the obstacle and chooses a new direction (different from the previous one).
* If the penguin encounters a **chasm (`2`)**, it can use a rope to cross it. However, the rope **cannot be reused**, meaning **at most one chasm** can appear on the path.

**Goal:** Find a path from the starting coordinates $(x_1, x_2)$ to the ice hole at $(y_1, y_2)$ (both are empty fields).

> **Note:** Recursion and a **backtracking algorithm** must be used to solve this task.

## Input Format

* First line: integer $z$ ($1 \le z \le 10^7$) — the number of test cases.
* For each test case:
  * Two integers $n$ and $m$ ($2 \le n, m \le 40$) — dimensions of the map $T[n][m]$ ($n$ rows, $m$ columns).
  * Four integers $x_1, x_2, y_1, y_2$ — coordinates of the starting point $(x_1, x_2)$ and the ice hole $(y_1, y_2)$. Coordinates are 1-indexed as `(row, column)`, with the top-left corner at $(1, 1)$.
  * $n$ lines of $m$ integers from $\{0, 1, 2\}$ describing the desert map $T$.

## Output Format

For each test case:

* If no valid path exists, print `NO`.
* Otherwise:
  * On the first line, print `YES` followed by the length of the path (including both the starting point and destination).
  * On the next line, print the comma-separated coordinates of the consecutive fields along the path from $(x_1, x_2)$ to $(y_1, y_2)$ (e.g., `1 1, 2 1, 2 2`).

If multiple valid solutions exist, print any one of them.

## Constraints & Environment

* **Languages:** C or C++
* **Memory limit:** 8 MB
* **Required technique:** Recursion and backtracking

## Example

### Input

```text
4
3 3
1 1 3 3
0 0 0
2 0 1
0 0 0
4 4
4 3 2 1
0 1 0 0
0 1 0 0
2 0 2 2
0 0 0 0
6 5
6 5 1 3
0 0 0 2 0
0 2 2 2 2
0 2 0 1 0
0 2 2 0 0
0 0 0 2 2
0 1 0 0 0
6 7
2 1 2 7
0 1 0 2 0 0 0
0 2 0 2 0 2 0
0 0 2 0 0 0 0
1 0 2 0 2 0 2
0 0 2 0 0 0 1
0 0 1 1 0 1 1
```

### Output

```text
YES 5
1 1, 2 1, 2 2, 3 2, 3 3
NO
YES 12
6 5, 6 4, 6 3, 5 3, 4 3, 3 3, 3 2, 3 1, 2 1, 1 1, 1 2, 1 3
YES 15
2 1, 3 1, 3 2, 3 3, 3 4, 4 4, 5 4, 5 5, 5 6, 4 6, 3 6, 2 6, 1 6, 1 7, 2 7
```