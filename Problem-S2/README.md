# Zadanie S. Zawody — Version S2 (C++)

A command-line utility written in **C++** (using `fstream`, and optionally `sstream` and `std::string`) that converts a semicolon-delimited CSV export of participants into a formatted, human-readable text table with aligned columns and a header separator.

## Usage

```bash
./program file.csv file.out [column_config...]
```

### Arguments

* `file.csv` — Path to the input CSV file (columns separated by `;`).
* `file.out` — Path to the output text file (`.out`).
* `default` — Optional keyword instead of column configurations: sets every column to width `10` and left-aligned (`l`).
* `column_config` — Optional comma-separated column formatting rules (1-indexed column numbers):
  * Format: `col_num:alignment_width` (e.g., `1:l6,4:c6,5:c6,7:r3`)
  * Alignment options:
    * `l` — left-aligned
    * `r` — right-aligned
    * `c` — centered

## Formatting Rules

* Each column width must be at least `1` character greater than the longest string in that column (and satisfy any configured width).
* Directly below the header row, emit a separator line composed of `-` characters matching the output width.

## Constraints & Assumptions

* Input CSV is assumed valid.
* At most `15` columns, each up to `50` characters, non-empty strings.
* Row count is between `1` and `500`.
* Memory limit: **4 MB**.

## Example

Invocation:

```bash
./program file.csv file.out 1:l6,4:c6,5:c6,7:r3
```

`file.csv`:

```csv
nr;surname;name;room;desk;town;T-shirt
1;Ala;Kowalska;A;12;Warszawa;M
2;Konrad;Lipinski;A;14;Krakow;M
3;Maciej;Cisowski;A;15;Krakow;S
4;Aneta;Kos;B;16;Katowice;S
5;Marcin;Iksinski;B;17;Katowice;L
6;Lukasz;Paluch;B;18;Lublin;XL
```

`file.out`:

```text
nr      surname   name       room   desk   town       T-shirt
------------------------------------------------------------
1       Ala       Kowalska      A     12   Warszawa        M
2       Konrad    Lipinski      A     14   Krakow          M
3       Maciej    Cisowski      A     15   Krakow          S
4       Aneta     Kos           B     16   Katowice        S
5       Marcin    Iksinski      B     17   Katowice        L
6       Lukasz    Paluch        B     18   Lublin         XL
```