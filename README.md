# Programming for Problem Solving in C (CS101ES)
### Mahatma Gandhi Institute of Technology (Autonomous)
**Academic Year:** 2026–27 | **Branch:** B.Tech. I Semester (ECE-1)

---

## Repository Structure

This repository is organized into three distinct working directories:

* `class-common-assignment/`
  Contains 54 standalone, multi-method C programs covering all 5 core questions and 25 sub-questions from the MGIT PPS Class Common Assignment (Assignment – 2). Each question implements 2 to 3 distinct, idiomatic C approaches (e.g., Stack vs. Heap, Iteration vs. Recursion, Value vs. Pointer Reference, Array Indexing vs. Pointer Arithmetic, Shift-Insertion vs. Swap) as fully executable programs with interactive user input and zero warnings under `gcc -Wall -Wextra -std=c99 -pedantic`.

* `individual-assignment/`
  Contains 30 standalone, clean, error-free C programs covering all 5 core questions and 25 sub-questions ($a$ through $e$) for the PPS Individual Assignment. Each file is self-contained with its own `main()` function, fully compliant with `-Wall -Wextra`, and formatted with clean logical blocks.

* `K-ary tree - Group Project/`
  Contains 5 standalone, fully verified C programs implementing the core architectural components, multi-way traversal algorithms, and memory management for General $K$-ary Trees in standard C.

---

## Class Common Assignment Index (54 Multi-Method Standalone Programs)

| Question & Topic | Primary Method | Alternative Method(s) | Description |
| :--- | :--- | :--- | :--- |
| **Q1(a): Pointer Declaration & Dereferencing** | [`q1_a_main.c`](class-common-assignment/q1_a_main.c) | [`q1_a_method2_dynamic.c`](class-common-assignment/q1_a_method2_dynamic.c) | Method 1: Stack variable dereference (`*ptr`).<br>Method 2: Heap memory allocation (`malloc`, `free`). |
| **Q1(b): Call-by-Reference Parameter Passing** | [`q1_b_main.c`](class-common-assignment/q1_b_main.c) | [`q1_b_method2_arithmetic_swap.c`](class-common-assignment/q1_b_method2_arithmetic_swap.c)<br>[`q1_b_method3_divmod.c`](class-common-assignment/q1_b_method3_divmod.c) | Method 1: Temp variable pointer swap.<br>Method 2: In-place arithmetic XOR swap.<br>Method 3: Multi-output quotient & remainder. |
| **Q1(c): Function `sum_n_avg` (3 Inputs, 2 Outputs)** | [`q1_c_main.c`](class-common-assignment/q1_c_main.c) | [`q1_c_method2_array_inputs.c`](class-common-assignment/q1_c_method2_array_inputs.c) | Method 1: Scalar double inputs with pointer outputs.<br>Method 2: Array pointer input traversal. |
| **Q1(d): Array of Pointers** | [`q1_d_main.c`](class-common-assignment/q1_d_main.c) | [`q1_d_method2_integer_ptrs.c`](class-common-assignment/q1_d_method2_integer_ptrs.c) | Method 1: Ragged string literal pointer table.<br>Method 2: Array of pointers to integer variables. |
| **Q1(e): Scope of Variables, Macros & Functions** | [`q1_e_main.c`](class-common-assignment/q1_e_main.c) | [`q1_e_method2_shadowing_and_block.c`](class-common-assignment/q1_e_method2_shadowing_and_block.c) | Method 1: Macro, global, local, parameter scopes.<br>Method 2: Variable shadowing across nested blocks. |
| **Q2(a): Recursion vs. Repetition** | [`q2_a_main.c`](class-common-assignment/q2_a_main.c) | [`q2_a_method2_sum_natural.c`](class-common-assignment/q2_a_method2_sum_natural.c) | Method 1: Recursive vs. while-loop countdown.<br>Method 2: Recursive vs. for-loop sum of natural numbers. |
| **Q2(b): Factorial using Recursion & Trace** | [`q2_b_main.c`](class-common-assignment/q2_b_main.c) | [`q2_b_method2_tail_recursion.c`](class-common-assignment/q2_b_method2_tail_recursion.c) | Method 1: Traced head recursion (`n * fact(n-1)`).<br>Method 2: Tail recursion with accumulator parameter. |
| **Q2(c): Recursive Lowercase Letter Counter** | [`q2_c_main.c`](class-common-assignment/q2_c_main.c) | [`q2_c_method2_index_recursion.c`](class-common-assignment/q2_c_method2_index_recursion.c)<br>[`q2_c_method3_tail_recursive.c`](class-common-assignment/q2_c_method3_tail_recursive.c) | Method 1: Pointer arithmetic recursion (`str + 1`).<br>Method 2: Array index recursion (`str[idx]`).<br>Method 3: Tail-recursive accumulator. |
| **Q2(d): Recursive Bubble Sort & Multi-Pass Trace** | [`q2_d_main.c`](class-common-assignment/q2_d_main.c) | [`q2_d_method2_early_exit.c`](class-common-assignment/q2_d_method2_early_exit.c) | Method 1: Recursive pass reduction with state print.<br>Method 2: Adaptive early termination on 0 swaps. |
| **Q2(e): Recursive Capital Letter Printer** | [`q2_e_main.c`](class-common-assignment/q2_e_main.c) | [`q2_e_method2_reverse_recursion.c`](class-common-assignment/q2_e_method2_reverse_recursion.c) | Method 1: Forward recursive printing.<br>Method 2: Post-order reverse recursive printing. |
| **Q3(a): Structure vs. Union Memory & Footprint** | [`q3_a_main.c`](class-common-assignment/q3_a_main.c) | [`q3_a_method2_tagged_union.c`](class-common-assignment/q3_a_method2_tagged_union.c) | Method 1: Direct `sizeof` and memory sharing test.<br>Method 2: Tagged/variant record memory conservation. |
| **Q3(b): Member Access via Dot (`.`) and Arrow (`->`)** | [`q3_b_main.c`](class-common-assignment/q3_b_main.c) | [`q3_b_method2_nested_access.c`](class-common-assignment/q3_b_method2_nested_access.c) | Method 1: Direct dot vs. pointer arrow operators.<br>Method 2: Nested structure member access. |
| **Q3(c): Structure as Input & Output Parameter** | [`q3_c_main.c`](class-common-assignment/q3_c_main.c) | [`q3_c_method2_pointer_io.c`](class-common-assignment/q3_c_method2_pointer_io.c) | Method 1: Pass-by-value input with structure return.<br>Method 2: Const pointer input with pointer output. |
| **Q3(d): Student Record to Result Transformation** | [`q3_d_main.c`](class-common-assignment/q3_d_main.c) | [`q3_d_method2_pointer_params.c`](class-common-assignment/q3_d_method2_pointer_params.c) | Method 1: Evaluates total marks returning structure.<br>Method 2: Reference pointer output parameter. |
| **Q3(e): Union for Geometric Figures Area & Perimeter** | [`q3_e_main.c`](class-common-assignment/q3_e_main.c) | [`q3_e_method2_tagged_geometry.c`](class-common-assignment/q3_e_method2_tagged_geometry.c) | Method 1: Switch-case menu with union dimensions.<br>Method 2: Discriminated shape object with handler. |
| **Q4(a): Text vs. Binary Files & File Flexibility** | [`q4_a_main.c`](class-common-assignment/q4_a_main.c) | [`q4_a_method2_persistence_demo.c`](class-common-assignment/q4_a_method2_persistence_demo.c) | Method 1: Disk byte comparison (`fprintf` vs `fwrite`).<br>Method 2: Non-volatile counter persistence. |
| **Q4(b): Preprocessor Directives & File Seeking** | [`q4_b_main.c`](class-common-assignment/q4_b_main.c) | [`q4_b_method2_file_metrics_seeking.c`](class-common-assignment/q4_b_method2_file_metrics_seeking.c) | Method 1: 5 directives + `fseek`, `ftell`, `rewind`, `feof`.<br>Method 2: End-relative seeking & byte metrics. |
| **Q4(c): File Content Screen Display** | [`q4_c_main.c`](class-common-assignment/q4_c_main.c) | [`q4_c_method2_line_buffered.c`](class-common-assignment/q4_c_method2_line_buffered.c) | Method 1: Character-by-character display via `fgetc`.<br>Method 2: Line-by-line buffered display via `fgets`. |
| **Q4(d): Character, Space, Word & Line Counter** | [`q4_d_main.c`](class-common-assignment/q4_d_main.c) | [`q4_d_method2_ctype_parser.c`](class-common-assignment/q4_d_method2_ctype_parser.c) | Method 1: State machine word transition counter.<br>Method 2: Stream counter with `<ctype.h>` classification. |
| **Q4(e): Employee Database Search (`employees.txt`)** | [`q4_e_main.c`](class-common-assignment/q4_e_main.c) | [`q4_e_method2_formatted_fscanf.c`](class-common-assignment/q4_e_method2_formatted_fscanf.c) | Method 1: Line-by-line reading with `sscanf` parsing.<br>Method 2: Sequential formatted token `fscanf` parsing. |
| **Q5(a): Linear Search (All Occurrences)** | [`q5_a_main.c`](class-common-assignment/q5_a_main.c) | [`q5_a_method2_pointers.c`](class-common-assignment/q5_a_method2_pointers.c)<br>[`q5_a_method3_recursive.c`](class-common-assignment/q5_a_method3_recursive.c) | Method 1: Array-indexed search returning all indices.<br>Method 2: Pointer arithmetic array traversal.<br>Method 3: Recursive linear search match collector. |
| **Q5(b): Binary Search with Step Trace** | [`q5_b_main.c`](class-common-assignment/q5_b_main.c) | [`q5_b_method2_recursive.c`](class-common-assignment/q5_b_method2_recursive.c) | Method 1: Iterative halving loop with step trace.<br>Method 2: Recursive divide-and-conquer binary search. |
| **Q5(c): Selection Sort & Pass Trace** | [`q5_c_main.c`](class-common-assignment/q5_c_main.c) | [`q5_c_method2_stable_insertion.c`](class-common-assignment/q5_c_method2_stable_insertion.c) | Method 1: Standard selection sort tracking min index.<br>Method 2: Stable selection sort via shift-insertion. |
| **Q5(d): Bubble Sort & Pass Trace** | [`q5_d_main.c`](class-common-assignment/q5_d_main.c) | [`q5_d_method2_optimized_flag.c`](class-common-assignment/q5_d_method2_optimized_flag.c) | Method 1: Standard bubble sort with pass trace.<br>Method 2: Adaptive early exit with swapped flag. |
| **Q5(e): Insertion Sort & Pass Trace** | [`q5_e_main.c`](class-common-assignment/q5_e_main.c) | [`q5_e_method2_binary_insertion.c`](class-common-assignment/q5_e_method2_binary_insertion.c)<br>[`q5_e_method3_recursive.c`](class-common-assignment/q5_e_method3_recursive.c) | Method 1: Standard linear insertion with pass trace.<br>Method 2: Binary insertion sort (binary search pos).<br>Method 3: Recursive insertion sort. |

---

## Group Project Index: General K-ary Trees in C

| Program | Source File | Description |
| :--- | :--- | :--- |
| **Program 1** | [`program1_node_creation_insertion_deallocation.c`](<K-ary tree - Group Project/program1_node_creation_insertion_deallocation.c>) | K-ary Tree Lifecycle Management (Node Creation, Dynamic Child Insertion, and Post-Order Deallocation) |
| **Program 2** | [`program2_depth_first_traversals.c`](<K-ary tree - Group Project/program2_depth_first_traversals.c>) | Depth-First Search Traversals (Preorder and Postorder Multi-Way Traversals) |
| **Program 3** | [`program3_breadth_first_level_order.c`](<K-ary tree - Group Project/program3_breadth_first_level_order.c>) | Breadth-First (Level-Order) Traversal with FIFO Queue for Quadtrees ($K=4$) |
| **Program 4** | [`program4_structural_metrics_and_search.c`](<K-ary tree - Group Project/program4_structural_metrics_and_search.c>) | Structural Metrics Calculation (Tree Height, Total Nodes, Leaf Nodes) and Multi-Way Key Search |
| **Program 5** | [`program5_lcrs_tree_representation.c`](<K-ary tree - Group Project/program5_lcrs_tree_representation.c>) | Left-Child Right-Sibling (LCRS) Binary Representation and Recursive Preorder Traversal |

---

## Individual Assignment Index (30 Standalone Programs)

| Question Area | Main Driver | Sub-Question Programs |
| :--- | :--- | :--- |
| **Q1: Prime Sampling Interval** | `q1_main.c` | `q1_a.c`, `q1_b.c`, `q1_c.c`, `q1_d.c`, `q1_e.c` |
| **Q2: Retry Burst Evaluation** | `q2_main.c` | `q2_a.c`, `q2_b.c`, `q2_c.c`, `q2_d.c`, `q2_e.c` |
| **Q3: Busiest Channel Traffic** | `q3_main.c` | `q3_a.c`, `q3_b.c`, `q3_c.c`, `q3_d.c`, `q3_e.c` |
| **Q4: Bounded Log Token Parser** | `q4_main.c` | `q4_a.c`, `q4_b.c`, `q4_c.c`, `q4_d.c`, `q4_e.c` |
| **Q5: Two-Phase Commit Pipeline** | `q5_main.c` | `q5_a.c`, `q5_b.c`, `q5_c.c`, `q5_d.c`, `q5_e.c` |
