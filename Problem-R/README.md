# Task R\* — Ships

A C/C++ algorithmic problem solved using **recursion and backtracking**, where you determine whether a given number of warships can be placed on a rectangular grid so that no two ships can attack each other.

## Problem Overview

You are working on a game set on a rectangular body of water represented by a grid $A[n][m]$. Each square can hold at most one ship.

* Ships can shoot in **eight directions**: north, south, east, west, southeast, southwest, northeast, and northwest (the same movement/attack rules as a queen in chess).
* **Goal:** Determine if it is possible to place $s$ ships on the $n \times m$ board so that no two ships attack each other. If so, output one valid placement.

> **Note:** Recursion and a **backtracking algorithm** must be used to solve this task.

## Input Format

* First line: integer $z$ ($1 \le z \le 10^7$) — the number of test cases.
* For each test case:
  * One line containing three integers: $n$, $m$ ($1 \le n, m \le 32$), and $s$ ($1 \le s \le 32$), where:
    * $n$ is the number of rows,
    * $m$ is the number of columns,
    * $s$ is the number of ships to deploy.

## Output Format

For each test case:

* If $s$ ships cannot be placed on the $n \times m$ board without attacking each other, print `NO`.
* Otherwise:
  * Print `YES` on the first line.
  * Print $s$ lines, each containing the coordinates of one ship: the row number and the column number, separated by a space (1-indexed).

## Constraints & Environment

* **Languages:** C or C++
* **Memory limit:** 4 MB
* **Required technique:** Recursion and backtracking

## Example

### Input

```text
8
8 8 8
8 8 7
3 3 3
3 3 2
3 4 3
4 3 3
4 4 5
4 5 4
```

### Output

```text
YES
1 1
2 5
3 8
4 6
5 3
6 7
7 2
8 4
YES
1 1
2 3
3 5
4 7
5 2
6 4
7 6
NO
YES
1 1
2 3
YES
1 1
2 4
3 2
YES
1 1
2 3
4 2
NO
YES
1 1
2 3
3 5
4 2
```