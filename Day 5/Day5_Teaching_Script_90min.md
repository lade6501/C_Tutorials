# Day 5 Teacher Script & In-Depth Study Guide (90 Minutes) — Loops & Jump Statements in C (C17)

**Audience:** Beginner & non-CS C programming students (concept-first explanations, everyday analogies, and step-by-step memory traces; standard C17 types only)  
**Companion Deck:** [Day5_Loops_Control_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/Day5_Loops_Control_Presentation.html) (`F` Fullscreen, `T` Hide/Show Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [WhileDoWhileDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/WhileDoWhileDemo.c), [ForNestedLoopDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/ForNestedLoopDemo.c), [BreakContinueDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/BreakContinueDemo.c), [AtmMenu.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/AtmMenu.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Quick Day 4 recap (`if`/`switch` = choose once) vs Day 5 (repeat automatically) |
| **04–11 min** | 2 | Theory: Why Loops Exist | Repetition flowchart, 4 parts of every loop, infinite-loop cause |
| **11–18 min** | 3 | Theory: `while` vs `do-while` | Entry-controlled (`0+`) vs exit-controlled (`1+`), analogies & comparison |
| **18–26 min** | 4 | Code: `while` & `do-while` | Counting `while`, sentinel `-1`, `do-while` validation, stray `;` trap |
| **26–33 min** | 5 | Theory: `for` Loop Order | Organized counter, exact 4-step trace, choosing `for`/`while`/`do-while` |
| **33–39 min** | 6 | Code: `for` Variations | Count up, countdown, step-by-2, comma operator, forever loops |
| **39–47 min** | 7 | Interactive Loop Tracer | Slow-motion trace of `for`, `while`, `do-while`, `break`, `continue` |
| **47–53 min** | 8 | Theory: Nested Loops | Clock hour/minute analogy, 2D grids, `M × N` work, distinct counters |
| **53–59 min** | 9 | Code: Nested Loops | Triangle & 3×4 multiplication table (`ForNestedLoopDemo.c`) |
| **59–66 min** | 10 | Theory: Jump Statements | `break` vs `continue` vs `return`, `for` vs `while` `continue` behavior |
| **66–73 min** | 11 | Code: Jump Statements | `BreakContinueDemo.c`, safe `while` update, `return` guards & `goto` |
| **73–78 min** | 12 | Top 6 Loop Bugs | Stray `;`, missing update, `<` vs `<=`, missing `do-while ;`, counter reuse |
| **78–85 min** | 13 | Live Code (`AtmMenu.c`) | Combine `do-while` + Day 4 `switch` + `if-else` + `continue` + `return` |
| **85–90 min** | 14 | Mini-Lab, Exit Quiz & H.W | Hands-on tasks, 5-question verbal check, preview of Day 6 Functions |

---

## Slide-by-Slide Teaching Guide & In-Depth Theory

### Part 1: Loop Foundations, `while` & `do-while` (00–28 min)

#### Slide 1 — Roadmap (00–04 min)
- **Bridging from Day 4 for non-CS students:**
  - Yesterday (`if`, `if-else`, `else if`, `switch`) taught the computer how to **choose a path once** and keep walking forward.
  - Today's loops teach the computer how to **walk back up and repeat** a block of instructions until a stopping rule is met.
- **Warmup question:** *"Yesterday we made our program choose between paths using `if` and `switch`. What would you have to do if you wanted to print numbers 1 to 1,000 using only what we knew yesterday?"* (Answer: write 1,000 `printf` lines—impossible if the number `N` comes from the user at run-time!)

#### Slide 2 — Theory: Why Loops Exist & Anatomy of Every Loop (04–11 min)
- **In-Depth Conceptual Theory:**
  - **What is Iteration?** In everyday life, repetition is everywhere: washing each plate in a stack, checking every item on a shopping list, or retrying a wrong password. In programming, repeating a set of steps automatically is called **iteration** (or **looping**).
  - **Why can't we just copy-paste code?** Two reasons:
    1. **Scale:** Repeating something 10,000 times would create massive, unmaintainable files.
    2. **Dynamic counts:** Often you *do not know* how many repeats are needed until the program is already running (e.g., "keep reading numbers until the user types `-1`").
  - **The 4 Essential Ingredients of Every Loop:** No matter whether you use `while`, `do-while`, or `for`, every well-behaved loop has the same four parts:
    1. **Initialization (Start):** Preparing a starting state *before* the loop begins (e.g., `int plate = 1;`).
    2. **Condition (Keep-Going Gate):** A true/false expression checked each round (using C's truthiness rule from Day 3: `0` = false/stop, non-zero = true/keep going).
    3. **Body (The Work):** The statements inside `{ ... }` that actually get repeated.
    4. **Update (Progress Toward Stopping):** Changing something in each round (e.g., `plate++`, or reading the next user input) so the condition eventually becomes false. Without an update, the loop runs forever (**infinite loop**).
  - **Entry-Controlled vs. Exit-Controlled:**
    - **Entry-controlled (`while`, `for`):** Checks the condition *before* entering the body. If the condition is false right from the start, the body executes **0 times**.
    - **Exit-controlled (`do-while`):** Runs the body *first*, then checks the condition at the bottom. Therefore, it executes **at least 1 time**.
- **Ask the class:** *"Imagine washing a stack of 10 dirty plates. What is your 'start', your 'keep-going condition', your 'work', and your 'progress update'?"*

#### Slide 3 — Theory: Entry-Controlled (`while`) vs. Exit-Controlled (`do-while`) (11–18 min)
- **In-Depth Theory (before syntax on Slide 4):**
  - **Analogy ("Ticket Check at the Door" vs. "Try Once, Then Check"):**
    - **Entry-controlled (`while`):** Checks the condition *at the top* before entering the body (`0` or more runs). Like a theater usher checking your ticket at the door—if you don't have one, you enter `0` times.
    - **Exit-controlled (`do-while`):** Runs the body *first*, then checks the condition at the bottom (`1` or more runs). Like unlocking your phone with a PIN—you must type a guess at least once before the phone checks whether it is wrong.

#### Slide 4 — Coding `while` & `do-while` Loops (18–26 min)
- **Demo file:** [WhileDoWhileDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/WhileDoWhileDemo.c)
- **In-Depth Theory:**
  - **Analogy ("Ticket Check at the Door"):** Before you step into a movie hall, the usher checks your ticket. If you don't have one, you enter **0 times**. Similarly, `while (condition)` evaluates `(condition)` at the top *before* each pass.
  - **How the CPU executes `while`:**
    1. Evaluate `condition`.
    2. If `0` (false), skip the `{ ... }` body completely and continue to the line *after* `}`.
    3. If non-zero (true), run every line inside `{ ... }`.
    4. At `}`, jump straight back up to step 1 (`condition`).
  - **Sentinel-Controlled Loops:** A **sentinel value** is a special agreed-upon signal (such as `-1` or `0` or `'q'`) that means "I'm done entering data." Notice why `while` fits sentinels cleanly: we read the first number *before* the loop (or inside the condition `while (scanf("%d", &num) == 1 && num != -1)`), so if the user immediately types `-1`, `sum` isn't corrupted and the body runs 0 times.
  - **Why Infinite Loops Happen:**
    - Forgetting `i++` inside the body leaves `i` stuck at `1` forever (`1 <= 5` stays true forever).
    - Writing `while (i <= 5);` puts an empty null statement `;` as the body—C spins on the empty `;` forever and never reaches `{ printf(...); i++; }`!
- **Ask the class:** *"If `int i = 10;` and we run `while (i < 5) { printf(\"Hi\"); i++; }`, how many times does `Hi` print?"*

- **Additional `do-while` notes (`WhileDoWhileDemo.c`):**
- **Demo file:** [WhileDoWhileDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/WhileDoWhileDemo.c)
- **In-Depth Theory:**
  - **Analogy ("Try Once, Then Check"):** When you unlock your phone or enter an ATM menu, you *cannot* check whether the user's input is valid until they have seen the prompt and typed something at least once.
  - **How `do-while` executes:**
    1. Enter `do { ... }` immediately **without checking any condition**.
    2. Execute the body statements.
    3. Reach `while (condition);` at the bottom and evaluate `condition`.
    4. If non-zero (true), jump back to `do {`. If `0` (false), exit the loop and move to the next line.
  - **Why the trailing `;` is required:** Unlike `while (cond) { ... }` (where `{ ... }` clearly marks the end), `do { ... } while (cond);` ends with the `while (cond)` clause itself—so C needs `;` to mark the end of the statement.
  - **Choosing `while` vs `do-while`:**
    - If there is *any* case where the body should be skipped when data is already invalid/empty (e.g., reading a file that might be empty), use `while`.
    - If the action *must* happen at least once (showing a menu, prompting for a valid PIN), use `do-while`.
- **Ask the class:** *"Why is `do-while` a cleaner fit than `while` for an ATM menu or asking a user to enter a valid 1–3 choice?"*

---

### Part 2: `for` Loops, Interactive Tracer & Nested Loops (28–56 min)

#### Slide 5 — Theory: The `for` Loop & Execution Order (26–33 min)
- **Demo file:** [ForNestedLoopDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/ForNestedLoopDemo.c)
- **In-Depth Theory:**
  - **Why `for` exists:** In a counting `while` loop, initialization (`int i = 1;`), test (`i <= 5`), and update (`i++`) are scattered across 5 lines. If the body is 20 lines long, it is easy to miss or forget `i++` at the bottom. The `for` header puts all three loop-control pieces at the very top on one line.
  - **Exact 4-Step Execution Order (Crucial for beginners!):**
    ```c
    for (int i = 1; i <= 3; i++) {
        printf("%d ", i);
    }
    ```
    Trace every single step in memory:
    - Step 1 (`init`): `i = 1` (runs **once only**).
    - Step 2 (`cond`): Is `1 <= 3`? True → enter body.
    - Step 3 (`body`): Print `1`.
    - Step 4 (`update`): `i++` → `i` becomes `2`.
    - Step 5 (`cond`): Is `2 <= 3`? True → enter body.
    - Step 6 (`body`): Print `2`.
    - Step 7 (`update`): `i++` → `i` becomes `3`.
    - Step 8 (`cond`): Is `3 <= 3`? True → enter body.
    - Step 9 (`body`): Print `3`.
    - Step 10 (`update`): `i++` → `i` becomes `4`.
    - Step 11 (`cond`): Is `4 <= 3`? **False → exit loop!** (Notice `i` reached `4` right before stopping!)
  - **C17 Block Scope:** A variable declared in `init` (`for (int i = 0; ...)`) exists **only inside that `for` loop** (remember C90 from Day 1 did not allow this!). Trying to print `i` after the `}` gives a compile error—which actually protects you from accidentally using stale counter values.
  - **Rule of Thumb for Choosing a Loop:**
    - Known count / stepping through ranges (`1..10`, `0..N-1`) → `for`
    - Waiting on an event or sentinel (`num != -1`) → `while`
    - Must run at least once (menu / retry prompt) → `do-while`
- **Ask the class:** *"In `for (int i = 0; i < 3; i++)`, when does `i++` execute—before or after the loop body?"*

#### Slide 6 — Coding `for` Loop Variations & Idioms (33–39 min)
- Walk through standard count-up, countdown (`k--`), step-by-2 (`e += 2`), comma operator (`for (int l = 0, r = 9; l < r; l++, r--)`), and intentional forever loops (`while (1)` / `for (;;)`).

#### Slide 7 — Interactive Loop Tracer (39–47 min)
- **Interactive demo instructions:**
  1. Keep `for`, `Start = 1`, `Limit = 4`. Click **Step →** one step at a time and ask students to call out what happens next (`COND` → `BODY` → `UPDATE`).
  2. Switch `Start = 5`, `Limit = 4`. Compare `while` (prints `(empty)` immediately) vs `do-while` (prints `5` once before testing `6 <= 4`!).
  3. Turn on `break at: i==3` and `continue at: i==2` so students visually preview how jumps alter the loop cycle before Slide 8.
- **Ask the class:** *"Set `Start = 5` and `Limit = 4`. How many numbers print in `while` vs `do-while`, and why?"*

#### Slide 8 — Theory: Nested Loops (Clock Hands & 2D Grids) (47–53 min)
- **Demo file:** [ForNestedLoopDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/ForNestedLoopDemo.c)
- **In-Depth Theory:**
  - **Analogy ("Clock Hands"):** Imagine an analog clock. The hour hand moves from 1 to 2 (1 outer step), and during that single step, the minute hand sweeps all the way from 0 to 59 (60 inner steps). Then the hour hand moves to 3, and the minute hand resets and sweeps 0 to 59 again.
  - **Total work formula:** If the outer loop runs `M` times and the inner loop runs `N` times, the inner body executes `M × N` times. Always use distinct counter names (`row`/`col` or `i`/`j`).

#### Slide 9 — Coding Nested Loops (`ForNestedLoopDemo.c`) (53–59 min)
- **Demo file:** [ForNestedLoopDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/ForNestedLoopDemo.c)
- **In-Depth Theory:**
  - **Analogy ("Clock Hands"):** Imagine an analog clock. The hour hand moves from 1 to 2 (1 outer step), and during that single step, the minute hand sweeps all the way from 0 to 59 (60 inner steps). Then the hour hand moves to 3, and the minute hand resets and sweeps 0 to 59 again.
  - **Why every row resets the inner loop:** In C, the inner `for (int col = 1; col <= row; col++)` is just a statement inside the outer loop's body. So *every time* the outer loop starts a new `row`, the inner loop runs its `init` (`col = 1`) fresh from the beginning!
  - **Whiteboard trace of the 4-row triangle:**
    - `row = 1`: `col` runs `1` → prints `* ` → outer prints `\n`
    - `row = 2`: `col` runs `1, 2` → prints `* * ` → outer prints `\n`
    - `row = 3`: `col` runs `1, 2, 3` → prints `* * * ` → outer prints `\n`
    - `row = 4`: `col` runs `1, 2, 3, 4` → prints `* * * * ` → outer prints `\n`
  - **Multiplication grid (`M × N`):** For a 3×4 grid, total inner steps = `3 × 4 = 12`.
- **Ask the class:** *"If the outer loop runs 4 times and the inner loop runs 5 times, how many total times does the inner body execute?"*

---

### Part 3: Jump Statements & Loop Bugs (56–78 min)

#### Slide 10 — Theory: Steering Loops (`break`, `continue`, `return`) (59–66 min)
- **In-Depth Theory:**
  - **`break;` ("Emergency Exit"):** Immediately aborts the **innermost enclosing loop or `switch`** and jumps to the first line after its closing `}`. In nested loops, `break` exits **only the inner loop**; the outer loop continues.
  - **`continue;` ("Skip This Turn"):** Skips *only the remaining lines of the current cycle* and jumps straight to the next cycle.
    - In a `for` loop, `continue;` jumps to **`update` (`i++`)** first, then checks `cond`.
    - In a `while` or `do-while` loop, `continue;` jumps directly to the **condition check**—so any `i++` placed *after* `continue;` is skipped, creating an infinite loop!
  - **`return` vs `break`:** `break` exits **one loop**; `return` exits the **entire current function** (`main()` stops and returns status to the OS).

#### Slide 11 — Coding `break`, `continue`, `return` & Caution on `goto` (66–73 min)
- **Demo file:** [BreakContinueDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/BreakContinueDemo.c)
- **In-Depth Theory:**
  - **`break;` ("Emergency Exit"):** Immediately aborts the **innermost enclosing loop or `switch`** and jumps to the first line after its closing `}`.
    - Real-world use: searching for a target value—once you find it on item 4 of 10,000, `break;` stops wasting CPU time checking the remaining 9,996 items!
    - Nested loop detail: `break;` inside an inner loop exits **only that inner loop**; the outer loop continues to its next iteration.
  - **`continue;` ("Skip This Turn"):** Skips *only the remaining lines of the current cycle* and jumps straight to the next cycle.
    - Real-world use: skipping invalid entries or even numbers without wrapping the whole loop body inside a giant `if`.
  - **Crucial Difference (`for` vs `while`):**
    - In a `for` loop, `continue;` jumps to the **`update` step (`i++`)** first, and *then* checks `cond`. So `i` still advances!
    - In a `while` or `do-while` loop, there is no separate header update slot—so `continue;` jumps directly to the **condition check**. If your `i++;` is written *after* `continue;`, `i` never increases and your program locks into an infinite loop! Always place `i++;` **before** `continue;` in `while` loops.
- **Ask the class:** *"In a `while` loop, if `i++` is placed AFTER `if (i == 3) continue;`, what happens when `i` reaches `3`?"*

- **Guard Clauses & `goto` notes:**
- **In-Depth Theory:**
  - **`return` vs `break`:** Beginners often confuse `break` and `return`. `break` exits **one loop** (or `switch`) and keeps running the rest of the function. `return` terminates the **entire current function** right away (`main()` exits back to the operating system).
  - **Guard Clause Pattern:** Instead of indenting your entire program inside `if (scanf(...) == 1) { ... 40 lines ... }`, check for failure first and exit early (`if (scanf("%d", &n) != 1) { return 1; }`). Returning `0` means success; returning `1` (non-zero) signals an error to the OS/shell.
  - **`goto label;`:** Jumps unconditionally to a named `label:` inside the same function. Arbitrary backward or cross-block `goto` makes code impossible to follow ("spaghetti code") and can skip variable initialization. In professional C, loops (`for`, `while`) replace almost all uses; the only common exception is forward-only `goto cleanup;` for freeing resources in OS kernels/drivers.
- **Ask the class:** *"What is the difference between `break;` and `return 0;` when you are inside a loop inside `main()`?"*

#### Slide 12 — Top 6 Loop & Jump Bugs (73–78 min)
- Review each bug and why it happens:
  1. **Stray semicolon (`while (i < 5);` / `for (...);`):** Creates an empty null-statement loop body; the `{ ... }` below runs only once (or never if the loop hangs forever).
  2. **Missing update (`while (i <= 5)` without `i++`):** Condition never becomes false → infinite loop (`Ctrl+C` in terminal to stop it!).
  3. **Off-by-one (`<` vs `<=`):** `for (int i = 0; i <= 5; i++)` runs **6** times (`0,1,2,3,4,5`), not 5! Counting from `0` to `n-1` uses `< n`; counting `1` to `n` uses `<= n`.
  4. **Missing `;` on `do-while`:** `do { ... } while (cond)` without trailing `;` causes a compile-time syntax error.
  5. **`continue` skipping `while` update:** Put `i++` *before* `if (...) continue;` in `while` loops.
  6. **Reusing the same counter variable in nested loops:** Using `i` for both outer and inner loops causes the inner loop to overwrite the outer counter!

---

### Part 4: Live Code, Mini-Lab & Homework (78–90 min)

#### Slide 13 — Live Walkthrough: `AtmMenu.c` (78–85 min)
- **Demo file:** [AtmMenu.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%205/AtmMenu.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra AtmMenu.c -o atm && ./atm`
- **Walkthrough beats (connect Day 4 + Day 5):**
  1. `do { ... } while (running);` guarantees the menu prints at least once and keeps looping until the user selects `4` (`running = false;`).
  2. `if (scanf("%d", &choice) != 1) { return 1; }` acts as a guard clause if the user types letters instead of a number.
  3. `switch (choice)` (from Day 4!) routes `1..4` and catches invalid menu numbers with `default:`.
  4. Inside `case 2:`, invalid/non-positive deposits trigger `continue;` to jump right back to `while (running);` and re-display the menu without adding to `balance`.
  5. Inside `case 3:`, an `else if` ladder (from Day 4!) blocks negative withdrawals and overdrafts (`amount > balance`).
- **Ask the class:** *"What happens in `AtmMenu.c` if the user picks Option 2 (Deposit) and types `-50`? Which keyword jumps back to the menu?"*

#### Slide 14 — Mini-Lab, Exit Quiz & Homework (85–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile & run `AtmMenu.c` and `ForNestedLoopDemo.c` with `gcc -std=c17 -Wall -Wextra`.
  2. Write a `for` loop printing multiples of `3` from `3` to `30`, skipping `15` using `continue`.
  3. Read a positive integer `n` (`n > 0`) validated with `do-while`, then print its multiplication table `1..10`.
- **Verbal Exit Quiz:**
  1. What are the 4 parts of every loop? *(Initialize, Condition, Body, Update)*
  2. What is the minimum number of runs for `while` vs `do-while`? *(`0` vs `1`)*
  3. In `for (int i = 1; i <= 5; i++)`, when does `i++` run? *(After the body finishes, before the next condition test)*
  4. How do `break` and `continue` differ? *(`break` exits the loop completely; `continue` skips the rest of the current iteration)*
  5. Why can `continue` inside a `while` loop cause an infinite loop? *(It jumps straight to the condition test, skipping any update written below `continue`)*
- **Homework (`Day 5`):**
  1. `number_stats.c`: sentinel `while` loop reading integers until `0` is entered, then printing count, sum, and max.
  2. `prime_check.c`: read integer `n > 1` and determine whether it is prime using a `for` loop and early `break`.
  3. `pattern_box.c`: read `rows` and `cols` and print a hollow rectangle of `*` using nested `for` loops.
  4. **Preview Day 6:** Functions, Parameters & Variable Scope!
