# Day 8 Teacher Script & Study Guide (90 Minutes) — Variadic Functions (Cont.) & 1-Dimensional Arrays (Beginner Friendly)

**Audience:** Beginner & non-IT/non-CS students (plain English, everyday analogies, small code examples, standard C17)  
**Companion Deck:** [Day8_Variadic_And_1DArrays_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/Day8_Variadic_And_1DArrays_Presentation.html) (`F` Fullscreen, `T` Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [VariadicFunctionsContDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/VariadicFunctionsContDemo.c), [ArrayBasicsAndIODemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayBasicsAndIODemo.c), [ArrayMinMaxDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayMinMaxDemo.c), [ArrayFunctionsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayFunctionsDemo.c), [ArrayOperationsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayOperationsDemo.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Bridging from Day 7 Variadic Functions to 1D Arrays |
| **04–11 min** | 2 | Variadic Functions (Cont.) | `<stdarg.h>` recap, sentinel `-1` stop, returning Min & Max via pointers (`VariadicFunctionsContDemo.c`) |
| **11–18 min** | 3 | Interactive Variadic Lab | Step-by-step trace of `sumUntilStop` and `findMinMaxVar` + "Why Arrays?" bridge |
| **18–25 min** | 4 | 1D Array Declaration | "Row of Numbered Lockers" analogy, 4 init styles & `sizeof` length trick |
| **25–32 min** | 5 | Accessing & Updating | 0-based indexing (`0` to `n-1`), contiguous RAM addresses, out-of-bounds warning |
| **32–40 min** | 6 | Reading & Processing | `scanf("%d", &scores[i])`, `for` loops, sum, `(double)` average, pass count (`ArrayBasicsAndIODemo.c`) |
| **40–47 min** | 7 | Min & Max in an Array | Seeding `min`/`max` with `numbers[0]`, loop from `i = 1`, tracking indices (`ArrayMinMaxDemo.c`) |
| **47–55 min** | 8 | Interactive Min/Max Lab | Visual locker scan on negative numbers `[-12, -45, -3, -89, -20]` vs positives |
| **55–63 min** | 9 | Passing Array to Function | Address passing vs copy, why `size` is required, `const int arr[]` (`ArrayFunctionsDemo.c`) |
| **63–70 min** | 10 | Interactive Array-Func Lab | Live trace of `addGraceMarks(marks, 5, bonus)` editing `main()`'s original lockers |
| **70–80 min** | 11 | Copy, Search & Count | Element-by-element copy (why `b = a` fails), Linear Search (`-1`), Even/Odd count (`ArrayOperationsDemo.c`) |
| **80–85 min** | 12 | Top 6 Day 8 Mistakes | Off-by-one, `min=0` trap, missing `&` in `scanf`, `b = a`, `sizeof(arr)` in functions |
| **85–90 min** | 13 | Mini-Lab, Exit Quiz & H.W | Compiling all 5 demos, 5-question verbal exit check, Day 8 homework |

---

## Slide-by-Slide Teaching Guide (Non-CS Friendly)

### Part 1: Continuing Variadic Functions Left from Day 7 (00–18 min)

#### Slide 1 — Roadmap (00–04 min)
- **Bridge from Day 7:**
  - *"Yesterday we saw how `...` lets a function accept a flexible number of inputs. Today we finish two extra variadic tricks, and then solve a bigger question: what if we need to store 50 numbers typed by the user and reuse them across multiple tasks?"*
- **Ask the class:** *"Imagine storing 50 student test scores. Would you rather create 50 separate variables (`s1, s2, ... s50`) or ONE numbered row of boxes?"*

#### Slide 2 — Variadic Functions Recap & New Patterns (`VariadicFunctionsContDemo.c`) (04–11 min)
- **Demo file:** [VariadicFunctionsContDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/VariadicFunctionsContDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra VariadicFunctionsContDemo.c -o demo1 && ./demo1`
- **Walk through:**
  1. Quick 4-macro reminder: `va_list`, `va_start`, `va_arg`, `va_end`.
  2. **Sentinel-Based Variadic (`sumUntilStop`):** Instead of passing a count first, end the list with `-1` as a stop sign (`sumUntilStop(10, 25, 15, -1)`).
  3. **Combining Day 6 Pointers + Day 7 `...` (`findMinMaxVar`):** Pass `&lowest, &highest` before `count, ...` so one variadic function sends back **both** Min and Max!
  4. **Promotion Reminder:** `float` promotes to `double`, `char`/`short` promote to `int` inside `...`.
- **Ask the class:** *"In `findMinMaxVar(int *outMin, int *outMax, int count, ...)`, which parameter do we pass to `va_start()`?"* *(Answer: `count`—because it is the LAST named parameter before `...`!)*

#### Slide 3 — Interactive Lab: Variadic Continuation Tracer (11–18 min)
- Step through **Mode 1 (`sumUntilStop`)** and **Mode 2 (`findMinMaxVar`)** in the deck.
- **Bridge to Part 2:** Point out that `...` only works for values typed directly in your C code—you cannot read 50 `scanf` inputs into `...`. That motivates **1D Arrays**!
- **Ask the class:** *"If you call `sumUntilStop(10, 25)` and forget the `-1` at the end, what goes wrong?"* *(Answer: The `while (1)` loop keeps reading random leftover memory past `25`!)*

---

### Part 2: 1-Dimensional Arrays — Declaration, Accessing, Reading & Processing (18–40 min)

#### Slide 4 — Declaration & Initialization (18–25 min)
- **Everyday Analogy ("Row of Numbered Lockers"):**
  - A **1D Array** is a row of lockers sitting side-by-side in memory, sharing **one name** and **one data type**.
- **4 Ways to Declare & Initialize:**
  - `int ages[5];` → 5 lockers with **garbage** inside (never read before filling!).
  - `int marks[5] = {80, 90, 75, 88, 92};` → full initialization.
  - `int partial[5] = {10, 20};` → first 2 filled, remaining 3 automatically set to `0`.
  - `int zeros[5] = {0};` → fast shortcut to set all elements to `0`.
  - `int primes[] = {2, 3, 5};` → compiler counts `3` elements; find length via `sizeof(primes) / sizeof(primes[0])`.
- **Ask the class:** *"If we declare `int partial[5] = {10, 20};`, what value does C automatically put in `partial[2]`, `partial[3]`, and `partial[4]`?"* *(Answer: `0`!)*

#### Slide 5 — Accessing & Updating Elements (25–32 min)
- **Key Rules:**
  - **0-Based Indexing:** Locker numbers start at `0` and end at `size - 1`.
  - **Contiguous RAM:** Notice in `ArrayBasicsAndIODemo.c` how `&ages[0]`, `&ages[1]`, `&ages[2]` increase by **4 bytes** each (`sizeof(int)`).
  - **Updating:** `ages[2] = 30;` overwrites just that single locker.
  - **Out-of-Bounds Danger:** `ages[5]` is NOT inside a size-5 array! C does not check bounds automatically.
- **Ask the class:** *"For an array `int ages[5]`, what is the index of the FIRST element, and what is the index of the LAST element?"* *(Answer: `0` and `4`!)*

#### Slide 6 — Reading Values (`scanf`) & Processing with Loops (`ArrayBasicsAndIODemo.c`) (32–40 min)
- **Demo file:** [ArrayBasicsAndIODemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayBasicsAndIODemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra ArrayBasicsAndIODemo.c -o demo2 && ./demo2`
- **Highlight:**
  1. Reserve a safe `MAX_CAPACITY` (e.g., `10`), read `n`, and validate `1 <= n <= MAX_CAPACITY`.
  2. Read inputs using `scanf("%d", &scores[i]);` — the `&` gives the address of locker `i`.
  3. Process in a `for (int i = 0; i < n; i++)` loop: print every item, accumulate `sum`, compute `(double)sum / n`, and count passing scores (`>= 40`).
- **Ask the class:** *"Why must we write `scanf("%d", &scores[i]);` with an `&` sign before `scores[i]`?"* *(Answer: Because `scores[i]` is a single `int` value, and `scanf` needs its memory address `&scores[i]` to store the typed number.)*

---

### Part 3: Program to Find Min & Max in an Array (40–55 min)

#### Slide 7 — Finding Min & Max (`ArrayMinMaxDemo.c`) (40–47 min)
- **Demo file:** [ArrayMinMaxDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayMinMaxDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra ArrayMinMaxDemo.c -o demo3 && ./demo3`
- **The Golden Rule:**
  - **NEVER** initialize `minVal = 0` or `maxVal = 0`!
  - Always initialize `minVal = numbers[0]; maxVal = numbers[0];` and loop from `i = 1` to `n - 1`.
  - Track `minIdx` and `maxIdx` too so we know *where* the min and max live.
- **Ask the class:** *"If the array is `{-12, -45, -3, -89, -20}` and we wrongly wrote `int maxVal = 0;`, what would `maxVal` print at the end?"* *(Answer: `0`—even though `0` is not even in the array!)*

#### Slide 8 — Interactive Lab: Min & Max Locker Tracer (47–55 min)
- Run **Mode 1 (Negatives `[-12, -45, -3, -89, -20]`)** first, then **Mode 2 (Positives `[34, 12, 85, 7, 50]`)**.
- **Ask the class:** *"Why can the loop start at `i = 1` instead of `i = 0` when finding min and max?"* *(Answer: Because `numbers[0]` was already used to initialize `minVal` and `maxVal`!)*

---

### Part 4: Passing an Array Inside a Function & Making Changes (55–70 min)

#### Slide 9 — Passing Arrays to Functions (`ArrayFunctionsDemo.c`) (55–63 min)
- **Demo file:** [ArrayFunctionsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayFunctionsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra ArrayFunctionsDemo.c -o demo4 && ./demo4`
- **4 Key Points:**
  1. **Arrays automatically pass their starting address (`&marks[0]`):** You do NOT copy all elements, and you do NOT write `&marks`.
  2. **Changes inside the function change `main()`'s original array:** `addGraceMarks(marks, size, bonus)` permanently updates `marks` in `main()`.
  3. **Always pass `int size` as a separate parameter:** Inside `void fn(int arr[], int size)`, `sizeof(arr)` cannot tell the array length!
  4. **Use `const int arr[]` for read-only functions:** Like `printArray` and `calculateSum`, so accidental edits are caught by the compiler.
- **Ask the class:** *"Why do we ALWAYS pass `int size` as a second argument when passing an array to a function?"*

#### Slide 10 — Interactive Lab: Modifying an Array Inside a Function (63–70 min)
- Step through `addGraceMarks(marks, 5, bonus)` and watch `marks[0..4]` change directly while `main()`'s `bonus` stays `5` even when local `b = 99`.
- **Ask the class:** *"If you want a function to double every item in an array, do you need to `return` the array?"* *(Answer: No—because the function already modifies the caller's original array in place!)*

---

### Part 5: Other Essential 1D Array Operations, Mistakes & Wrap-Up (70–90 min)

#### Slide 11 — Copy, Linear Search & Even/Odd Count (`ArrayOperationsDemo.c`) (70–80 min)
- **Demo file:** [ArrayOperationsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%208/ArrayOperationsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra ArrayOperationsDemo.c -o demo5 && ./demo5`
- **3 Core Operations:**
  1. **Copy Element-by-Element (`copyArray`):** Explain why `working = original;` is a compiler error in C—you copy element by element (`dest[i] = src[i]`).
  2. **Linear Search (`linearSearch`):** Check index `0` up to `size - 1`; return `i` immediately on match, or `-1` if not found.
  3. **Count Even/Odd (`countEvenOdd`):** Uses `arr[i] % 2 == 0` and updates `*evenCount`, `*oddCount`.
- **Ask the class:** *"Why does `linearSearch()` return `-1` instead of `0` when a number is not found?"* *(Answer: Because `0` is a valid index—the first element!)*

#### Slide 12 — Top 6 Day 8 Mistakes (80–85 min)
1. Off-by-one loop (`i <= n` reads `arr[n]`, which is out of bounds).
2. Initializing `min = 0` or `max = 0` instead of `arr[0]`.
3. Forgetting `&` in `scanf("%d", &arr[i])`.
4. Writing `b = a;` to copy an array instead of a loop.
5. Using `sizeof(arr) / sizeof(arr[0])` inside a helper function parameter `int arr[]`.
6. Assuming edits to `arr[i]` inside a function stay local (they modify `main()`'s original!).

#### Slide 13 — Mini-Lab, Exit Quiz & Homework (85–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile & run all 5 Day 8 demos (`demo1` through `demo5`).
  2. In `ArrayMinMaxDemo.c`, test all negative numbers (`-12 -45 -3 -89 -20`).
  3. In `ArrayFunctionsDemo.c`, add a `void doubleValues(int arr[], int size)` function and print before/after.
- **5-Question Verbal Exit Quiz:**
  1. How do you signal the end of a sentinel variadic call like `sumUntilStop`? *(Pass a sentinel value like `-1` at the end.)*
  2. What are the first and last valid indices of `int a[8]`? *(`0` and `7`.)*
  3. Why should `min` and `max` start at `arr[0]` instead of `0`? *(Because `0` gives wrong answers when all array elements are negative or all positive > 0.)*
  4. Why do we pass `int size` alongside `int arr[]` into functions? *(Because `arr` inside the function only holds the starting address, not the array length.)*
  5. What does `linearSearch` return when a value is not found, and why? *(`-1`, because `0` is a valid index.)*
- **Homework (`Day 8`):**
  1. `sum_avg_arr.c`: Read `n` item prices into a `double` array, then print the total bill and average price.
  2. `second_largest.c`: Write a program to find the **second largest** distinct number in a 1D `int` array.
  3. `count_target.c`: Write `int countOccurrences(const int arr[], int size, int target)` to count how many times `target` appears.
  4. `replace_negatives.c`: Write `void replaceNegativesWithZero(int arr[], int size)` that updates the original array in place.
