# Task Y2\* — Polynomials

A C++ implementation of polynomial arithmetic using a custom **pointer-based doubly linked list** (`doubleList`). This README covers **Version Y2\***, which supports **all** operations, including `MULTI_CONST` and `MULTI`.

## Problem Overview

Mad scientist Teodozjusz performs heavy operations on high-degree polynomials. Your task is to implement a `doubleList` class representing a polynomial as a **doubly linked list** sorted in **ascending order** by monomial degree.

* Recommended structure: a list with a `head` and `tail`, or a circular list with a sentinel node.
* Zero-coefficient terms must **not** be stored in the list (remove any node whose coefficient becomes `0`).
* Polynomial identifiers (`id`) are uppercase English letters (`A`–`Z`). At the start of each test case, all polynomials are equal to `0`.

## Supported Operations (Y2\*)

| Operation | Description |
| :--- | :--- |
| `PRINT_ASC id` | Prints polynomial `id` in ascending order of degree. Prints `EMPTY` if zero. |
| `PRINT_DESC id` | Prints polynomial `id` in descending order of degree. Prints `EMPTY` if zero. |
| `DERIVATIVE id` | Computes the derivative of polynomial `id` and stores the result in `id`. |
| `ADD_MONO id a b` | Adds the monomial $b \cdot x^a$ to polynomial `id` (removes the term if the coefficient becomes `0`). Prints `ADD OK`. |
| `ADD id1 id2` | Adds polynomial `id2` to `id1` (stores result in `id1`; `id2` remains unchanged). Assumes `id1 != id2`. Prints `ADD OK`. |
| `MULTI_CONST id a` | Multiplies polynomial `id` by integer constant `a` (which may be `0`). Prints `MULTI OK`. |
| `MULTI id1 id2` | Multiplies polynomial `id1` by `id2` (stores result in `id1`; `id2` remains unchanged). Assumes `id1 != id2`. Prints `MULTI OK`. |
| `MIN id` | Prints the coefficient of the **lowest-degree** term in `id`. Prints `ERROR` if zero. |
| `MAX id` | Prints the coefficient of the **highest-degree** term in `id`. Prints `ERROR` if zero. |
| `CLEAN id` | Resets polynomial `id` to zero. Prints `CLEAN OK` if it was non-zero, otherwise prints `EMPTY`. |

## Output Formatting Rules

* Print polynomials **without spaces**.
* Each term is formatted as `cx^d`, where `c` is the absolute value of the coefficient and `d` is the degree:
  * Degree `1` is written as `cx` (omit `^1`).
  * Degree `0` is written as `c` (omit `x^0`).
* Sign rules:
  * Before the first term, print `-` only if the coefficient is negative.
  * Before every subsequent term, print `+` or `-`.
* Omit coefficients equal to `1` or `-1` (print only the sign), except for the degree `0` term.

## Input Format

* First line: integer $z$ ($1 \le z \le 10^7$) — number of test cases.
* For each test case:
  * Integer $n$ ($0 \le n \le 10^6$) — number of operations.
  * $n$ lines, each containing an operation code and its space-separated arguments:
    * `id`: uppercase English letter
    * degree: integer in $[0, 15000]$
    * coefficient / constant: integer in $[-1000, 1000]$
* Intermediate and resulting values fit in `long long int`.

## Example (Y2\*)

### Input

```text
1
22
ADD_MONO A 1 1
ADD_MONO B 0 3
ADD_MONO B 1 -4
ADD_MONO B 6 1
MIN A
MAX B
ADD A B
PRINT_ASC A
DERIVATIVE B
PRINT_DESC B
ADD_MONO C 0 3
ADD_MONO C 1 -3
ADD_MONO C 6 1
MULTI_CONST C -1
ADD A C
PRINT_ASC A
MULTI B C
PRINT_ASC B
CLEAN B
ADD_MONO B 0 4
MULTI B C
PRINT_ASC B
```

### Output

```text
ADD OK
ADD OK
ADD OK
ADD OK
1
1
ADD OK
3-3x+x^6
6x^5-4
ADD OK
ADD OK
ADD OK
MULTI OK
ADD OK
EMPTY
MULTI OK
12-12x-18x^5+22x^6-6x^11
CLEAN OK
ADD OK
MULTI OK
-12+12x-4x^6
```

## Constraints & Environment

* **Language:** C++
* **Memory limit:** 4–12 MB (depending on the test)
* **Required data structure:** Pointer-based doubly linked list (`doubleList`)