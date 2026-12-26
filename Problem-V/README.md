# Task V — Mathematica

A C++ expression evaluator that converts infix mathematical expressions to Reverse Polish Notation (RPN / ONP) and evaluates them using the `stack` class from **Task U**.

## Problem Overview

Part of a MegaBit software module that parses and evaluates mathematical expressions containing:

* Operands: lowercase English letters (`a`–`z`)
* Operators: `+`, `-`, `*`, `/` (integer division), `^` (exponentiation)
* Parentheses: `(`, `)`

Requirements & semantics:

* Convert to **RPN (ONP)** preserving operand order from the input.
* Operator precedence: `^` > `*`, `/` > `+`, `-`.
* All operators are **left-associative** (e.g., `a*b*c` = `(a*b)*c`, and `a^b^c` = `(a^b)^c`).
* Division by `0` evaluates to `0`.
* For `b < 0`, `a^b` evaluates to `1`.
* Results fit in a signed 64-bit integer.
* Must use the `stack` class from **Task U**.

## Input Format

* First line: integer $z$ ($1 \le z \le 10^7$) — number of test cases.
* For each test case:
  * 26 integers representing the values of operands `a` through `z`.
  * One line with integer $w$ ($1 \le w \le 100$) — number of expressions.
  * $w$ lines, each containing an expression of length at most $10^5$.

## Output Format

For each expression, output two lines:

1. RPN (ONP) representation of the expression.
2. Evaluated integer result.

## Constraints & Environment

* **Language:** C++
* **Memory limit:** 4 MB
* **Dependency:** `stack` implementation from Task U

## Example

### Input

```text
1
1 2 3 4 5 6 7 8 9 10 11 12 1 2 3 4 5 6 7 8 9 10 11 12 3 4
7
(a+b)*c+(d-a)*(f-b)
(a+b)*c*d*e
x
(z+a)^b+(c+d)^b
a+(j-d)/b-a
a+((l-b)/(a+b)*d-b)^b-z
e/(z-d)
```

### Output

```text
ab+c*da-fb-*+
21
ab+c*d*e*
180
x
12
za+b^cd+b^+
74
ajd-b/+a-
3
alb-ab+/d*b-b^+z-
97
ezd-/
0
```