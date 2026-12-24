# Task T2\* — File Decompression

A C/C++ command-line utility implementing **Version T2\*** of the *Byteland Central Intelligence Agency* file compression task. This version supports **file decompression (unpacking) only**.

## Overview

Compressed binary files produced for the Byteland CIA are unpacked back into their original text form using the prefix code table.

Expected recovered text consists of:

* Lowercase English letters (`a`–`z`)
* Spaces (` `)
* Dots/periods (`.`)
* Enter/newlines (`\n`)

During compression, characters were mapped to variable-length prefix codes, packed into 8-bit bytes, and zero-padded at the end if the total bit length was not a multiple of 8.

## Character Decoding Table (Prefix Codes)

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

> Note: Double-check the prefix tree/table against your original task material before coding, especially trailing padding bits at EOF so you do not emit an extra spurious character.

## Usage

Run the program with three parameters:

```bash
./program file.in file.out a
```

* `file.in` — Path to the compressed binary input file
* `file.out` — Path to the unpacked text output file
* `a` — Mode flag (`2` for decompression; T2\* supports decompression only)

### Example

```bash
./program file.in file.out 2
```

## Constraints & Environment

* **Target OS:** Linux
* **Languages:** C or C++
* **Memory limit:** 4 MB
* **Scope:** Version T2\* (decompression only; compression is handled in T1\*)