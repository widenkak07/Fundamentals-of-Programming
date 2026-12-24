# Task T1\* — File Compression

A C/C++ command-line utility implementing **Version T1\*** of the *Byteland Central Intelligence Agency* file compression task. This version supports **file compression only**.

## Overview

To protect secret information stored on legacy 3.5-inch HD floppy disks (1.44 MB), text files are compressed using a variable-length prefix code before being written to a binary output file.

Input text files consist of:

* Lowercase English letters (`a`–`z`)
* Spaces (` `)
* Dots/periods (`.`)
* Enter/newlines (`\n`)

Each character is replaced by its multi-bit prefix code to form a bit stream. Every 8 bits are interpreted as a byte/character and written to the output file. If the final bit sequence length is not divisible by 8, it is padded with `0` bits at the end.

## Character Encoding Table

| Character | Binary Code | Character | Binary Code |
| :--- | :--- | :--- | :--- |
| `a` | `1110` | `b` | `1000111` |
| `c` | `10111` | `d` | `1000111` *(check image)* |
| `e` | `1001` | `f` | `1000100` |
| `g` | `1000110` | `h` | `1000101` |
| `i` | `1100` | `j` | `1111110` |
| `k` | `00011` | `l` | `1000001` |
| `m` | `1000000` | `n` | `0101` |
| `o` | `1010` | `p` | `1111111` |
| `q` | `100001001` | `r` | `0100` |
| `s` | `11011` | `t` | `11010` |
| `u` | `11110` | `v` | `100001000` |
| `w` | `111110` | `x` | `10000101` |
| `y` | `10110` | `z` | `0010` |
| `space` | `0111` | `dot` (`.`) | `0110` |
| `enter` | `0011` |  |  |

> Note: Verify the exact encoding table directly against your problem statement before submission, as low-resolution screenshots can make adjacent bit sequences hard to distinguish.

## Usage

Run the program with three parameters:

```bash
./program file.in file.out a
```

* `file.in` — Path to the input text file
* `file.out` — Path to the output binary file
* `a` — Mode flag (`1` for compression; T1\* supports compression only)

### Example

```bash
./program file.in file.out 1
```

## Constraints & Environment

* **Target OS:** Linux
* **Languages:** C or C++
* **Memory limit:** 4 MB
* **Scope:** Version T1\* (compression only; decompression is handled in T2\*)