# Day 9 Teacher Script & Study Guide (90 Minutes) — Arrays with Functions, Min/Max, Search & 2D Arrays (Beginner Friendly)

**Audience:** Beginner & non-IT/non-CS students (plain English, everyday analogies, short & simple C programs, standard C17)  
**Companion Deck:** [Day9_Arrays_Functions_2DArrays_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/Day9_Arrays_Functions_2DArrays_Presentation.html) (`F` Fullscreen, `T` Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [ArrayWithFunctionDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/ArrayWithFunctionDemo.c), [MinMaxArrayDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/MinMaxArrayDemo.c), [SearchArrayDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/SearchArrayDemo.c), [TwoDArrayBasicsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/TwoDArrayBasicsDemo.c), [TwoDArrayInputSumDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/TwoDArrayInputSumDemo.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Quick recap of 1D arrays + today's 4 simple goals |
| **04–11 min** | 2 | Arrays with Functions | Passing `marks` & `5`, Room Key vs. Photocopy (`ArrayWithFunctionDemo.c`) |
| **11–18 min** | 3 | Interactive Func Lab | Step-by-step visual trace of `addFive(marks, 5)` |
| **18–25 min** | 4 | Min & Max in Array | Simple `findMin()` & `findMax()` functions; never start at `0` (`MinMaxArrayDemo.c`) |
| **25–32 min** | 5 | Interactive Min/Max Lab | Visual trace on negative numbers `[-10, -50, -3, -20]` and positives |
| **32–40 min** | 6 | Search Element in Array | Mailbox analogy (Linear Search), returning index or `-1` (`SearchArrayDemo.c`) |
| **40–47 min** | 7 | Interactive Search Lab | Visual trace of searching `23` (found) vs. `99` (returns `-1`) |
| **47–55 min** | 8 | Intro to 2D Arrays | Table / seating chart analogy (`int grid[2][3]`), Row FIRST, Col SECOND |
| **55–63 min** | 9 | 2D Access & Printing | Visual grid coordinates & nested `for` loops (`TwoDArrayBasicsDemo.c`) |
| **63–72 min** | 10 | Interactive 2D Lab | Step-by-step nested loop trace across all 6 cells |
| **72–80 min** | 11 | 2D Input & Sums | Reading with `scanf("%d", &table[r][c])`, Row Sum & Total Sum (`TwoDArrayInputSumDemo.c`) |
| **80–85 min** | 12 | Top 6 Day 9 Mistakes | `return -1` inside loop, `min=0`, missing `size`, `[row][col]` order, missing `&` |
| **85–90 min** | 13 | Mini-Lab, Exit Quiz & H.W | Simple practice tasks, 5-question verbal check, Day 9 homework |

---

## Slide-by-Slide Teaching Guide (Non-CS Friendly)

### Part 1: Continuing 1D Arrays with Functions (00–18 min)

#### Slide 1 — Roadmap (00–04 min)
- **Bridge from Day 8:**
  - *"Yesterday we learned that a 1D array is like a row of numbered lockers. Today we practice three super useful jobs on those lockers—updating them inside a function, finding the smallest & largest number, and searching for a value—and then we take one step up to 2D Arrays (tables with rows and columns)."*
- **Ask the class:** *"Quick warm-up from yesterday: In `int marks[5]`, what is the index of the first locker and the last locker?"* *(Answer: `0` and `4`!)*

#### Slide 2 — Passing a 1D Array to a Function (`ArrayWithFunctionDemo.c`) (04–11 min)
- **Demo file:** [ArrayWithFunctionDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/ArrayWithFunctionDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra ArrayWithFunctionDemo.c -o demo1 && ./demo1`
- **Everyday Analogy ("Photocopy vs. Room Key"):**
  - When you pass a normal `int` variable to a function, C hands it a photocopy (original does not change).
  - When you pass an array (`addFive(marks, 5);`), C hands the function the **room key to the real lockers**—so changes inside `addFive` update `marks` back in `main()`!
  - Always pass `size` (`5`) as the second argument so the `for` loop knows when to stop.
- **Ask the class:** *"Why do we pass TWO things to `addFive(marks, 5)` — both the array name AND the number `5`?"*

#### Slide 3 — Interactive Lab: Function Changing an Array (11–18 min)
- Click **Step →** through `addFive(marks, 5)` and watch `marks[0..4]` change live from `[60, 70, 80, 90, 50]` to `[65, 75, 85, 95, 55]`.
- **Ask the class:** *"After `addFive(marks, 5)` finishes, what will `marks[0]` and `marks[4]` be in `main()`?"* *(Answer: `65` and `55`!)*

---

### Part 2: Finding Min & Max in an Array (18–32 min)

#### Slide 4 — Finding Min & Max with Functions (`MinMaxArrayDemo.c`) (18–25 min)
- **Demo file:** [MinMaxArrayDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/MinMaxArrayDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra MinMaxArrayDemo.c -o demo2 && ./demo2`
- **Keep It Simple:**
  1. Read `n` numbers into `int arr[50];`.
  2. Call `findMin(arr, n)` and `findMax(arr, n)`.
  3. **Golden Rule:** Always start `int min = arr[0];` and `int max = arr[0];` (never `0`!), then loop from `i = 1` to `n - 1`.
- **Ask the class:** *"Suppose all numbers entered are negative: `-10, -50, -3, -20`. Why would starting `max = 0` give the wrong answer?"* *(Answer: Because `0` is bigger than all negative numbers, so `0` would wrongly win even though `0` wasn't entered!)*

#### Slide 5 — Interactive Lab: Min & Max Tracer (25–32 min)
- Run **Mode 1 (Negatives `[-10, -50, -3, -20]`)** first, then **Mode 2 (Positives `[25, 12, 70, 5]`)**.
- **Ask the class:** *"Why does the `for` loop start at `i = 1` instead of `i = 0` inside `findMin` and `findMax`?"* *(Answer: Because `arr[0]` was already used as our starting `min` and `max`!)*

---

### Part 3: Searching an Element in an Array (32–47 min)

#### Slide 6 — Linear Search (`SearchArrayDemo.c`) (32–40 min)
- **Demo file:** [SearchArrayDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/SearchArrayDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra SearchArrayDemo.c -o demo3 && ./demo3`
- **Everyday Analogy ("Checking Mailboxes Left to Right"):**
  - Start at `i = 0` and check each box: `if (arr[i] == target) return i;`.
  - If the loop checks every box and never finds `target`, `return -1;` **after** the loop ends.
- **Ask the class:** *"Why do we return `-1` when the number is not found, instead of returning `0`?"* *(Answer: Because `0` is a valid index—the very first element!)*

#### Slide 7 — Interactive Lab: Linear Search Tracer (40–47 min)
- Step through **Mode 1 (`23` — Found at index 3)** and **Mode 2 (`99` — Checks all 6, returns `-1`)**.
- **Ask the class:** *"If `23` is at index `3`, how many boxes did `searchElement()` check before stopping?"* *(Answer: 4 boxes—indices `0, 1, 2, 3`!)*

---

### Part 4: Introduction to 2D Arrays (47–80 min)

#### Slide 8 — What Is a 2D Array? (47–55 min)
- **Everyday Analogy ("Excel Sheet / Cinema Seating Chart"):**
  - 1D array = **1 row** (`int row[3]`).
  - 2D array = **Rows AND Columns** (`int grid[2][3]`).
  - **Order Rule:** Always **`[ROW][COLUMN]`**!
- **Ask the class:** *"In `int seats[3][4];`, how many rows are there, and how many seats are in each row?"* *(Answer: 3 rows, 4 seats per row = 12 total seats!)*

#### Slide 9 — Accessing, Updating & Printing a 2D Array (`TwoDArrayBasicsDemo.c`) (55–63 min)
- **Demo file:** [TwoDArrayBasicsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/TwoDArrayBasicsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra TwoDArrayBasicsDemo.c -o demo4 && ./demo4`
- **Connect to Day 5 Nested Loops:**
  - Outer loop picks the **row** (`for (int row = 0; row < 2; row++)`).
  - Inner loop walks across every **column** (`for (int col = 0; col < 3; col++)`).
  - Put `printf("\n");` right after the inner loop so each row prints on a new line!
- **Ask the class:** *"Why do we put `printf("\n");` after the INNER loop instead of inside the inner loop?"* *(Answer: If we put `\n` inside the inner loop, every single number would print on its own line instead of looking like a table!)*

#### Slide 10 — Interactive Lab: Nested Loop 2D Grid Tracer (63–72 min)
- Step slowly through all 6 cells `(0,0) → (0,1) → (0,2) → (1,0) → (1,1) → (1,2)` and show how `col` resets to `0` each time `row` moves down.
- **Ask the class:** *"For a `2x3` grid, how many times does the inner line (`total = total + grid[row][col]`) run in total?"* *(Answer: `2 × 3 = 6` times!)*

#### Slide 11 — Reading Values into a 2D Array & Finding Sums (`TwoDArrayInputSumDemo.c`) (72–80 min)
- **Demo file:** [TwoDArrayInputSumDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%209/TwoDArrayInputSumDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra TwoDArrayInputSumDemo.c -o demo5 && ./demo5`
- **Point out 3 simple things:**
  1. `scanf("%d", &table[r][c]);` needs the `&` sign.
  2. `int rowSum = 0;` is placed **inside** the outer `r` loop so it resets to `0` for each row.
  3. `int total = 0;` is placed **before** both loops so it adds all 6 values together.
- **Ask the class:** *"In `TwoDArrayInputSumDemo.c`, why do we put `int rowSum = 0;` INSIDE the outer `row` loop instead of before the outer loop?"*

---

### Part 5: Mistakes, Mini-Lab & Homework (80–90 min)

#### Slide 12 — Top 6 Day 9 Mistakes (80–85 min)
1. Putting `else return -1;` inside the search loop (stops after checking only index `0`!).
2. Starting `min = 0` or `max = 0` instead of `arr[0]`.
3. Forgetting to pass `int size` alongside `int arr[]`.
4. Swapping `[row][col]` order when declaring or accessing a 2D array.
5. Forgetting `&` in `scanf("%d", &table[r][c]);`.
6. Forgetting `printf("\n");` after the inner loop when printing a 2D grid.

#### Slide 13 — Mini-Lab, Exit Quiz & Homework (85–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile and run all 5 Day 9 demos (`demo1` to `demo5`).
  2. In `ArrayWithFunctionDemo.c`, write a `void doubleAll(int arr[], int size)` function and call it in `main()`.
  3. In `TwoDArrayBasicsDemo.c`, change the grid to `3` rows × `2` columns and print it.
- **5-Question Verbal Exit Quiz:**
  1. If a function changes `arr[0] = 100`, does `main()`'s array change too? *(Yes!)*
  2. Why should `findMin` and `findMax` start at `arr[0]` instead of `0`? *(So negative numbers or numbers all above `0` still work correctly.)*
  3. What does `searchElement()` return if the number is missing, and why? *(`-1`, because `0` is a real index.)*
  4. In `int grid[3][4]`, which number is rows and which is columns? *(3 rows, 4 columns.)*
  5. How many loops do we use to print a 2D array? *(2 nested loops: outer for rows, inner for columns.)*
- **Homework (`Day 9`):**
  1. `count_even_fn.c`: Write `int countEven(int arr[], int n)` and return how many numbers in the array are even.
  2. `search_user.c`: Ask the user to enter `5` numbers into an array, then ask for one number to search and print whether it was found.
  3. `grid_max.c`: Find and print the largest number in a `2x3` 2D array.
  4. `student_marks.c`: Store marks for `3` students across `3` subjects in a `int marks[3][3]` array and print each student's total marks.
