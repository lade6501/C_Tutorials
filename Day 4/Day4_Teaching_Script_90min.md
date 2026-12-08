# Day 4 Teacher Script & In-Depth Study Guide (90 Minutes) — Decision & Selection Statements in C (C17)

**Audience:** Beginner & non-CS C programming students (concept-first explanations, everyday analogies, and clear mental models; standard C17 types only)  
**Companion Deck:** [Day4_Control_Statements_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/Day4_Control_Statements_Presentation.html) (`F` Fullscreen, `T` Hide/Show Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [IfElseDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/IfElseDemo.c), [SwitchDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/SwitchDemo.c)  
*(Note: Loop & jump-statement lessons originally planned here have been extracted cleanly into Day 5!)*

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–05 min** | 1 | Roadmap | Day 3 recap (`student_check.c`, truthiness) + Day 4 decision-making plan |
| **05–13 min** | 2 | Theory: Control Flow | Sequential recipe vs branching flowchart + `0` = false / non-zero = true |
| **13–21 min** | 3 | Theory: `if` vs `if-else` | Optional detour (`if`) vs mutually exclusive fork (`if-else`), `{ }` rule |
| **21–29 min** | 4 | Code: `if` & `if-else` | `IfElseDemo.c` snippets, missing braces, `=` vs `==`, stray `;` trap |
| **29–36 min** | 5 | Theory: `else if` & Nesting | Waterfall short-stop, tightest-to-widest order, dangling `else` rule |
| **36–43 min** | 6 | Code: `else if` & Nested `if` | `IfElseDemo.c` grade ladder, nested security check vs flat `&&` |
| **43–51 min** | 7 | Theory: `switch` & Comparison | Vending machine analogy, integral rule, fall-through, `else if` vs `switch` |
| **51–59 min** | 8 | Code: `switch` Statement | `SwitchDemo.c` menu dispatch, intentional vowel grouping, `default:` |
| **59–68 min** | 9 | Interactive Decision Lab | Live trace of `else if` short-stop and `switch` fall-through |
| **68–75 min** | 10 | Top 6 Conditional Bugs | Rapid bug checklist & `-Wall -Wextra` compiler warnings |
| **75–84 min** | 11 | Live Code (`IfElseDemo.c`, `SwitchDemo.c`) | Compile & test edge cases (`-5`, `90`, `'E'`, `'z'`) |
| **84–90 min** | 12 | Mini-Lab, Exit Quiz & H.W | Hands-on exercises, 5-question verbal check, preview of Day 5 Loops |

---

## Slide-by-Slide Teaching Guide & In-Depth Theory

### Part 1: Foundations, `if` & `if-else` (00–29 min)

#### Slide 1 — Roadmap (00–05 min)
- **What to say (non-CS framing):**
  - On Day 3, we learned how to ask C questions (`score >= 40`, `ch >= 'A' && ch <= 'Z'`) and store `true`/`false` inside `bool`. Today we actually *act* on those answers so our program takes different paths depending on the user's input.
- **Warmup question:** *"Yesterday we used `?:` to pick between two values. What if we want our program to run completely different actions depending on a user's exam score or menu choice?"*

#### Slide 2 — Theory: What Is Control Flow? (05–13 min)
- **In-Depth Conceptual Theory:**
  - **Sequential Execution (The Default):** Imagine following a simple cooking recipe from top to bottom: step 1, step 2, step 3. Unless instructed otherwise, the CPU executes every statement in `main()` in strict top-to-bottom order—one line after another.
  - **Why We Need Control Statements:** Real-world software cannot blindly run the same steps every time. An ATM must give cash *only if* the PIN matches and the balance is enough; a grading app must print `"A"`, `"B"`, or `"F"` depending on the score. **Control statements** alter the sequential flow of execution.
  - **Three Families of Control Flow in C:**
    1. **Selection / Branching (Today — Day 4):** `if`, `if-else`, `else if`, `switch`. The program evaluates a test and chooses **one branch** to follow, then continues below it.
    2. **Iteration / Looping (Tomorrow — Day 5):** `while`, `do-while`, `for`. The program repeats a block of code while a condition remains true.
    3. **Jump Statements (Days 4 & 5):** `break`, `continue`, `return`, `goto`. Immediately transfers execution out of a `switch`, loop, or function.
  - **How C Evaluates Any Condition (Truthiness Engine):** Unlike languages that strictly demand a `boolean` data type inside `if (...)`, C accepts *any* expression that produces a number or pointer:
    - `0` (`0`, `0.0`, `'\0'`) means **FALSE** (do not take this branch).
    - **Any non-zero value** (`1`, `-3`, `42`, `'A'`) means **TRUE** (enter this branch).
- **Ask the class:** *"If `int balance = -50;`, does `if (balance)` treat `-50` as TRUE or FALSE in C? Why?"*

#### Slide 3 — Theory: Simple `if` vs. Two-Way `if-else` (13–21 min)
- **In-Depth Conceptual Theory (before syntax on Slide 4):**
  - **What `if` means (Optional Detour):** Think of an umbrella rule: *"If it is raining, grab an umbrella"* — and whether it rains or not, you still walk out the door afterward!
  - **What `if-else` means (Mutually Exclusive Fork):** The road splits into **two mutually exclusive branches**—either `if` runs OR `else` runs, never both and never neither (`else` has no condition).
  - **Why Braces `{ }` Always Matter:** C ignores indentation. Omitting `{ }` causes a second indented line to execute unconditionally!

#### Slide 4 — Coding `if` & `if-else` + Classic Traps (21–29 min)
- **Demo file:** [IfElseDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/IfElseDemo.c)
- **In-Depth Conceptual Theory:**
  - **Mutually Exclusive Two-Way Fork:** With `if` alone, you either run the extra block or skip it. With `if-else`, the road splits into **two mutually exclusive branches**:
    - If `condition` is non-zero (true), run the `if` block and **skip** the `else` block.
    - If `condition` is `0` (false), **skip** the `if` block and run the `else` block.
    - Notice that `else` never takes its own `(condition)`—it represents "in every other case."
  - **Why `if (x = 0)` compiles and breaks logic:** In C, `=` is an assignment expression whose value is whatever was stored (`0`). So `if (x = 0)` overwrites `x` with `0` and always evaluates to false! Always use `==` for equality comparison and compile with `-Wall` so GCC warns you.
  - **Why a stray `;` breaks `if`:** Because `;` by itself is a valid empty **null statement** (from Day 2), writing `if (score < 0); { printf("Invalid"); }` tells C: *"If score < 0, do nothing (`;`). Then, unconditionally run `{ printf("Invalid"); }`!"*
- **Ask the class:** *"What happens when `score = 80` in `if (score < 0); { printf(\"Fail\\n\"); }`?"*

---

### Part 2: Multi-Way Decisions (`else if`, Nested `if`, `switch`) (29–61 min)

#### Slide 5 — Theory: Multi-Way Decisions (`else if` & Nesting) (29–36 min)
- **Demo file:** [IfElseDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/IfElseDemo.c)
- **In-Depth Conceptual Theory:**
  - **Why `else if` exists:** Many real-world decisions have 3, 4, or more possible outcomes (exam grades `A/B/C/D/F`, tax brackets, shipping speed tiers).
  - **Top-Down Short-Stop Evaluation:** C actually parses `else if` as an `if-else` whose `else` branch contains the next `if`. Because of this structure:
    1. Conditions are tested strictly **from top to bottom**.
    2. The moment C finds **the first true condition**, it runs that single block and **jumps past the entire rest of the ladder**.
    3. The final `else` (optional, though strongly recommended as a safety catch-all) runs *only* if every condition above it was false.
  - **Why Ordering Is Critical:** Think of sorting coins over slots from **narrowest/strictest to widest**. If you put `score >= 50` at the top and `score >= 90` below it, a score of `95` satisfies `95 >= 50`, stops immediately, and prints `"Grade C"`—never even testing `>= 90`!
  - **Ladder vs. Independent `if`s:** Three separate `if` statements are independent (0, 1, 2, or all 3 could run). An `else if` ladder guarantees **at most one** branch executes.
- **Ask the class:** *"If you accidentally put `if (score >= 50)` BEFORE `else if (score >= 90)`, what grade does `score = 95` receive?"*

#### Slide 6 — Coding `else if` & Nested `if` (`IfElseDemo.c`) (36–43 min)
- **Demo file:** [IfElseDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/IfElseDemo.c)
- **In-Depth Conceptual Theory:**
  - **What Nesting Means:** Placing an `if`/`else` inside the `{ }` of another `if`/`else`. Use it when Question B only makes sense *after* Question A has already been answered (e.g., check `has_id` first; if true, check `age >= 18` to print `"ID verified, but underage"` vs `"No ID, entry denied"`).
  - **The Dangling `else` Rule:** Remember from Day 1 that C is **whitespace-insensitive**—the compiler completely ignores indentation! If you omit braces:
    ```c
    if (a)
        if (b)
            do_x();
    else // LOOKS aligned with `if (a)`, but C binds it to `if (b)`!
        do_y();
    ```
    In C, an `else` **always binds to the nearest preceding unmatched `if`**. Wrapping every branch in `{ }` eliminates this hazard completely.
  - **Flattening with `&&`:** Whenever you do not need distinct error messages for the inner vs outer failure, `if (has_id && age >= 18)` (using Day 3's short-circuit `&&`) is shorter, flatter, and easier to read than nested `if` blocks.
- **Ask the class:** *"Why does `if (has_id && age >= 18)` often read cleaner than nesting two `if` statements inside each other?"*

#### Slide 7 — Theory: How `switch` Works & `else if` vs. `switch` (43–51 min)
- **Demo file:** [SwitchDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/SwitchDemo.c)
- **In-Depth Conceptual Theory:**
  - **Analogy ("Vending Machine Buttons"):** An `else if` ladder checks conditions one-by-one like asking 20 questions. A `switch (expr)` takes **one single integer or character value** and jumps directly to the matching `case` label (compilers can even optimize dense cases into a fast **jump table**).
  - **Four C17 Rules for `switch`:**
    1. **Integral controlling expression only:** `expr` must evaluate to an integer type (`int`, `char`, `short`, `long`, `enum`). You **cannot** `switch` on a `float`, `double`, or string (`"hello"`).
    2. **Constant `case` labels only:** Each `case` value must be known at compile time (`case 1:`, `case 'A':`, `case 2 + 3:`). Variables (`case x:`) and ranges (`case 1..10:`) are illegal in standard C17.
    3. **Fall-Through Behavior:** `case` labels are **entry points, not automatic walls**. Once execution jumps into a matching `case`, C executes downward line by line *through subsequent `case` labels* until it hits `break;` or reaches the closing `}` of the `switch`.
       - **Accidental fall-through:** Forgetting `break;` is a classic bug.
       - **Intentional fall-through:** Stacking empty cases (`case 'a': case 'e': case 'i': case 'o': case 'u':`) lets multiple inputs share one clean handler!
    4. **`default:` label:** Runs when no `case` matches (equivalent to the final `else` in a ladder).
- **Ask the class:** *"Why can't we write `switch (gpa)` on a `float` or `case score >= 90:` in standard C17?"*

#### Slide 8 — Coding the `switch` Statement (`SwitchDemo.c`) (51–59 min)
- **Decision Framework for Students:**
  - Ask: *"Am I checking a range (`>= 90`), a decimal (`gpa >= 3.5`), or combining multiple variables (`has_id && age >= 18`)?"* → Use **`else if`**.
  - Ask: *"Am I matching ONE `int` or `char` variable against fixed menu choices (`1`, `2`, `3`) or command letters (`'+'`, `'-'`, `'*'`, `'/'`)?"* → Use **`switch`**.
  - Share the classic `score / 10` trick (`case 10: case 9: ...`) as a neat bridge between range checks and `switch`!

---

### Part 3: Interactive Lab & Bug Checklist (61–75 min)

#### Slide 9 — Interactive Decision Lab (61–69 min)
- **Interactive demo instructions:**
  1. In **`if / else if Ladder`** mode, test `score = 95`, `82`, `65`, `45`, and `20`. Point out how the green `TRUE -> EXECUTES` tag stops evaluation so lower lines turn gray (`SKIPPED`).
  2. Switch to **`switch & Fall-Through`**, click `'A'`, and toggle `break; OFF (Fall-Through!)` so students visually see `'A'` cascade through `'B'`, `'C'`, and `default`!
- **Ask the class:** *"In `switch` mode with `break` turned OFF, why does choosing `'B'` skip `'A'` but still execute `'C'` and `default`?"*

#### Slide 10 — Top 6 Conditional Bugs (69–75 min)
- Rapidly review all 6 bugs:
  1. `if (x = 0)` (`=` assignment instead of `==` comparison).
  2. `if (x < 0);` (stray semicolon empty body).
  3. Missing `{ }` braces (second line runs unconditionally or dangling `else`).
  4. Upside-down `else if` order (`>= 50` placed before `>= 90`).
  5. Missing `break;` inside `switch` (unwanted fall-through).
  6. Passing `float`, `double`, or strings into `switch (...)`.

---

### Part 4: Live Code, Mini-Lab & Homework (75–90 min)

#### Slide 11 — Live Walkthrough: `IfElseDemo.c` & `SwitchDemo.c` (75–84 min)
- **Demo files:** [IfElseDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/IfElseDemo.c) and [SwitchDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%204/SwitchDemo.c)
- **Compile & run:**
  - `gcc -std=c17 -Wall -Wextra IfElseDemo.c -o IfElseDemo && ./IfElseDemo`
  - `gcc -std=c17 -Wall -Wextra SwitchDemo.c -o SwitchDemo && ./SwitchDemo`
- **Walkthrough highlights:**
  - Show how `IfElseDemo.c` validates `scanf("%d", &score) != 1` and `0..100` first, then runs `if-else`, `else if`, and compares nested `if` with `has_id && age >= 18`.
  - Show how `SwitchDemo.c` uses `switch (choice)` for menu options `1..3`, uses `scanf(" %c", &letter)` (space before `%c` from Day 3!), and groups all 10 uppercase/lowercase vowels using intentional fall-through!
- **Ask the class:** *"In `SwitchDemo.c`, why did we write `scanf(\" %c\", &letter)` with a space before `%c`?"*

#### Slide 12 — Mini-Lab, Exit Quiz & Homework (84–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile & test both `IfElseDemo.c` and `SwitchDemo.c` with `-std=c17 -Wall -Wextra`.
  2. Write `leap_year.c` using `(year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)`.
  3. Write a 4-operation calculator using `switch (op)` for `+`, `-`, `*`, `/` (guarding against divide-by-zero with an `if`).
- **Verbal Exit Quiz:**
  1. What values are false vs. true in `if (...)`? *(`0` is false; any non-zero is true)*
  2. Why does order matter in an `else if` ladder? *(C stops at the first true condition)*
  3. Which `if` does a dangling `else` match? *(Nearest preceding unmatched `if`)*
  4. What happens if `switch` omits `break;`? *(Falls through into subsequent `case` blocks)*
  5. Which types work in `switch (...)`? *(Integral types like `int`, `char`, `enum` — not `float` or strings)*
- **Homework (`Day 4`):**
  1. `grade_switch.c`: read `0–100` score, validate range with `if`, then use `switch (score / 10)` to print letter grade `A–F`.
  2. `triangle_type.c`: read 3 side lengths and classify Equilateral, Isosceles, or Scalene using `else if`.
  3. **Preview Day 5:** Loops (`while`, `do-while`, `for`, `break`, `continue`) — making programs repeat!
