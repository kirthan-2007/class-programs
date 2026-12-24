# Class Programs (`class-programs`)

A structured collection of C programs written for coursework and lab practice, covering core syntax, control flow, loops, arrays, sorting algorithms, matrices, strings, and pointers.

---

## 📁 Repository Structure

```text
class-programs/
├── README.md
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

## 📚 Program Index

### 1. Basics & Decision Making (`01-basics/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `divisibility.c` | Checks if an integer is divisible by both 3 and 5. | `if-else`, logical `&&`, modulo `%` |
| `vowel_switch.c` | Determines whether an alphabet is a vowel or consonant. | `switch`, `tolower()`, `isalpha()` |
| `quadratic_roots.c` | Computes real, equal, or complex roots of a quadratic equation. | `<math.h>`, `sqrt()`, nested `if-else` |

### 2. Loops & Number Logic (`02-loops/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `fibonacci.c` | Generates the Fibonacci sequence up to $n$ terms. | `while` loop, input validation |
| `prime_check.c` | Checks if a positive integer is a prime number. | `for` loop, $\sqrt{n}$ optimization |
| `palindrome.c` | Reverses an integer to check if it reads the same backward. | `while` loop, digit extraction |
| `gcd_euclidean.c` | Finds the Greatest Common Divisor (GCD) of two numbers. | Euclidean algorithm, `while` loop |
| `patterns.c` | Prints a right-angled number triangle pattern. | Nested `for` loops |

### 3. Searching & Sorting (`03-arrays-sorting/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `linear_search.c` | Searches for a target element sequentially in a 1D array. | 1D arrays, linear traversal |
| `bubble_sort.c` | Sorts an integer array in ascending order using Bubble Sort. | Adjacent swapping, nested loops |
| `selection_sort.c` | Sorts an integer array in ascending order using Selection Sort. | Minimum index tracking, swapping |

### 4. Matrices & Strings (`04-matrices-strings/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `matrix_transpose.c` | Computes and displays the transpose of a $2 \times 3$ matrix. | 2D arrays, row-column swapping |
| `string_concat.c` | Safely concatenates two strings with buffer bounds checking. | `<string.h>`, `strlen()`, `strcat()` |

### 5. Functions & Pointers (`05-pointers/`)
| File | Description | Key Concepts |
| :--- | :--- | :--- |
| `swap_reference.c` | Swaps two integers using pointers and a helper function. | Call by reference, dereferencing (`*`) |
| `pointer_arithmetic.c` | Demonstrates pointer offsets, address printing, and value updates. | Pointer scaling, `%p`, `ptrdiff_t` |

---

## ⚙️ Prerequisites & Compilation

Ensure **GCC** (GNU Compiler Collection) is installed on your system:

```bash
gcc --version
```

### Compiling and Running a Program
1. Clone this repository and navigate into the project folder:
   ```bash
   git clone https://github.com<your-username>/class-programs.git
   cd class-programs/01-basics
   ```
2. Compile the source file using `gcc`:
   ```bash
   gcc divisibility.c -o divisibility
   ```
   *(Note: For programs using `<math.h>` such as `quadratic_roots.c`, link the math library with `-lm`:)*
   ```bash
   gcc quadratic_roots.c -o quadratic_roots -lm
   ```
3. Run the compiled executable:
   ```bash
   ./divisibility
   ```

---

## 🛠️ Environment Setup (Ubuntu / WSL)
If you are compiling on Ubuntu or Windows Subsystem for Linux (WSL) and encounter missing standard headers (e.g., `stdio.h`), install the essential build tools:

```bash
sudo apt update && sudo apt install build-essential
```
