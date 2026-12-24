<div align="center">
  <img src="./matrix-banner.svg" alt="Matrix C Programs Banner" width="100%" />
</div>

A structured collection of C programs written for coursework and lab practice—covering core syntax, control flow, loops, sorting algorithms, matrices, strings, and pointers.

---

## 🟩 Directory Tree (`class-programs/`)

```text
class-programs/
├── README.md
├── matrix-banner.svg
├── 01-basics/
│   ├── divisibility.c
│   ├── vowel_switch.c
│   └── quadratic_roots.c
├── 02-loops/
│   ├── fibonacci.c
│   ├── prime_check.c
│   ├── palindrome.c
│   ├── gcd_euclidean.c
│   └── patterns.c
├── 03-arrays-sorting/
│   ├── linear_search.c
│   ├── bubble_sort.c
│   └── selection_sort.c
├── 04-matrices-strings/
│   ├── matrix_transpose.c
│   └── string_concat.c
└── 05-pointers/
    ├── swap_reference.c
    └── pointer_arithmetic.c
```

---

## ⚡ Program Matrix

### `[01]` Basics & Decision Making (`01-basics/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `divisibility.c` | Checks if an integer is divisible by both `3` and `5`. | `if-else`, logical `&&`, modulo `%` |
| `vowel_switch.c` | Determines whether an alphabet is a vowel or consonant. | `switch`, `tolower()`, `isalpha()` |
| `quadratic_roots.c` | Computes real, equal, or complex roots of a quadratic equation. | `<math.h>`, `sqrt()`, nested `if-else` |

### `[02]` Loops & Number Logic (`02-loops/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `fibonacci.c` | Generates the Fibonacci sequence up to $n$ terms. | `while` loop, input validation |
| `prime_check.c` | Scans positive integers for primality. | `for` loop, $\sqrt{n}$ optimization |
| `palindrome.c` | Reverses digits to detect numeric symmetry. | `while` loop, digit extraction |
| `gcd_euclidean.c` | Computes Greatest Common Divisor via Euclidean reduction. | Euclidean algorithm, `while` loop |
| `patterns.c` | Renders a right-angled number triangle pattern. | Nested `for` loops |

### `[03]` Searching & Sorting (`03-arrays-sorting/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `linear_search.c` | Searches for a target element sequentially in a 1D array. | 1D arrays, linear traversal |
| `bubble_sort.c` | Sorts an integer array in ascending order using Bubble Sort. | Adjacent swapping, nested loops |
| `selection_sort.c` | Sorts an integer array in ascending order using Selection Sort. | Minimum index tracking, swapping |

### `[04]` Matrices & Strings (`04-matrices-strings/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `matrix_transpose.c` | Transposes rows and columns of a $2 \times 3$ matrix. | 2D arrays, row-column swapping |
| `string_concat.c` | Safely concatenates two strings with buffer bounds checking. | `<string.h>`, `strlen()`, `strcat()` |

### `[05]` Functions & Pointers (`05-pointers/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `swap_reference.c` | Swaps variable values directly via memory addresses. | Call by reference, dereferencing (`*`) |
| `pointer_arithmetic.c` | Demonstrates pointer offsets, address printing, and value updates. | Pointer scaling, `%p`, `ptrdiff_t` |

---

## 🛠️ Compilation & Execution (`GCC`)

Check that **GCC** is installed:
```bash
gcc --version
```

### Compile & Run
```bash
# 1. Navigate to the folder
cd 01-basics

# 2. Compile the program
gcc divisibility.c -o divisibility

# (For programs using <math.h>, add -lm)
gcc quadratic_roots.c -o quadratic_roots -lm

# 3. Run the executable
./divisibility
```

### Ubuntu / WSL Setup
```bash
sudo apt update && sudo apt install build-essential
```

---

<div align="center">
  <sub>🟢 <b>MATRIX GRID ACTIVE</b> • <b>kirthan-2007/class-programs</b></sub>
</div>
