# Day 7 Teacher Script & Study Guide (90 Minutes) — Scope, Static, Storage Classes & Variadic Functions (Beginner Friendly)

**Audience:** Beginner & non-IT/non-CS students (plain English, everyday analogies, small code examples, zero heavy jargon; standard C17)  
**Companion Deck:** [Day7_StorageClasses_Variadic_Presentation.html](file:///home/vishal/Desktop/C_Tutorials/Day%207/Day7_StorageClasses_Variadic_Presentation.html) (`F` Fullscreen, `T` Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [LocalGlobalRecapDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/LocalGlobalRecapDemo.c), [StaticVariablesAndFunctionsDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/StaticVariablesAndFunctionsDemo.c), [StorageClassesDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/StorageClassesDemo.c), [MultiFileMain.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/MultiFileMain.c), [MultiFileHelper.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/MultiFileHelper.c), [VariadicFunctionsDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/VariadicFunctionsDemo.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Day 6 Local/Global recap + today's 4 plain-English goals |
| **04–11 min** | 2 | Scope vs. Lifetime | "Who can see it?" vs. "How long does it live?" + `{ }` Block Scope |
| **11–17 min** | 3 | Local & Global Code | Block-level variables, shadowing & `for`-loop counters (`LocalGlobalRecapDemo.c`) |
| **17–24 min** | 4 | `static` Local Variables | "Sticky Note on Desk" vs. "Disposable Scratchpad" (remembers across calls!) |
| **24–31 min** | 5 | Interactive Static Lab | Step-by-step trace of `normalCounter()` (`1, 1, 1`) vs. `staticCounter()` (`1, 2, 3`) |
| **31–38 min** | 6 | `static` Global & Functions | "Private Office" — locking globals & helper functions to one `.c` file |
| **38–46 min** | 7 | The 4 Storage Classes | `auto`, `register`, `static`, `extern` (full comparison table & `&` rule) |
| **46–54 min** | 8 | Storage Classes in Code | Walkthrough of `StorageClassesDemo.c` (all 4 in action) |
| **54–62 min** | 9 | Multi-File `extern` & Explorer | `MultiFileMain.c` + `MultiFileHelper.c` + Interactive Storage Class Explorer |
| **62–70 min** | 10 | Variable Arguments (`...`) | Connecting `printf()` to `<stdarg.h>` (`va_list`, `va_start`, `va_arg`, `va_end`) |
| **70–77 min** | 11 | Interactive Variadic Lab | Step-by-step `va_list` cursor trace of `sumAll()` and `findMax()` |
| **77–82 min** | 12 | Variadic Code & Promotions | `VariadicFunctionsDemo.c`, `double`/`int` promotion rule, safety guards |
| **82–86 min** | 13 | Top 6 Day 7 Mistakes | `&register`, `extern` on `static`, count mismatch, promotion traps |
| **86–90 min** | 14 | Mini-Lab, Exit Quiz & H.W | Hands-on compilation (single + multi-file), 5-question quiz, Day 7 homework |

---

## Slide-by-Slide Teaching Guide (Non-CS Friendly)

### Part 1: Continuing Local & Global Variables from Day 6 (00–17 min)

#### Slide 1 — Roadmap (00–04 min)
- **Bridge from Day 6:**
  - *"Yesterday we compared Local variables ('Private Notebook') and Global variables ('Classroom Whiteboard'). Today we take the next step: what happens inside `{ }` blocks, how can a private local variable remember its number between calls, how do C's 4 storage classes work, and how does `printf()` accept any number of arguments?"*
- **Warm-up question:** *"Quick Day 6 warm-up: Which variable starts at `0` automatically if you forget `= 0`—a Local variable or a Global variable?"* *(Answer: Global!)*

#### Slide 2 — Scope vs. Lifetime & Block Scope (04–11 min)
- **Two Simple Words:**
  1. **Scope ("Who Can See It?"):** Where in the code the variable name is valid.
     - **Block Scope:** Inside any `{ ... }` braces—not just functions, but also `if { ... }` and `for { ... }`!
     - **File (Global) Scope:** Outside all functions at the top of the `.c` file.
  2. **Lifetime ("How Long Does It Exist?"):**
     - **Temporary (Automatic):** Created at `{`, erased at `}`.
     - **Permanent:** Created when the program starts, stays alive until `main()` ends.
- **Key Insight for Beginners:** Until Day 6, Local always meant *Temporary* and Global always meant *Permanent*. Today's Storage Classes let us combine *Local visibility* with *Permanent memory* (`static`), or *Global sharing* across multiple files (`extern`)!
- **Ask the class:** *"If you create `int temp = 5;` inside an `if { ... }` block, can you print `temp` on the line right after the closing `}`?"* *(Answer: No—compiler error, `temp` was destroyed at `}`!)*

#### Slide 3 — Local & Global Deep Dive in Code (`LocalGlobalRecapDemo.c`) (11–17 min)
- **Demo file:** [LocalGlobalRecapDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/LocalGlobalRecapDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra LocalGlobalRecapDemo.c -o demo1 && ./demo1`
- **3 Clear Takeaways:**
  1. Variables inside `if (...) { ... }` disappear at `}`.
  2. Creating `int outerVal = 500;` inside an `if` block only **shadows** the outer `outerVal = 10` temporarily—it does not overwrite it!
  3. `for (int i = 1; i <= 3; i++)` keeps `i` scoped cleanly to that loop in C17.
- **Ask the class:** *"In `blockScopeDemo()`, after the `if`-block finishes, why does `outerVal` go back to being `10` instead of `500`?"*

---

### Part 2: Static Local, Static Global & Static Functions (17–38 min)

#### Slide 4 — `static` Local Variables (17–24 min)
- **Everyday Analogy ("Disposable Scratchpad vs. Sticky Note on Your Desk"):**
  - **Normal Local (`int ticket = 0;`):** Like a disposable scratchpad—every time the function runs, it grabs a fresh sheet starting at `0`, adds `1`, prints `1`, and throws the sheet in the trash at `}`.
  - **`static` Local (`static int ticket = 0;`):** Like a **sticky note taped inside your private desk drawer**:
    1. Initialized **ONCE** when the program starts (and defaults to `0` if you omit `= 0`).
    2. **Remembers** its value after the function returns (`1`, `2`, `3`...).
    3. Still **private** to that function—no other function can touch it!
- **Ask the class:** *"Why is a `static` local counter often safer than a Global variable when counting how many times one function ran?"* *(Answer: Because other functions cannot accidentally overwrite it!)*

#### Slide 5 — Interactive Lab: Normal Local vs. `static` Local (24–31 min)
- **Live Walkthrough in the Deck:**
  1. **Mode 1 (`normalCounter`):** Step through Call #1, Call #2, Call #3 and watch `ticket` get erased and reset to `0` every time (`1, 1, 1`).
  2. **Mode 2 (`staticCounter`):** Watch `static int ticket = 0;` stay alive in permanent storage across all 3 calls (`1, 2, 3`).
- **Ask the class:** *"In `staticCounter()`, on Call #2, why doesn't `static int ticket = 0;` reset `ticket` back to `0`?"* *(Answer: In C, a `static` variable's initialization runs only once before the first use!)*

#### Slide 6 — `static` Global Variables & `static` Functions (31–38 min)
- **Demo file:** [StaticVariablesAndFunctionsDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/StaticVariablesAndFunctionsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StaticVariablesAndFunctionsDemo.c -o demo2 && ./demo2`
- **Everyday Analogy ("Public Lobby vs. Locked Private Office"):**
  - When `static` is placed **outside** all functions (on a global variable or a function), its meaning switches to **"Private to THIS `.c` file only!"** (internal linkage).
  - `static int fileSecretCount = 0;` → every function in *this* `.c` file can use it, but no other `.c` file can touch it.
  - `static void logPrivateAction(...)` → only functions in *this* `.c` file can call it (prevents function name collisions across team files!).
- **Ask the class:** *"Why does `static` mean two slightly different things depending on whether it's INSIDE a function vs. OUTSIDE all functions?"* *(Inside = keep value across calls; Outside = hide from other `.c` files.)*

---

### Part 3: The 4 Storage Classes (`auto`, `register`, `static`, `extern`) (38–62 min)

#### Slide 7 — Theory: The 4 Storage Classes (38–46 min)
- **Plain-English Definition:** A **storage class** simply answers 4 questions:
  1. Where does it live?
  2. What is its default value if uninitialized?
  3. How long does it live (lifetime)?
  4. Who can see it (scope/visibility)?
- **Walk through all 4 rows of the comparison table:**
  - **`auto`:** Default for every local variable (`int x = 5;` = `auto int x = 5;`). Temporary, garbage if uninitialized.
  - **`register`:** Requests fast CPU register storage for hot local variables/loops. **Special Rule:** You CANNOT take its address with `&` (so no `scanf("%d", &r)` or pointer passing!).
  - **`static`:** Initialized once, starts at `0` by default, lives the whole program. Local = private to function; Global/Function = private to that `.c` file.
  - **`extern`:** Declares (borrows) a global variable or function that is *defined* elsewhere (lower down or in another `.c` file). Does NOT allocate new memory!
- **Ask the class:** *"Which storage class gives you a compiler error if you try to take its memory address with `&`?"* *(Answer: `register`!)*

#### Slide 8 — Storage Classes in Code (`StorageClassesDemo.c`) (46–54 min)
- **Demo file:** [StorageClassesDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/StorageClassesDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StorageClassesDemo.c -o demo3 && ./demo3`
- **Point out:**
  - `auto int tempBox = 10;` behaves identically to `int normalBox = 20;`.
  - `register int fastSum = 0;` with the commented-out `&fastSum` line.
  - `static int callCount;` with no `= 0` still safely starts at `0`.
  - `extern int companyBonus;` inside `demoExtern()` links to `int companyBonus = 500;` defined at the bottom of the file.
- **Ask the class:** *"In `StorageClassesDemo.c`, why did `demoExtern()` work even though `int companyBonus = 500;` was written at the very bottom of the file?"*

#### Slide 9 — Multi-File `extern` vs. `static` & Interactive Explorer (54–62 min)
- **Demo files:** [MultiFileMain.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/MultiFileMain.c) + [MultiFileHelper.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/MultiFileHelper.c)
- **Compile & run BOTH files together:**
  `gcc -std=c17 -Wall -Wextra MultiFileMain.c MultiFileHelper.c -o multi_demo && ./multi_demo`
- **Walk through the Interactive Storage Class Explorer** in the slide deck so students can click `auto`, `register`, `static (local)`, `static (global/fn)`, and `extern` side by side.
- **Ask the class:** *"If `MultiFileMain.c` tries to write `extern int secretAuditCount;`, what happens when we compile both files together?"* *(Answer: Linker error—because `secretAuditCount` is `static` inside `MultiFileHelper.c`!)*

---

### Part 4: Functions with Variable Number of Arguments (62–82 min)

#### Slide 10 — Why `...` Exists & `<stdarg.h>` Macros (62–70 min)
- **Direct Day 1 Connection:** Remind students they have ALREADY used a variadic function since Day 1: `printf()`!
- **What is a Variadic Function?** A function whose last parameter is `...` (ellipsis), meaning *"accept any number of extra arguments!"*
- **The 4 `<stdarg.h>` Tools (Bookmark/Cursor Analogy):**
  1. `va_list args;` — creates the bookmark/cursor.
  2. `va_start(args, lastNamedParam);` — points the bookmark right after the last fixed parameter.
  3. `va_arg(args, type);` — reads the next argument as `type` and moves the bookmark forward.
  4. `va_end(args);` — cleans up the bookmark before `return`.
- **Golden Rule:** You **must** have at least one named parameter before `...` (e.g., `int count` or `const char *fmt`).
- **Ask the class:** *"Why MUST a variadic function like `sumAll(int count, ...)` have at least one normal parameter before the `...`?"*

#### Slide 11 — Interactive Lab: Step-by-Step `va_list` Tracer (70–77 min)
- **Live Walkthrough in the Deck:**
  1. **Mode 1 (`sumAll(3, 10, 25, 15)`):** Watch the `👉` cursor move from `count = 3` → `10` → `25` → `15`, adding into `total = 50`.
  2. **Mode 2 (`findMax(3, 12, 85, 34)`):** Watch the first `va_arg` seed `max = 12`, then compare `85` and `34` to return `85`.
- **Ask the class:** *"What happens if you call `sumAll(5, 10, 20)` — telling `count` there are 5 numbers, when you only passed 2?"* *(Answer: Undefined behavior—it reads leftover junk memory past `20`!)*

#### Slide 12 — Variadic Functions in Code & Promotion Rules (`VariadicFunctionsDemo.c`) (77–82 min)
- **Demo file:** [VariadicFunctionsDemo.c](file:///home/vishal/Desktop/C_Tutorials/Day%207/VariadicFunctionsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra VariadicFunctionsDemo.c -o demo5 && ./demo5`
- **Highlight the Promotion Rule ("Small Types Grow Up"):**
  - When passed into `...`, `float` automatically promotes to `double`, and `char`/`short` automatically promote to `int`.
  - Therefore, inside `va_arg(args, TYPE)`: always use `double` (never `float`) and `int` (never `char` or `short`).
- **Ask the class:** *"Inside `averageDecimals()`, why must we write `va_arg(args, double)` instead of `va_arg(args, float)`?"*

---

### Part 5: Mistakes, Mini-Lab & Homework (82–90 min)

#### Slide 13 — Top 6 Day 7 Mistakes (82–86 min)
1. **Using `&` on a `register` variable:** `scanf("%d", &r)` fails to compile.
2. **Trying to `extern` a `static` global/function:** `static` at file scope blocks other `.c` files.
3. **Writing `extern int x;` without ever defining `int x;` anywhere:** Causes an "undefined reference" linker error.
4. **Mismatched variadic `count`:** Passing `sumAll(5, 10, 20)` reads garbage memory.
5. **Using `float` or `char` inside `va_arg()`:** Always use promoted types (`double`, `int`).
6. **Forgetting `va_end(args)`:** Always clean up before returning.

#### Slide 14 — Mini-Lab, Exit Quiz & Homework (86–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile & run all 4 single-file demos (`LocalGlobalRecapDemo.c`, `StaticVariablesAndFunctionsDemo.c`, `StorageClassesDemo.c`, `VariadicFunctionsDemo.c`).
  2. Compile & run the 2-file project: `gcc -std=c17 -Wall -Wextra MultiFileMain.c MultiFileHelper.c -o multi_demo && ./multi_demo`.
  3. In `StaticVariablesAndFunctionsDemo.c`, call `staticTicketCounter()` two more times and predict the numbers before running.
- **5-Question Verbal Exit Quiz:**
  1. What is the difference between **Scope** and **Lifetime**? *(Where it can be seen vs. how long it stays alive in memory)*
  2. What does `static` mean inside a function vs. outside all functions? *(Inside = keeps value across calls; Outside = visible only in this `.c` file)*
  3. Why can't we use `&` on a `register` variable? *(Registers live inside the CPU, not at a regular RAM address)*
  4. What does `extern` do? *(Declares/links to a global variable or function defined elsewhere without creating new memory)*
  5. What are the 4 `<stdarg.h>` steps for variadic functions? *(`va_list`, `va_start`, `va_arg`, `va_end`)*
- **Homework (`Day 7`):**
  1. `invoice_id.c`: Write `int nextInvoiceId(void)` using `static` so calls return `1001`, `1002`, `1003`...
  2. `module_a.c` + `module_b.c`: Share one global variable via `extern` and keep one helper function private via `static`.
  3. `product_var.c`: Write a variadic function `int multiplyAll(int count, ...)` using `<stdarg.h>`.
  4. `min_max_var.c`: Write a variadic function `void printMinMax(int count, ...)` that prints both the smallest and largest numbers passed.
