# Task X — The PRL Queue

A C++ simulation of a historical Polish communist-era (PRL) queue list, implemented using a custom **pointer-based singly linked list** (`list` and `person` classes).

## Problem Overview

During the PRL era, long waiting lines for everyday goods were managed through formal queue lists. However, these queues were rarely fair—seniors had priority, people resigned, goods ran out, and friends squeezed into the middle of the line.

Your task is to simulate this queue list using a custom **unidirectional (singly) linked list** implementation.

### Required Architecture

* Implement a `person` class with private fields:
  * `name` (string / char array)
  * `age` (integer)
  * `p` (product number, integer)
  * `next` (pointer to the next `person` element)
* Implement a `list` class representing the singly linked list (a head-based implementation is recommended).
* Declare `list` as a **`friend`** of `person` so it can access its private fields.

## Supported Operations

| Operation | Description |
| :--- | :--- |
| `NEW name age p` | Adds a person waiting for product `p`. If `age` entitles them to priority service ($\ge w$), they are added to the **front**; otherwise, to the **end**. |
| `INSERT name age number p` | Inserts a person at position `number` (1-indexed, $1 \le \text{number} \le k + 1$, where $k$ is the current list size). Prints `ERROR` if `number` is invalid. |
| `BUYING` | Removes the person at the **front** of the list. Prints `ERROR` if empty. |
| `RESIGNATION` | Removes the person at the **end** of the list. Prints `ERROR` if empty. |
| `DELETE name age` | Removes **all** people matching both `name` and `age`. Prints `ERROR` if no matching person is found. |
| `PRINT` | Prints every person on a separate line as `name age p`. Prints `EMPTY` if the list is empty. |
| `REVERSE` | Reverses the order of the queue. Prints `EMPTY` if the list is empty. |
| `CHANGE age` | Updates the priority age threshold $w$ to `age`. If the new threshold is **lower** than the current one, all newly eligible people are moved to the front while preserving their relative order. If higher or equal, the current order does not change. |
| `LACK p` | Removes all people waiting for product number `p`. |
| `CLEAN` | Removes everyone and destroys the list. |

## Input Format

* First line: integer $z$ ($1 \le z \le 10^7$) — the number of test cases.
* For each test case:
  * Two integers: $n$ ($1 \le n \le 10^4$) — number of operations, and $w$ ($1 \le w \le 120$) — initial priority age threshold.
  * $n$ lines, each containing one operation.
* **Data bounds:**
  * `name`: uppercase and lowercase English letters, max 9 characters.
  * `age`: integer in $[1, 120]$.
  * `p`: integer in $[1, 10000]$.

## Output Format

Execute the operations sequentially for each test case and print outputs (`name age p`, `ERROR`, or `EMPTY`) as required by the respective operations.

## Example

### Input

```text
1
21 55
INSERT Karol 40 1 285
INSERT Gertruda 55 2 818
INSERT Pawel 50 3 285
NEW Olek 30 871
INSERT Rafal 65 10 285
INSERT Olek 60 1 741
INSERT Olek 30 1 741
PRINT
CHANGE 50
REVERSE
PRINT
LACK 285
INSERT Jozek 33 1 741
DELETE Gertruda 25
DELETE Kasia 25
DELETE Olek 30
PRINT
RESIGNATION
PRINT
CLEAN
PRINT
```

### Output

```text
ERROR
Olek 30 741
Olek 60 741
Karol 40 285
Gertruda 55 818
Pawel 50 285
Olek 30 871
Olek 30 871
Karol 40 285
Olek 30 741
Pawel 50 285
Gertruda 55 818
Olek 60 741
ERROR
ERROR
Jozek 33 741
Gertruda 55 818
Olek 60 741
Jozek 33 741
Gertruda 55 818
EMPTY
```