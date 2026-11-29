# Mahatma Gandhi Institute of Technology (Autonomous)
### Chaitanya Bharathi P.O., Gandipet, Hyderabad-75.
**Assignment – 2 (Class Common Assignment)**  
**Course:** Programming for Problem Solving (CS101ES) | **Marks:** 5  
**Branch:** B.Tech. I Semester (ECE-1) | **Academic Year:** 2026–27 (MR-25)  
**Roll Number:** 26261A0409  

---

## QUESTION 1: Pointers, Parameter Passing & Scope

### Main Question: Executable C Code
**Problem:** Dynamic C Program demonstrating pointer declaration, dereferencing, multiple output parameters via `sum_n_avg()`, and call-by-reference variable swapping with user input.

```c
#include <stdio.h>

/* Compute sum and average via output pointers */
void sum_n_avg(double n1, double n2, double n3, double *sump, double *avgp) {
    *sump = n1 + n2 + n3;
    *avgp = *sump / 3.0;
}

/* Call-by-reference swap */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    double d1, d2, d3, s, a;
    int x, y;

    printf("Enter 3 double numbers: ");
    if (scanf("%lf %lf %lf", &d1, &d2, &d3) != 3) return 1;
    sum_n_avg(d1, d2, d3, &s, &a);
    printf("Sum = %.2f, Avg = %.2f\n", s, a);

    printf("Enter 2 integers to swap: ");
    if (scanf("%d %d", &x, &y) != 2) return 1;
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
```

### Alternative Approaches (Direct Modules)
* **Method 2 (In-Place Bitwise XOR Swap):** Swaps two integers without using a temporary variable:
```c
void swap_xor(int *a, int *b) {
    if (a != b) { *a ^= *b; *b ^= *a; *a ^= *b; }
}
```
* **Method 3 (Array Pointer Traversal for sum_n_avg):** Computes sum and average by iterating over array pointers:
```c
void sum_n_avg_ptr(const double *arr, int n, double *s, double *a) {
    *s = 0.0;
    for (int i = 0; i < n; i++) *s += *(arr + i);
    *a = *s / n;
}
```

### Sub-Questions for Question 1
* **1.a Pointer Declaration & Dereferencing:**
  * **Declaration:** `type *ptr;` allocates a pointer variable holding the physical memory address of another variable.
  * **Address-of (`&`):** Evaluates to the memory address of an existing variable (`p = &x;`).
  * **Dereference (`*`):** Accesses or mutates the value stored at the target address (`*p = 99;`).
  ```c
  int x = 42;
  int *p = &x;        /* p holds address of x */
  printf("%d\n", *p); /* dereferences p: prints 42 */
  *p = 99;            /* modifies x directly to 99 */
  ```

* **1.b Call-by-Reference Parameter Passing:**
  * **Mechanism:** C arguments are passed by value. Call-by-reference is simulated by passing pointer addresses, giving the called function direct access to caller memory.
  * **Multiple Outputs:** Enables functions to return multiple computed values to the caller without global variables.
  * **Syntax:** Definition: `void swap(int *a, int *b);` | Call: `swap(&x, &y);`
  ```c
  void swap(int *a, int *b) {
      int temp = *a;
      *a = *b;
      *b = temp;
  }
  ```

* **1.c Prototype and Definition of `sum_n_avg`:**
  * **Prototype:** `void sum_n_avg(double n1, double n2, double n3, double *sump, double *avgp);`
  * **Input Parameters:** `n1, n2, n3` (double, passed by value; read-only copies).
  * **Output Parameters:** `sump, avgp` (double*, passed by reference; writes results to caller memory).
  ```c
  void sum_n_avg(double n1, double n2, double n3, double *sump, double *avgp) {
      *sump = n1 + n2 + n3;
      *avgp = *sump / 3.0;
  }
  ```

* **1.d Array of Pointers:**
  * **Definition:** An array whose elements are pointer variables storing memory addresses of strings or variables.
  * **Syntax:** `data_type *arr_name[size];`
  ```c
  const char *days[] = {"Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat"};
  for (int i = 0; i < 7; i++) printf("%s ", days[i]);
  ```
  | Feature | Array of Pointers (`char *arr[]`) | 2D Array (`char arr[][N]`) |
  | :--- | :--- | :--- |
  | **Memory Layout** | Ragged: allocates exact string length + 1 | Rectangular: fixed width, wastes padding bytes |
  | **Swapping** | O(1) pointer swap without data copying | O(N) memory copy using `strcpy()` |
  | **Indirection** | Double indirection: `*(arr + i)` | Offset arithmetic: `arr + (i * N)` |

* **1.e Scope of Variables, Macros, and Functions:**
  ```c
  #define MAX 100        /* Macro scope: from #define to EOF */
  int g_count = 10;      /* Global scope: entire file */

  void scale(int param) {/* Parameter scope: inside scale() */
      int local = 5;     /* Local scope: inside scale() */
      { int block = 2;   /* Block scope: inside { ... } */
        printf("%d\n", param + local + block + g_count + MAX); }
  }
  ```
  | Identifier | Kind | Scope | Lifetime | Storage | Justification |
  | :--- | :--- | :--- | :--- | :--- | :--- |
  | `MAX` | Macro | From `#define` to EOF | Preprocessing | Symbol Table | Textually substituted before compilation |
  | `g_count` | Global | File scope | Entire program run | Data Segment | Declared outside all functions; accessible globally |
  | `scale()` | Function | File / Program | Entire program run | Code Segment | Callable across all functions in translation unit |
  | `param` | Parameter | Function body | Function invocation | Stack Frame | Created on stack upon entry, destroyed on return |
  | `block` | Block Local | Enclosing `{ ... }` | Block execution | Stack Frame | Visible and alive only within innermost `{ ... }` |

---

## QUESTION 2: Recursion & Repetition

### Main Question: Executable C Code
**Problem:** Dynamic C Program computing the factorial of a user-entered non-negative integer using recursion with input validation and execution recurrence display.

```c
#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) return 1;
    return (long long)n * factorial(n - 1);
}

int main(void) {
    int n;
    printf("Enter non-negative integer: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input. Must be >= 0.\n");
        return 1;
    }
    printf("Factorial of %d = %lld\n", n, factorial(n));
    return 0;
}
```

### Alternative Approaches (Direct Modules)
* **Method 2 (Tail-Recursive Factorial):** Accumulator allows tail-call optimization:
```c
long long fact_tail(int n, long long acc) {
    return (n <= 1) ? acc : fact_tail(n - 1, (long long)n * acc);
}
```
* **Method 3 (Iterative Factorial):** Loop-based factorial with strict O(1) auxiliary space:
```c
long long fact_iter(int n) {
    long long res = 1;
    for (int i = 2; i <= n; i++) res *= i;
    return res;
}
```

### Sub-Questions for Question 2
* **2.a Report on Recursion and Recursion vs. Repetition:**
  * **Recursive Function:** A function that solves a problem by calling a copy of itself on a smaller instance of the same problem. Consists of a Base Case and Recursive Case. Uses call stack frames to track pending returns.
  | Feature | Recursion | Repetition (Iteration) |
  | :--- | :--- | :--- |
  | **Definition** | Function calls itself repeatedly | Loop control block repeats statements |
  | **Termination** | Base case evaluates to true | Loop continuation condition becomes false |
  | **Memory Space** | O(n) auxiliary stack frames overhead | O(1) constant auxiliary space |
  | **Speed & Overhead** | Slower due to function call/return overhead | Faster with direct register and jump instructions |
  | **Code Elegance** | Concise, mathematical, natural for trees | Can require manual counters and temporary flags |
  | **Failure Mode** | Stack overflow crash on unbounded calls | Infinite loop hang without stack crash |

* **2.b Factorial Algorithm and Computation Trace for n = 5:**
  * **Algorithm:** If $n \le 1$, return 1; Else, return $n \times \text{factorial}(n - 1)$.
  | Phase | Call Level | Expression / State | Return Value |
  | :--- | :--- | :--- | :--- |
  | **Winding (Call)** | Level 1: `fact(5)` | `5 * fact(4)` | Pending |
  | **Winding (Call)** | Level 2: `fact(4)` | `4 * fact(3)` | Pending |
  | **Winding (Call)** | Level 3: `fact(3)` | `3 * fact(2)` | Pending |
  | **Winding (Call)** | Level 4: `fact(2)` | `2 * fact(1)` | Pending |
  | **Base Case** | Level 5: `fact(1)` | Base condition met (`1 <= 1`) | `1` |
  | **Unwinding (Return)** | Level 4: `fact(2)` | `2 * 1` | `2` |
  | **Unwinding (Return)** | Level 3: `fact(3)` | `3 * 2` | `6` |
  | **Unwinding (Return)** | Level 2: `fact(4)` | `4 * 6` | `24` |
  | **Unwinding (Return)** | Level 1: `fact(5)` | `5 * 24` | `120` |

* **2.c Recursive Function to Count Lowercase Letters in "HeLLo ClaSS":**
  ```c
  int count_lower(const char *s) {
      if (*s == '\0') return 0;
      return (*s >= 'a' && *s <= 'z') + count_lower(s + 1);
  }
  ```
  * **Trace on `"HeLLo ClaSS"`:** `'H'(0) + 'e'(1) + 'L'(0) + 'L'(0) + 'o'(1) + ' '(0) + 'C'(0) + 'l'(1) + 'a'(1) + 'S'(0) + 'S'(0) = 4`.
  * **Output:** Number of lowercase letters = `4` (`'e', 'o', 'l', 'a'`).

* **2.d Recursive Bubble Sort and Multi-Pass Trace on {64, 25, 12, 22, 11}:**
  ```c
  void bubble_sort_rec(int a[], int n) {
      if (n <= 1) return;
      for (int i = 0; i < n - 1; i++) {
          if (a[i] > a[i + 1]) {
              int t = a[i]; a[i] = a[i + 1]; a[i + 1] = t;
          }
      }
      bubble_sort_rec(a, n - 1);
  }
  ```
  | Pass | Subarray Examined | Array State After Pass | Action Description |
  | :--- | :--- | :--- | :--- |
  | **Initial** | Full array | `{64, 25, 12, 22, 11}` | Unsorted input array |
  | **Pass 1 (n=5)** | Indices 0 to 4 | `{25, 12, 22, 11, 64}` | Bubbles 64 to index 4; recurses with n=4 |
  | **Pass 2 (n=4)** | Indices 0 to 3 | `{12, 22, 11, 25, 64}` | Bubbles 25 to index 3; recurses with n=3 |
  | **Pass 3 (n=3)** | Indices 0 to 2 | `{12, 11, 22, 25, 64}` | Bubbles 22 to index 2; recurses with n=2 |
  | **Pass 4 (n=2)** | Indices 0 to 1 | `{11, 12, 22, 25, 64}` | Bubbles 12 to index 1; array sorted! |

* **2.e Recursive Capital Letter Printer for "HeLLo ClaSS":**
  ```c
  void print_caps(const char *s) {
      if (*s == '\0') return;
      if (*s >= 'A' && *s <= 'Z') printf("%c ", *s);
      print_caps(s + 1);
  }
  ```
  * **Output for `"HeLLo ClaSS"`:** `H L L C S S`

---

## QUESTION 3: Structures & Unions

### Main Question: Executable C Code
**Problem:** Dynamic C Program demonstrating structure definition, record input/output transformation (`StudentInput` -> `StudentResult`), and member access via dot (`.`) and arrow (`->`) operators.

```c
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[32];
    int m1, m2, m3;
} StudentInput;

typedef struct {
    char name[32];
    int total;
} StudentResult;

/* Transform input record to result record */
StudentResult process_student(StudentInput s) {
    StudentResult r;
    strncpy(r.name, s.name, sizeof(r.name) - 1);
    r.name[sizeof(r.name) - 1] = '\0';
    r.total = s.m1 + s.m2 + s.m3;
    return r;
}

int main(void) {
    StudentInput in;
    printf("Enter student name: ");
    if (scanf("%31s", in.name) != 1) return 1;
    printf("Enter marks in 3 subjects: ");
    if (scanf("%d %d %d", &in.m1, &in.m2, &in.m3) != 3) return 1;

    StudentResult res = process_student(in);
    StudentResult *ptr = &res;

    /* Member access via dot (.) and arrow (->) */
    printf("Dot (.)   : Name = %s, Total = %d\n", res.name, res.total);
    printf("Arrow (->): Name = %s, Total = %d\n", ptr->name, ptr->total);

    return 0;
}
```

### Alternative Approaches (Direct Modules)
* **Method 2 (Pointer Parameters for Zero-Copy Struct IO):** Eliminates stack copying overhead:
```c
void process_student_ptr(const StudentInput *in, StudentResult *out) {
    strncpy(out->name, in->name, sizeof(out->name) - 1);
    out->name[sizeof(out->name) - 1] = '\0';
    out->total = in->m1 + in->m2 + in->m3;
}
```
* **Method 3 (Tagged Union Variant Shape Record):** Conserves memory using discriminated union:
```c
typedef struct {
    int shape_type; /* 1: Circle, 2: Rectangle */
    union { double radius; struct { double len, wid; } rect; } data;
} Shape;
```

### Sub-Questions for Question 3
* **3.a Structure vs. Union Notes, Syntax & Differences Table:**
  * **Structure (`struct`):** Aggregates heterogeneous members where each member has its own distinct memory offset.
  * **Union (`union`):** Shares a single memory location across all members; only one member is active at any time.
  | Parameter | Structure (`struct`) | Union (`union`) |
  | :--- | :--- | :--- |
  | **Keyword** | `struct` | `union` |
  | **Memory Allocation** | Distinct memory for each member | Single shared memory block for all members |
  | **Total Size** | Sum of all member sizes (+ padding) | Size of largest member (+ alignment) |
  | **Concurrent Access** | All members active simultaneously | Only one member active at any given moment |
  | **Member Mutation** | Modifying one member leaves others intact | Modifying one member overwrites other members |
  * **Union Advantage:** Maximum memory savings in variant records, hardware register overlays, and network packets where fields are mutually exclusive.

* **3.b Member Access via Dot (`.`) and Arrow (`->`) Operators:**
  * **Dot Operator (`.`):** Direct member access on variable instances: `s.total = 275;`
  * **Arrow Operator (`->`):** Indirect member access through pointers: `ptr->total = 275;`
  * **Equivalence:** `ptr->member` is strictly shorthand for `(*ptr).member`. Parentheses are required because `.` has higher precedence than `*`.
  ```c
  struct Student { int id; float marks; } s = {101, 88.5}, *p = &s;
  printf("%d %.1f\n", s.id, s.marks);   /* direct dot */
  printf("%d %.1f\n", p->id, p->marks); /* arrow: (*p).id */
  ```

* **3.c Structure as Input and Output Parameter:**
  * **Input Parameter:** Passed by value (`func(struct S var)`), creating a stack copy ensuring caller isolation; or passed by const pointer (`const struct S *p`) for zero-copy efficiency.
  * **Output Parameter:** A function can return a structure by value (`struct S func(void)`), placing it in a return register/stack slot, or populate a caller-supplied pointer (`func(struct S *out)`).

* **3.d Student Record Transformation Function:**
  ```c
  typedef struct { char name[32]; int m1, m2, m3; } StudentInput;
  typedef struct { char name[32]; int total; } StudentResult;

  StudentResult process_student(StudentInput s) {
      StudentResult r;
      strncpy(r.name, s.name, sizeof(r.name) - 1);
      r.name[sizeof(r.name) - 1] = '\0';
      r.total = s.m1 + s.m2 + s.m3;
      return r;
  }
  ```

* **3.e Union Definition, Initialization & Geometric Figures Module:**
  * **Definition:** `union` allocates a memory block equal to the size of its largest member.
  * **Initialization Rule:** In C99, initializing a union with `{val}` initializes ONLY the first declared member. Alternatively, designated initializers `{.member = val}` target a chosen member.
  ```c
  union ShapeData {
      double radius;               /* Circle */
      struct { double l, w; } rec; /* Rectangle */
  };
  /* Circle: area = 3.14159 * r * r, perim = 2 * 3.14159 * r */
  /* Rect:   area = l * w,           perim = 2 * (l + w) */
  ```

---

## QUESTION 4: File Operations & Preprocessor Directives

### Main Question: Executable C Code
**Problem:** Dynamic C Program counting characters, spaces, words, and lines in a user-specified file with stream validation and error handling.

```c
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char filename[64];
    printf("Enter filename: ");
    if (scanf("%63s", filename) != 1) return 1;

    FILE *fp = fopen(filename, "r");
    if (!fp) {
        perror("File open failed");
        return 1;
    }

    int ch, chars = 0, spaces = 0, words = 0, lines = 0, in_word = 0;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == ' ') spaces++;
        if (ch == '\n') lines++;
        if (isspace(ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }
    fclose(fp);

    printf("Chars: %d, Spaces: %d, Words: %d, Lines: %d\n", chars, spaces, words, lines);
    return 0;
}
```

### Alternative Approaches (Direct Modules)
* **Method 2 (Line-Buffered File Display via `fgets`):** Minimizes disk I/O system calls:
```c
void display_lines(const char *fn) {
    FILE *fp = fopen(fn, "r");
    char buf[256];
    if (!fp) return;
    while (fgets(buf, sizeof(buf), fp)) fputs(buf, stdout);
    fclose(fp);
}
```
* **Method 3 (Formatted `fscanf` Employee Database Search):** Parses tokens directly into variables:
```c
int search_emp_fscanf(const char *fn, int target_id) {
    FILE *fp = fopen(fn, "r");
    int id; char name[32]; double sal;
    if (!fp) return 0;
    while (fscanf(fp, "%d %31s %lf", &id, name, &sal) == 3) {
        if (id == target_id) { printf("Found: %d %s %.2f\n", id, name, sal); fclose(fp); return 1; }
    }
    fclose(fp); return 0;
}
```

### Sub-Questions for Question 4
* **4.a Text vs. Binary Files & File Flexibility:**
  | Feature | Text File (`"r"`, `"w"`) | Binary File (`"rb"`, `"wb"`) |
  | :--- | :--- | :--- |
  | **Encoding** | ASCII / UTF-8 human-readable characters | Raw bitstream / memory bytes |
  | **Newline Translation** | `\n` mapped to OS newline (`\r\n` on Windows) | Exact byte fidelity with no translation |
  | **Storage Efficiency** | Numbers consume variable char bytes (`"10000"` = 5 B) | Fixed internal byte representation (`int` = 4 B) |
  | **EOF Detection** | Special EOF character / stream indicator | File size in bytes determines EOF |
  | **Standard Functions** | `fgetc`, `fgets`, `fprintf`, `fscanf` | `fread`, `fwrite` |
  * **Why Files are More Flexible than Strings:** 1. Non-Volatile Persistence (survives program exit); 2. Unbounded Capacity (limited only by disk, not RAM); 3. Random Access Seeking (`fseek` jumps anywhere); 4. Inter-process Sharing (multiple programs can stream shared files).

* **4.b 5 Preprocessor Directives & File Seeking Functions:**
  * **5 Directives:** 1. `#include` (inserts header contents); 2. `#define` (textual macro substitution); 3. `#ifdef` (conditional compilation if symbol defined); 4. `#ifndef` (conditional compilation if symbol undefined); 5. `#endif` (terminates conditional preprocessor block).
  * **`fseek(fp, offset, origin)`:** Sets file position pointer relative to origin (`SEEK_SET`: start, `SEEK_CUR`: current, `SEEK_END`: end). Returns 0 on success.
  * **`ftell(fp)`:** Returns current byte offset of file pointer from beginning of file as `long`.
  * **`rewind(fp)`:** Sets file pointer back to byte 0 (equivalent to `fseek(fp, 0L, SEEK_SET)`) and clears error/EOF flags.
  * **`feof(fp)`:** Returns non-zero ONLY after an input operation attempts to read past EOF.

* **4.c Program to Read Filename and Display Content on Screen:**
  ```c
  FILE *fp = fopen(filename, "r");
  if (!fp) { perror("File error"); return 1; }
  int ch;
  while ((ch = fgetc(fp)) != EOF) putchar(ch);
  fclose(fp);
  ```

* **4.d File Modes Table and Metric Counter Snippet:**
  | Mode | Meaning | If File Exists | If File Does Not Exist |
  | :--- | :--- | :--- | :--- |
  | `"r"` | Read text | Opens for reading at start | Returns NULL (fails) |
  | `"w"` | Write text | Truncates file to 0 bytes | Creates new empty file |
  | `"a"` | Append text | Opens for writing at EOF | Creates new empty file |
  | `"r+"` | Read & Write | Opens at start without truncating | Returns NULL (fails) |
  | `"w+"` | Write & Read | Truncates file to 0 bytes | Creates new empty file |
  | `"a+"` | Append & Read | Reads anywhere, writes only at EOF | Creates new empty file |

* **4.e Employee Database Search (`employees.txt`) by ID:**
  ```c
  while (fgets(line, sizeof(line), fp)) {
      if (sscanf(line, "%d %31s %lf", &id, name, &sal) == 3) {
          if (id == target_id) {
              printf("Found: ID=%d, Name=%s, Salary=%.2f\n", id, name, sal);
              found = 1; break;
          }
      }
  }
  ```
  * **Read (`fgets`):** Reads each line into a buffer safely, preventing buffer overflow.
  * **Parse (`sscanf`):** Extracts structured fields (`%d %31s %lf`) into ID, Name, and Salary variables.
  * **Compare (`==`):** Checks if parsed ID matches target ID; displays match and terminates search early.

---

## QUESTION 5: Searching & Sorting Algorithms

### Main Question: Executable C Code
**Problem:** Dynamic C Program implementing Linear Search (reporting all matching indices) and Binary Search (on sorted data) with user-entered elements.

```c
#include <stdio.h>

/* Return all matching indices */
int linear_search_all(const int arr[], int n, int key, int indices[]) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) indices[count++] = i;
    }
    return count;
}

/* Binary search with step trace */
int binary_search(const int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main(void) {
    int n, key, indices[64];
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 64) return 1;

    int arr[64];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }

    printf("Enter search key: ");
    if (scanf("%d", &key) != 1) return 1;

    int count = linear_search_all(arr, n, key, indices);
    printf("Linear Search: Found %d match(es) at index: ", count);
    for (int i = 0; i < count; i++) printf("%d ", indices[i]);
    printf("\n");

    int b_idx = binary_search(arr, n, key);
    if (b_idx != -1) printf("Binary Search (if sorted): Found at index %d\n", b_idx);
    else printf("Binary Search: Key not found.\n");

    return 0;
}
```

### Alternative Approaches (Direct Modules)
* **Method 2 (Recursive Binary Search):** Divide-and-conquer implementation halving search bounds recursively:
```c
int bin_search_rec(const int a[], int low, int high, int key) {
    if (low > high) return -1;
    int mid = low + (high - low) / 2;
    if (a[mid] == key) return mid;
    return (a[mid] > key) ? bin_search_rec(a, low, mid - 1, key)
                          : bin_search_rec(a, mid + 1, high, key);
}
```
* **Method 3 (Adaptive Bubble Sort with Early Exit):** Terminates in O(n) time if array is sorted:
```c
void bubble_sort_opt(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}
```

### Sub-Questions for Question 5
* **5.a Linear Search Analysis & All-Indices Modification:**
  * **Input:** `n = 6, arr = {3, 7, 2, 7, 9, 7}, key = 7`.
  * **Standard Linear Search Output:** Index `1`.
  * **Reason:** Linear search scans left-to-right from index 0. At index 1, `arr[1] == 7` matches the key, returning immediately.
  * **Modified All-Indices Result:** Scans full array, storing all matching positions: `indices = [1, 3, 5]` (total count = 3).
  * **Complexities:** Best Case = O(1) (key at index 0); Worst Case = O(n) (key at end or absent).

* **5.b Binary Search Analysis, Trace & Sorted Requirement:**
  * **Input:** `n = 6, arr = {3, 7, 9, 17, 19, 27}, key = 7`. Output = Index `1`.
  | Iteration | `low` | `high` | `mid` | `arr[mid]` | Comparison / Action Taken |
  | :--- | :--- | :--- | :--- | :--- | :--- |
  | **Iter 1** | 0 | 5 | 2 | 9 | $7 < 9 \rightarrow$ search left: `high = mid - 1 = 1` |
  | **Iter 2** | 0 | 1 | 0 | 3 | $7 > 3 \rightarrow$ search right: `low = mid + 1 = 1` |
  | **Iter 3** | 1 | 1 | 1 | 7 | $7 == 7 \rightarrow$ Match Found at index 1! |
  * **Why Sorted Array Required:** Binary search relies on monotonic ordering. Comparing `key` with `arr[mid]` guarantees that an entire half can be discarded safely. In an unsorted array, this invariant is broken.
  * **Complexities:** Best Case = O(1); Average Case = O(log n); Worst Case = O(log n).

* **5.c Selection Sort Trace, Stability & Fix on {64, 25, 12, 22, 11}:**
  | Pass | Subarray Examined | Min (Index) | Comps | Swaps | Array State After Pass |
  | :--- | :--- | :--- | :--- | :--- | :--- |
  | **Pass 1 (i=0)** | `{64, 25, 12, 22, 11}` | 11 (idx 4) | 4 | 1 (64 <-> 11) | `{11, 25, 12, 22, 64}` |
  | **Pass 2 (i=1)** | `{25, 12, 22, 64}` | 12 (idx 2) | 3 | 1 (25 <-> 12) | `{11, 12, 25, 22, 64}` |
  | **Pass 3 (i=2)** | `{25, 22, 64}` | 22 (idx 3) | 2 | 1 (25 <-> 22) | `{11, 12, 22, 25, 64}` |
  | **Pass 4 (i=3)** | `{25, 64}` | 25 (idx 3) | 1 | 0 (already min) | `{11, 12, 22, 25, 64}` |
  | **Total** | 4 passes | — | 10 | 3 | **Sorted!** |
  * **Stability Justification:** Selection sort is **UNSTABLE**. Long-distance swaps can jump the minimum element past duplicate keys, reversing their relative order (e.g. `{4a, 4b, 2}` becomes `{2, 4b, 4a}`).
  * **Suggested Fix:** Stable Selection Sort shifts elements rightward instead of swapping:
    ```c
    int min_val = arr[min_idx];
    while (min_idx > i) { arr[min_idx] = arr[min_idx - 1]; min_idx--; }
    arr[i] = min_val;
    ```
  * **Complexities:** Best Case = O(n^2); Worst Case = O(n^2).

* **5.d Bubble Sort Trace, Stability & Fix on {64, 25, 12, 22, 11}:**
  | Pass | Adjacent Pairs Compared | Comps | Swaps | Array State After Pass |
  | :--- | :--- | :--- | :--- | :--- |
  | **Pass 1 (i=0)** | (64,25), (64,12), (64,22), (64,11) | 4 | 4 | `{25, 12, 22, 11, 64}` |
  | **Pass 2 (i=1)** | (25,12), (25,22), (25,11) | 3 | 3 | `{12, 22, 11, 25, 64}` |
  | **Pass 3 (i=2)** | (12,22), (22,11) | 2 | 1 | `{12, 11, 22, 25, 64}` |
  | **Pass 4 (i=3)** | (12,11) | 1 | 1 | `{11, 12, 22, 25, 64}` |
  | **Total** | 4 passes | 10 | 9 | **Sorted!** |
  * **Stability Justification:** Bubble sort is **STABLE**. Swaps occur strictly on `arr[j] > arr[j + 1]`. Identical elements are never swapped past each other.
  * **Suggested Optimization:** Adaptive boolean flag `swapped` stops execution in O(n) time if a pass completes with 0 swaps.
  * **Complexities:** Best Case = O(n) (adaptive) / O(n^2) (standard); Worst Case = O(n^2).

* **5.e Insertion Sort Trace, Stability & Fix on {64, 25, 12, 22, 11}:**
  | Pass | Key Inserted | Comps | Shifts | Array State After Pass |
  | :--- | :--- | :--- | :--- | :--- |
  | **Pass 1 (i=1)** | key = 25 | 1 (25 < 64) | 1 | `{25, 64, 12, 22, 11}` |
  | **Pass 2 (i=2)** | key = 12 | 2 (12 < 64, 12 < 25) | 2 | `{12, 25, 64, 22, 11}` |
  | **Pass 3 (i=3)** | key = 22 | 2 (22 < 64, 22 < 25, stop > 12) | 2 | `{12, 22, 25, 64, 11}` |
  | **Pass 4 (i=4)** | key = 11 | 4 (11 < 64, 11 < 25, 11 < 22, 11 < 12) | 4 | `{11, 12, 22, 25, 64}` |
  | **Total** | 4 passes | 10 | 9 | **Sorted!** |
  * **Stability Justification:** Insertion sort is **STABLE**. The shift condition `arr[j] > key` moves only strictly greater elements; duplicate keys stop shifting, preserving relative order.
  * **Suggested Optimization:** Binary Insertion Sort uses binary search to find the insertion position in O(log n) comparisons, reducing comparisons to O(n log n) (shifts remain O(n^2)).
  * **Complexities:** Best Case = O(n) (already sorted); Worst Case = O(n^2) (reverse sorted).
