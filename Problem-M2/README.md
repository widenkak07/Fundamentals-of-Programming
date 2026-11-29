# Task M2: Visits

In the dense Bitlandian forest live very friendly Hobbits. They love visiting their Hobbit friends. The forest they live in is very dense and covered with many swamps, so it is not easy to blaze new trails through it. With some effort, a convenient road running through the forest from east to west was established. The Hobbits' houses are located to the north and south of this main road (railway route).

If one Hobbit wants to visit another Hobbit, they must take a straight, shortest path to the main road, walk along the road, and then go straight north or south to the destination house.

Gandalf wonders which two Hobbits live closest to each other. Help satisfy his curiosity.

## Input

The first line of input contains an integer $z$ ($1 \le z \le 10^7$) denoting the number of test cases.

The first line of each test case contains a single integer $n$ ($2 \le n \le 10^4$) denoting the number of Hobbit houses. Each of the next $n$ lines contains two integers $x_i, y_i$ ($-10^4 \le x_i, y_i \le 10^4$) denoting the coordinates of the $i$-th house, followed by a string of at most $10$ characters representing the name of the resident of the $i$-th house. We assume that the main road is located at the coordinate $y = 0$ and that no two houses share the same $x$-coordinate.

## Output

For each test case, output a single integer equal to the minimum distance in the so-called *river metric* (as described in the problem statement) between any pair of houses. On the next line, output the two names of the owners of the houses that are closest to each other. If there are multiple pairs of houses achieving the minimum distance, output any such pair.

## Constraints & Requirements

* **Version M2\* Requirement:** In the solution to this task, it is required to write your own "generic" sorting function, i.e., one capable of sorting arrays of arbitrary types. It may be an algorithm with quadratic time complexity (for task M2, $2 \le n \le 10^4$). The function declaration must be:
  ```c
  void sort( void *tab, int n, int size, int (*cmp) (void*, void*) )
  ```
  where `tab` denotes the data array, `n` is the number of elements in the array, `size` is the size of a single element in the array, and `cmp` is the element comparison function.
* **Available memory:** 4–50 MB depending on the test size
* **Programming language:** C

## Example

### Input
```text
1
3
1 1 Frodo
3 -2 Gollum
2 2 Bilbo
```

### Output
```text
4
Frodo Bilbo
```