# Problem N2. Binary Euclidean Algorithm

Johnny came home from school today in a fantastic mood. For his computer science homework, he has to write the Euclidean algorithm to find the greatest common divisor of two numbers. *"That's easy, it'll only take me a few minutes. And I'll be able to ride my bike all afternoon!"* - Johnny thought.

He had already started coding when, to his despair, he realized his keyboard was broken. He cannot use the `*` and `/` keys, and the `%` symbol does not perform the modulo operation. *"I'll manage somehow"* - Johnny thought, and decided to write a Euclidean algorithm that uses subtraction instead of the modulo operation. However, it turned out that the program ran way too slowly... Desperate, Johnny turned to you for help.

Help Johnny write the proper program.

> **Note:** In this problem, you must use the binary version of the Euclidean algorithm and bitwise operators.

## Input

The first line of input contains an integer $z$ ($1 \le z \le 10^7$) – the number of test cases, which appear one after another.

Each test case consists of a single line containing two natural numbers $a, b$ ($1 \le a, b \le 10^9$).

## Output

For each pair of numbers read, output their greatest common divisor on a single line.

## Requirements and Constraints

* **Version N1** - implement the algorithm iteratively
* **Version N2** - implement the algorithm recursively
* **Available memory:** `4MB`
* **Programming language:** `C` or `C++`

## Example

### Input

```
7
2 8
6 33
8 28
30 25
21 21
64 64
32 96
```

### Output

```
2
3
4
5
21
64
32
```
