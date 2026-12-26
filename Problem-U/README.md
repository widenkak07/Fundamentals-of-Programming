# Task U — Stack and Queue

A C++ implementation task for the Satori judge requiring three array-backed classes (`point`, `stack`, and `queue`) without using STL containers (`std::vector`, `std::stack`, `std::queue`, etc.).

## Submission & Compilation

Submit a single source file (e.g., `solution.cpp`) containing the declarations of the classes and the definitions of all specified methods. It will be compiled and linked against a `main.cpp` file using:

```bash
g++ main.cpp solution.cpp -osolution -O2 -std=c++17
```

## Required Classes

### 1. `stack`

Array-based stack storing 64-bit integers (`long long`).

* **Capacity:** Determined by constructor argument; default constructor creates a stack for at most `15` elements.
* **Private fields (max 4):** A `long long*` pointer and at most `3` `int` variables.
* **Constructors:** Default constructor and `stack(int max_size)`.
* **Methods:**
  * `push(const long long &x)` — pushes `x` onto the stack.
  * `pop()` — removes and returns the top element.
  * `top()` — returns the value of the top element.
  * `empty()` — returns `true` if the stack is empty.
  * `full()` — returns `true` if the stack is full.
  * `clear()` — clears the stack.
  * `resize(int n)` — increases capacity to `n`; does nothing if `n` is smaller than the current size.
* **Exceptions:** If `push`, `pop`, or `top` cannot be executed (e.g., `pop()` on an empty stack), throw a `std::string` containing the failing operation name in uppercase (e.g., `"POP"`).

### 2. `point`

Simple 2D integer point class.

* **Private fields:** `int x`, `int y`.
* **Constructors:** Default constructor (sets `x = 0`, `y = 0`) and `point(int x, int y)`.
* **Public methods:**
  * `getX()` — returns `x`.
  * `getY()` — returns `y`.
  * `print()` — prints `x`, a space, `y`, and a newline.

### 3. `queue`

Array-based FIFO queue storing `point` objects.

* **Capacity:** Determined by constructor argument; default constructor creates a queue for at most `15` elements.
* **Private fields (as specified in the prompt):** A `long long*` pointer (verify against your `main.cpp` / `point*` usage) and at most `4` `int` variables.
* **Constructors:** Default constructor and `queue(int max_size)`.
* **Methods:**
  * `enqueue(const point& x)` — appends `x` to the queue.
  * `dequeue()` — removes and returns the front element.
  * `front()` — returns the front element.
  * `empty()` — returns `true` if the queue is empty.
  * `full()` — returns `true` if the queue is full.
  * `clear()` — clears the queue.
  * `resize(int n)` — increases capacity to `n`; does nothing if `n` is smaller than the current size.
* **Exceptions:** If `enqueue`, `dequeue`, or `front` cannot be executed, throw a `std::string` containing the failing operation name in uppercase (e.g., `"ENQUEUE"`).

## Constraints & Environment

* **Language:** C++17
* **Memory limit:** 4–20 MB (depending on the test)
* **STL containers:** Forbidden