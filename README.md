<div align="center">

<!-- J.A.R.V.I.S. x Matrix Animated Typing HUD -->
<img src="https://demolab.com" alt="JARVIS Matrix Typing HUD" />

<!-- Stark Industries x Matrix System Badges -->
<p>
  <img src="https://shields.io" alt="JARVIS System" />
  <img src="https://shields.io" alt="C Language" />
  <img src="https://shields.io" alt="GCC Compiler" />
  <img src="https://shields.io" alt="Arc Core Online" />
</p>

<!-- Animated Matrix Digital Wave Header -->
<img src="https://vercel.app" width="100%" alt="Matrix Wave Header" />

</div>

```text
> BOOTING STARK-MATRIX DIAGNOSTICS...
> TARGET REPOSITORY : class-programs
> SECURITY CLEARANCE : MARK LXXXV // AUTHORIZED
> STATUS             : ALL C MODULES OPERATIONAL
```

A structured collection of C programs engineered for coursework and lab execution—covering core syntax, control flow, loops, sorting algorithms, matrices, strings, and pointers.

---

## 🟩 Directory Matrix (`class-programs/`)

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

## ⚡ Module Index

### `01` // Basics & Decision Protocols (`01-basics/`)
| Module | Tactical Function | Core Logic |
| :--- | :--- | :--- |
| `divisibility.c` | Verifies dual divisibility by `3` and `5`. | `if-else`, logical `&&`, modulo `%` |
| `vowel_switch.c` | Classifies alphabetic characters as vowel or consonant. | `switch`, `tolower()`, `isalpha()` |
| `quadratic_roots.c` | Solves real, equal, and complex quadratic roots. | `<math.h>`, `sqrt()`, nested `if-else` |

### `02` // Iterative Loops & Number Engines (`02-loops/`)
| Module | Tactical Function | Core Logic |
| :--- | :--- | :--- |
| `fibonacci.c` | Generates the Fibonacci sequence up to $n$ terms. | `while` loop, input validation |
| `prime_check.c` | Scans positive integers for primality. | `for` loop, $\sqrt{n}$ optimization |
| `palindrome.c` | Reverses digits to detect numeric symmetry. | `while` loop, digit extraction |
| `gcd_euclidean.c` | Computes Greatest Common Divisor via Euclidean reduction. | Euclidean algorithm, `while` loop |
| `patterns.c` | Renders a right-angled numeric matrix triangle. | Nested `for` loops |

### `03` // Search & Sort Subroutines (`03-arrays-sorting/`)
| Module | Tactical Function | Core Logic |
| :--- | :--- | :--- |
| `linear_search.c` | Scans a 1D array sequentially for target key. | 1D arrays, linear traversal |
| `bubble_sort.c` | Orders integer arrays via adjacent element swaps. | Adjacent swapping, nested loops |
| `selection_sort.c` | Orders integer arrays by tracking minimum indices. | Minimum index tracking, swapping |

### `04` // 2D Matrices & String Buffers (`04-matrices-strings/`)
| Module | Tactical Function | Core Logic |
| :--- | :--- | :--- |
| `matrix_transpose.c` | Transposes rows and columns of a $2 \times 3$ matrix. | 2D arrays, row-column swapping |
| `string_concat.c` | Merges strings with strict buffer overflow protection. | `<string.h>`, `strlen()`, `strcat()` |

### `05` // Memory Pointers & Reference Ops (`05-pointers/`)
| Module | Tactical Function | Core Logic |
| :--- | :--- | :--- |
| `swap_reference.c` | Swaps variable values directly via memory addresses. | Call by reference, dereferencing (`*`) |
| `pointer_arithmetic.c` | Executes pointer scaling, address inspection, and updates. | Pointer offsets, `%p`, `ptrdiff_t` |

---

## 🛠️ Execution Protocol (GCC Terminal)

Verify **GCC** compiler availability:
```bash
gcc --version
```

### Compile & Deploy
```bash
# 1. Enter target module directory
cd 01-basics

# 2. Compile source code
gcc divisibility.c -o divisibility

# (For <math.h> modules, link the math library with -lm)
gcc quadratic_roots.c -o quadratic_roots -lm

# 3. Execute binary
./divisibility
```

### Ubuntu / WSL Build Tools Setup
```bash
sudo apt update && sudo apt install build-essential
```

---

<div align="center">
  <img src="https://vercel.app" width="100%" alt="Matrix Wave Footer" />
  <sub>🟢 <b>MATRIX GRID ACTIVE</b> • 🔵 <b>ARC REACTOR STABLE</b> • ⭐ Star this repository if these modules helped you!</sub>
</div>
