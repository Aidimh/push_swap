# push_swap
An algorithmic data sorting project from the 42 Network (1337) curriculum. Implemented highly optimized sorting pipelines using two stacks and a limited instruction set. Focused on complexity analysis, custom stack data structures, and sorting algorithms (like Radix or Mechanical Turk) to achieve the absolute minimum move count.

# Push_swap — Optimized Stack Sorting & Algorithmic Complexity

An intensive algorithmic project from the **1337 / 42 Network** curriculum. The core objective is to sort a chaotic stack of integers using a secondary auxiliary stack, utilizing a restricted, highly specific instruction set. 

The primary metric of success in this project is optimization: the program must calculate and output the shortest possible sequence of operational instructions to sort the dataset cleanly.

---

## 🛠️ Key Architectural Focus Areas

* **Data Structure Selection:** Engineered custom stack structures using dynamic arrays or doubly-linked lists to manipulate indices and values safely.
* **Complexity & Big-O Optimization:** Analyzed and implemented efficient data sorting strategies tailored for scalability, minimizing instruction counts for small sets (3 to 5 elements) and massive sets (100 to 500 elements).
* **Sorting Algorithms Used:** Implemented an optimized [Radix Sort (Bitwise Operation)] or a greedy mechanical framework [The Turk Algorithm] to calculate the lowest cost displacement vectors.
* **Defensive Input Parsing:** Built a strict validation mechanism to identify non-integer inputs, value overflows beyond system boundaries (`INT_MAX`/`INT_MIN`), and duplicated parameters.

---

## 📋 The Instruction Toolkit

The algorithm can manipulate data inside Stack A and Stack B using only the following 11 operations:


| Instruction | Action | Description |
| :---: | :--- | :--- |
| **`sa`** / **`sb`** | Swap | Swap the first 2 elements at the top of stack A / B. |
| **`ss`** | Dual Swap | Execute `sa` and `sb` simultaneously. |
| **`pa`** / **`pb`** | Push | Take the top element of one stack and put it on top of the other. |
| **`ra`** / **`rb`** | Rotate | Shift up all elements of a stack by 1 (The first element becomes the last). |
| **`rr`** | Dual Rotate | Execute `ra` and `rb` simultaneously. |
| **`rra`** / **`rrb`** | Rev Rotate | Shift down all elements of a stack by 1 (The last element becomes the first). |
| **`rrr`** | Dual Rev Rot | Execute `rra` and `rrb` simultaneously. |

---

## 🚀 Compilation & Evaluation Benchmarks

The project comes with an optimized `Makefile` to compile your program assets cleanly.

### Build Commands:
```bash
# Compile the sorting executable
make

# Clean up binary object modules (.o)
make clean

# Wipe out object files and the final program binary
make fclean

# Reset and rebuild the environment from scratch
make re
```

### Execution & Testing Matrix:
Pass a raw list of unsorted numbers to the executable to see the exact instruction sequence:
```bash
./push_swap 2 1 3 6 5 8
```

To verify the validity of your instruction sequence and evaluate total move counts, pipe the results into an external or system checker:
```bash
ARG="4 67 3 87 23"; ./push_swap ARG | ./checker ARG
```

---

## 📊 Benchmark Objectives
To achieve full marks during evaluation, the push_swap algorithm must operate within strict performance boundaries:
* **For 100 random numbers:** Must sort cleanly in **under 700 instructions** (for maximum points).
* **For 500 random numbers:** Must sort cleanly in **under 5500 instructions** (for maximum points).
