# Task O. Greatest Common Divisor - Extended Version

Your task is to compute the greatest common divisor (GCD) of two non-negative integers $a$ and $b$. Additionally, determine the integer coefficients $x$ and $y$ that satisfy Bézout's identity:

$$a \cdot x + b \cdot y = \gcd(a, b)$$

and decide whether the modular multiplicative inverse $a^{-1} \pmod{b}$ exists.

> **Note:** Use **recursion** in your solution.

---

## Constraints & Technical Details

* **Available memory:** 4 MB
* **Programming language:** C or C++

---

## Input

The first line of input contains an integer $z$ ($1 \le z \le 10^7$) – the number of test cases that follow sequentially. 

Each test case consists of a single line containing two space-separated integers $a$ and $b$ ($1 \le a, b \le 10^9$). At least one of them is non-zero.

---

## Output

For each test case, print two lines:
1. In the **first line**, print the greatest common divisor of $a$ and $b$, followed by the coefficients $x$ and $y$.
2. In the **second line**, print the word `YES` followed by the value of $a^{-1} \pmod{b}$ if the modular inverse exists. Otherwise, print `NO`.

---

## Example

### Input
```text
3
74 111
120 23
8 60
```

### Output
```text
37 -1 1
NO
1 -9 47
YES 14
4 -7 1
NO
```