# 🚀 Into C

A hands-on journey through the **C programming language** — from basic syntax to dynamic memory management, file I/O, and statistical analysis.

---

## 📁 Structure

| Folder | Topic |
|--------|-------|
| `01_basics/` | Variables, loops, control flow, structs |
| `02_arrays_and_strings/` | Pointers, arrays, C-string manipulation |
| `03_math_and_algorithms/` | Factorials, binary conversion, linear search, matrix operations |
| `04_memory_allocation/` | `malloc`, `calloc`, dynamic 2D arrays |
| `05_file_io/` | File open/read/write/error handling |
| `06_statistics_and_data/` | Mean, variance, random generation |

---

## 🔧 Build

A top-level `Makefile` compiles all standard single-source programs:

```bash
make          # compile all examples
make clean    # remove executables
```

> **Note:** Programs in `06_statistics_and_data/` that use the PCG32 random generator may require explicit linking (see individual source files for build instructions).

---

## 📖 About

These exercises were developed while studying C by myself. Each file is self-contained and demonstrates a specific concept — ideal as a quick reference or learning companion.

