# Day 12 Teacher Script & Study Guide (90 Minutes) — Double Pointers, Functions, 2D Arrays & Dynamic Memory in C (Beginner Friendly)

**Audience:** Beginner & non-IT/non-CS students (plain English, everyday analogies, short & simple C programs, standard C17)  
**Companion Deck:** [Day12_Pointers_DynamicMemory_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/Day12_Pointers_DynamicMemory_Presentation.html) (`F` Fullscreen, `T` Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [PointerToPointerDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/PointerToPointerDemo.c), [PointersWithFunctionsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/PointersWithFunctionsDemo.c), [PointersFor2DArraysDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/PointersFor2DArraysDemo.c), [MallocCallocFreeDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/MallocCallocFreeDemo.c), [DynamicArrayReallocDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/DynamicArrayReallocDemo.c), [Dynamic2DArrayDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/Dynamic2DArrayDemo.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–05 min** | 1 | Roadmap | Bridge from Day 11 (`&`, `*`, `p++`) and explain why `int **` moved into today's class |
| **05–13 min** | 2 | Pointer to Pointer (`**`) | Extracted from Day 11 using strings array: `char *names[3]`, `char **pp = names;`, `*pp` (string) vs `**pp` (char) (`PointerToPointerDemo.c`) |
| **13–23 min** | 3 | Pointers with Functions | Multiple outputs (`getMinMax`), 1D arrays (`int *`), redirecting pointers with `int **` (`PointersWithFunctionsDemo.c`) |
| **23–33 min** | 4 | Pointers for 2D Arrays | Row-major RAM layout, `int (*rowPtr)[3]`, `*(*(rowPtr + r) + c)`, passing 2D arrays (`PointersFor2DArraysDemo.c`) |
| **33–41 min** | 5 | Interactive Lab 1 | Step-by-step tracer for `redirectPointer(&ptr, &b)` and `rowPtr++` (`+12` bytes) |
| **41–49 min** | 6 | Stack vs. Heap | Fixed lockers vs. renting warehouse space on demand (`<stdlib.h>`) |
| **49–58 min** | 7 | `malloc`, `calloc`, `free` | Raw vs. zero-initialized Heap blocks, `NULL` checks, `free(p); p = NULL;` (`MallocCallocFreeDemo.c`) |
| **58–67 min** | 8 | 1D Dynamic Arrays & `realloc` | Runtime array size `n`, growing safely with `temp = realloc(...)` (`DynamicArrayReallocDemo.c`) |
| **67–75 min** | 9 | 2D Dynamic Arrays (`int **`) | 2-step allocation (`matrix[r] = malloc(...)`) and reverse-order `free()` (`Dynamic2DArrayDemo.c`) |
| **75–81 min** | 10 | Interactive Lab 2 | Heap Explorer comparing `malloc(3)`, `calloc(3)`, `realloc(5)`, and `free()` |
| **81–84 min** | 11 | Cheat Sheet | Quick syntax table for `int **`, `int (*p)[3]`, `malloc`, `calloc`, `realloc`, `free` |
| **84–87 min** | 12 | Top 6 Mistakes | Memory leaks, dangling pointers, unsafe `realloc`, uninitialized `malloc`, `int *p[3]` vs `int (*p)[3]`, wrong 2D free order |
| **87–90 min** | 13 | Mini-Lab, Quiz & H.W | Running `demo1`–`demo6`, 5-question verbal exit check, Day 12 homework |

---

## Slide-by-Slide Teaching Guide (Non-CS Friendly)

### Part 1: Double Pointers, Functions & 2D Arrays (00–41 min)

#### Slide 1 — Roadmap (00–05 min)
- **Bridge from Day 11:**
  - *"Yesterday we learned how `&` finds a variable's locker number, `*` opens that locker, and `p++` steps to the next item. Today we pick up Pointer-to-Pointer (`int **`) from yesterday's plan and immediately see WHY it exists—for functions, 2D arrays, and Dynamic Memory!"*
- **Ask the class:** *"Quick recap from Day 11: If `int x = 10;` and `int *p = &x;`, what does `*p = 25;` do?"* *(Answer: It changes `x` to `25`!)*

#### Slide 2 — Pointer to Pointer with a Strings Array (`PointerToPointerDemo.c`) (05–13 min)
- **Demo file:** [PointerToPointerDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/PointerToPointerDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra PointerToPointerDemo.c -o demo1 && ./demo1`
- **Everyday Analogy ("Directory of Bookmarks"):**
  - Each string in `char *names[3] = {"Alice", "Bob", "Charlie"};` is already a `char *` pointer pointing to its first letter.
  - `char **pp = names;` holds the address of `names[0]` (a pointer to a pointer!).
- **Count the stars to count the hops:**
  - `pp` → address of `names[0]`
  - `*pp` → 1 hop → `"Alice"` (a `char *` string, printed with `%s`)
  - `**pp` → 2 hops → `'A'` (the first `char`, printed with `%c`)
  - `*(pp + 1)` → `"Bob"`, and `*pp = "Zara";` updates `names[0]` to point to `"Zara"`.
- **Real-world note:** This is also how `char **argv` works in `int main(int argc, char **argv)`!
- **Ask the class:** *"In `char *names[3] = {"Alice", "Bob", "Charlie"}; char **pp = names;`, what does `*pp` print vs. `**pp`?"* *(Answer: `*pp` prints the whole string `"Alice"`; `**pp` prints the first character `'A'`!)*

#### Slide 3 — Pointers with Functions (`PointersWithFunctionsDemo.c`) (13–23 min)
- **Demo file:** [PointersWithFunctionsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/PointersWithFunctionsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra PointersWithFunctionsDemo.c -o demo2 && ./demo2`
- **Key Patterns:**
  1. **Multiple Outputs (`int *`):** `return` only gives 1 answer back, so `getMinMax(scores, 4, &low, &high)` writes two results back into `main()`.
  2. **Array Modification (`int *`):** `doubleValues(int *arr, int n)` walks elements with `*(arr + i)`.
  3. **Redirecting a Pointer (`int **`):** `redirectPointer(&ptr, &b)` lets a function change *where* `ptr` points (and `safeReset(&ptr)` sets `ptr = NULL;`).
- **Danger Rule:** Never `return &localVar;` from a function because Stack variables vanish when the function finishes.
- **Ask the class:** *"Why did `redirectPointer(&ptr, &b)` need `int **pp` instead of `int *p`?"* *(Answer: Passing `ptr` only sends a copy of the address inside `ptr`; passing `&ptr` sends `ptr`'s own address so `*pp = newTarget` modifies `ptr` itself!)*

#### Slide 4 — Pointers for 2D Arrays (`PointersFor2DArraysDemo.c`) (23–33 min)
- **Demo file:** [PointersFor2DArraysDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/PointersFor2DArraysDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra PointersFor2DArraysDemo.c -o demo3 && ./demo3`
- **Point out:**
  1. In RAM, `int grid[2][3]` is stored **row-by-row** (6 consecutive ints, +4 bytes each).
  2. `int (*rowPtr)[3] = grid;` is a **pointer to a row of 3 ints** (`12` bytes), so `rowPtr + 1` jumps straight to Row 1!
  3. `*(*(rowPtr + r) + c)` is the exact pointer form of `grid[r][c]`.
  4. Function signature `int sumMatrix(int (*mat)[3], int rows)` is identical to `int sumMatrix(int mat[][3], int rows)`.
  5. Clarify parentheses: `int (*p)[3]` (1 pointer to a 3-int row) vs `int *p[3]` (array of 3 `int *` pointers).
- **Ask the class:** *"If `int (*rowPtr)[3] = grid;` starts at `0x2000` and `sizeof(int)` is 4, what address is `rowPtr + 1`?"* *(Answer: `0x200C`, because `3 × 4 = 12` bytes = `0xC`!)*

#### Slide 5 — Interactive Lab 1: Double Pointer & 2D Row-Pointer Tracer (33–41 min)
- Step through **Mode 1 (`int ** Redirect`)** and **Mode 2 (`2D Row Pointer`)**.
- **Ask the class:** *"In Mode 1 Step 4, why did `*pp = newTarget;` change `ptr` instead of changing `a`?"* *(Answer: Because `pp` holds `&ptr` (`0x1008`), so `*pp` visits `ptr`'s locker!)*

---

### Part 2: Dynamic Memory Allocation & Dynamic Arrays (41–81 min)

#### Slide 6 — Stack vs. Heap: Why Dynamic Memory? (41–49 min)
- **Everyday Analogy ("Pre-Booked Hotel Room vs. On-Demand Storage Unit"):**
  - **Stack:** Fixed size decided upfront (`int a[100];`)—wastes space if small, overflows if too big, and vanishes when the function exits.
  - **Heap (`#include <stdlib.h>`):** Request the exact number of bytes at runtime, resize it later, and keep it alive until you explicitly release it.
- **Ask the class:** *"If a user says they have 5 students today and 5,000 tomorrow, what is wrong with hardcoding `int marks[100];`?"* *(Answer: It wastes memory for 5 students and cannot hold 5,000!)*

#### Slide 7 — `malloc`, `calloc`, and `free` (`MallocCallocFreeDemo.c`) (49–58 min)
- **Demo file:** [MallocCallocFreeDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/MallocCallocFreeDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra MallocCallocFreeDemo.c -o demo4 && ./demo4`
- **Compare `malloc` vs. `calloc`:**
  - `malloc(3 * sizeof(int))`: 1 argument (total bytes), fast, leaves old memory untouched (write before reading!).
  - `calloc(3, sizeof(int))`: 2 arguments (`count`, `itemSize`), sets every byte to `0`.
- **Two Safety Habits:**
  1. Always check `if (ptr == NULL)` right after allocating.
  2. Always run `free(ptr); ptr = NULL;` when finished.
- **Ask the class:** *"What is the main difference between `malloc(3 * sizeof(int))` and `calloc(3, sizeof(int))`?"* *(Answer: `malloc` takes total bytes and leaves uninitialized garbage; `calloc` takes count and size and fills every byte with `0`!)*

#### Slide 8 — 1D Dynamic Arrays & Resizing with `realloc` (`DynamicArrayReallocDemo.c`) (58–67 min)
- **Demo file:** [DynamicArrayReallocDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/DynamicArrayReallocDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra DynamicArrayReallocDemo.c -o demo5 && ./demo5` (enter e.g. `3`)
- **Key Steps:**
  1. Read `n` at runtime and allocate `int *arr = malloc((size_t)n * sizeof(int));`.
  2. Use `arr[i]` normally.
  3. Grow with `int *temp = realloc(arr, (size_t)newSize * sizeof(int));`.
  4. Check `if (temp == NULL)` before setting `arr = temp;`!
- **Ask the class:** *"Why should we store the return value of `realloc(arr, ...)` in a `temp` pointer before updating `arr`?"* *(Answer: If `realloc` fails and returns `NULL`, overwriting `arr` directly would lose the address of our existing data and cause a memory leak!)*

#### Slide 9 — 2D Dynamic Arrays Using `int **` (`Dynamic2DArrayDemo.c`) (67–75 min)
- **Demo file:** [Dynamic2DArrayDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2012/Dynamic2DArrayDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra Dynamic2DArrayDemo.c -o demo6 && ./demo6`
- **Tie Everything Together:**
  1. Step 1: Allocate spine of `rows` pointers: `int **matrix = malloc(rows * sizeof(int *));`
  2. Step 2: Allocate each row: `matrix[r] = malloc(cols * sizeof(int));`
  3. Step 3: Access elements with `matrix[r][c]`.
  4. Step 4: Free in **reverse order** — `free(matrix[r]);` for every row first, then `free(matrix); matrix = NULL;`.
- **Ask the class:** *"Why must we free each `matrix[r]` in a loop BEFORE calling `free(matrix)`?"* *(Answer: Because `matrix` holds the addresses of the rows—if you free `matrix` first, you can no longer safely read `matrix[r]` to free the rows!)*

#### Slide 10 — Interactive Lab 2: Heap Memory Explorer (75–81 min)
- Click through `1. malloc(3)`, `2. calloc(3)`, `3. realloc(5)`, and `4. free() + NULL`.
- **Ask the class:** *"After calling `free(arr); arr = NULL;`, what happens if you accidentally call `free(arr);` a second time?"* *(Answer: Nothing bad! `free(NULL)` is safely a no-op in C—another reason to set `arr = NULL;`!)*

---

### Part 3: Reference, Mistakes, Mini-Lab & Homework (81–90 min)

#### Slide 11 — Day 12 Cheat Sheet (81–84 min)
- Review the 7 rows (`int **pp`, `void fn(int **pp)`, `int (*rowPtr)[3]`, `malloc`, `calloc`, `realloc`, `free`) and reinforce: **Every `malloc` / `calloc` needs a matching `free`.**

#### Slide 12 — Top 6 Day 12 Mistakes (84–87 min)
1. Forgetting `free()` (Memory Leak)
2. Using a pointer after `free(p)` (Dangling Pointer — always set `p = NULL;`)
3. Writing `arr = realloc(arr, ...)` without a `temp` pointer
4. Reading uninitialized `malloc` memory before assigning values
5. Confusing `int *p[3]` (3 pointers) with `int (*p)[3]` (1 pointer to a 3-int row)
6. Calling `free(matrix)` before freeing each `matrix[r]` row

#### Slide 13 — Mini-Lab, Exit Quiz & Homework (87–90 min)
- **In-Class Mini-Lab:**
  1. Compile & run `demo1` through `demo6`.
  2. In `DynamicArrayReallocDemo.c`, change `newSize = n + 2;` to `newSize = n * 2;` and verify the extra slots initialize cleanly.
  3. In `Dynamic2DArrayDemo.c`, change `rows = 3; cols = 4;` and compute the sum of all 12 elements.
- **5-Question Verbal Exit Quiz:**
  1. Which header provides `malloc`, `calloc`, `realloc`, and `free`? *(`<stdlib.h>`)*
  2. Why pass `int **` to a function? *(To change which address the caller's pointer holds)*
  3. In `int (*p)[3] = grid;`, what does `p + 1` skip? *(1 full row of 3 ints)*
  4. Which allocator sets all allocated bytes to `0`? *(`calloc`)*
  5. What order do we free a dynamic 2D `int **` matrix? *(Free each row first, then free the outer array)*
- **Homework (`Day 12`):**
  1. `swap_pointers.c`: Write `void swapPtrs(int **a, int **b)` to swap where two `int *` pointers point.
  2. `matrix_row_sum.c`: Pass a `3x4` 2D array to a function using `int (*mat)[4]` and print each row's sum.
  3. `dynamic_avg.c`: Ask the user for `n`, allocate a `float` array with `malloc`, read scores, print the average, and `free`.
  4. `grow_list.c`: Start with `calloc(2, sizeof(int))`, grow to 5 ints using `realloc` + `temp`, print all 5, and `free`.
