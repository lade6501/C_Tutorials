# Day 6 Teacher Script & Study Guide (90 Minutes) — Functions, Recursion & Local/Global Variables (Beginner Friendly)

**Audience:** Beginner & non-IT/non-CS students (plain English, everyday analogies, small code examples, zero heavy jargon; standard C17)  
**Companion Deck:** [Day6_Functions_Scope_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/Day6_Functions_Scope_Presentation.html) (`F` Fullscreen, `T` Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [LibraryVsUserDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/LibraryVsUserDemo.c), [OrderOfEvalDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/OrderOfEvalDemo.c), [PassByValueVsRefDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/PassByValueVsRefDemo.c), [RecursionDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/RecursionDemo.c), [LocalGlobalDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/LocalGlobalDemo.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Microwave-button analogy + today's plain-English goals |
| **04–11 min** | 2 | Library vs. User-Defined | Built-in tools (`printf`, `sqrt`) vs. your own custom recipes |
| **11–18 min** | 3 | Declaration, Call & Definition | Restaurant Menu → Ordering → Kitchen Recipe (`LibraryVsUserDemo.c`) |
| **18–25 min** | 4 | Arguments & Return Values | Blender analogy: inputs IN, result OUT, what `void` means |
| **25–33 min** | 5 | Order of Evaluation | Arguments finish first; left-vs-right not guaranteed (`OrderOfEvalDemo.c`) |
| **33–41 min** | 6 | Pass by Value vs. Reference | Photocopy vs. Home Address (`&` and `*`), connecting back to `scanf()` |
| **41–49 min** | 7 | Interactive Value/Ref Lab | Step-by-step trace of `addTen`, `addTenReal`, and `swap` (`PassByValueVsRefDemo.c`) |
| **49–57 min** | 8 | Recursion (Theory) | Russian Nesting Dolls & Rocket Countdown; Base Case + Smaller Step |
| **57–65 min** | 9 | Interactive Recursion Lab | Step-by-step trace of `countdown(3)` and `factorial(4)` (`RecursionDemo.c`) |
| **65–73 min** | 10 | Local vs. Global Variables | Private Notebook (Local) vs. Classroom Whiteboard (Global) |
| **73–80 min** | 11 | Local & Global in Code | Separate `cups`, shared `totalVisitors`, same-name trap (`LocalGlobalDemo.c`) |
| **80–85 min** | 12 | Top 6 Beginner Mistakes | Quick checklist covering every topic from today |
| **85–90 min** | 13 | Mini-Lab, Exit Quiz & H.W | Gentle hands-on practice, 5-question verbal check, Day 6 homework |

---

## Slide-by-Slide Teaching Guide (Non-CS Friendly)

### Part 1: Function Basics (00–25 min)

#### Slide 1 — Roadmap (00–04 min)
- **How to introduce functions gently:**
  - *"Think of a microwave. You don't manually set the power watts and timer every time you want popcorn—you just press the **Popcorn** button! In C, a **function** is a named button for a small job."*
- **Ask the class:** *"Have you ever noticed we already used functions like `printf()` and `scanf()`? Who wrote `printf()`—us, or C?"*

#### Slide 2 — Library Functions vs. User-Defined Functions (04–11 min)
- **Everyday Analogy ("Store-Bought Tools vs. Home-Cooked Recipes"):**
  1. **Library Functions ("Ready-Made Tools"):** Already built into C! You just `#include` the right header at the top and use them:
     - `<stdio.h>` gives us `printf()` and `scanf()`.
     - `<math.h>` gives us `sqrt(25)` (square root = `5.0`) and `pow(2, 3)` (`2` to the power `3` = `8.0`).
  2. **User-Defined Functions ("Your Own Recipes"):** Functions *you* write yourself for your own custom jobs—like `sayWelcome()` or `addTwo(10, 25)`.
- **Why bother writing our own?**
  - Write a task **once**, give it a clear name, and reuse it anywhere without copy-pasting!
  - Also remind them: `main()` itself is simply the starting door where C begins running.
- **Ask the class:** *"Can you name two Library Functions we have already used in Days 1 to 5?"*

#### Slide 3 — Function Declaration, Function Call & Definition (11–18 min)
- **Demo file:** [LibraryVsUserDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/LibraryVsUserDemo.c)
- **Analogy ("Restaurant Menu → Order → Kitchen Recipe"):**
  1. **Function Declaration** (above `main()`): `int addTwo(int a, int b);` — Like the **Menu** at the door. Because C reads from top to bottom, this one-line preview tells C: *"Hey, `addTwo` exists, takes 2 ints, and gives back an int!"* (Ends with `;`).
  2. **Function Call** (inside `main()`): `int total = addTwo(10, 25);` — Like **Ordering the dish**. `main()` pauses, jumps to `addTwo`, gets `35` back, and stores it in `total`.
  3. **Function Definition** (below `main()`): The actual `{ ... }` body — Like the **Kitchen Recipe** that cooks the answer and sends it back with `return`.
- **Ask the class:** *"Why do we put the short one-line Function Declaration at the top before `main()`?"*

#### Slide 4 — Function Arguments & Return Values (18–25 min)
- **Analogy ("Ingredients Into a Blender"):**
  - **Arguments** are the real values you put in (`10, 25` in `addTwo(10, 25)`).
  - **Parameters** are the waiting boxes in the function header (`int a, int b`). `10` goes into `a`, and `25` goes into `b` in order.
  - **`void` simply means "Nothing":**
    - `void sayWelcome(void)` → takes nothing in, sends nothing back out.
    - `void greetPerson(char initial)` → takes 1 letter in, sends nothing back out.
- **3 Simple Rules for Arguments:**
  1. **Right Count:** If it asks for 2 values, pass 2 values.
  2. **Right Order:** `divide(10, 2)` is very different from `divide(2, 10)`!
  3. **Right Type:** Pass numbers for `int`/`double`, single letters like `'A'` for `char`.
- **Ask the class:** *"If a function is declared as `int addTwo(int a, int b);`, what happens if we call `addTwo(10)` with only ONE number?"* *(Answer: Compiler error—too few arguments!)*

---

### Part 2: Order of Evaluation & Pass by Value vs. Reference (25–49 min)

#### Slide 5 — Order of Evaluation (25–33 min)
- **Demo file:** [OrderOfEvalDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/OrderOfEvalDemo.c)
- **Two Easy Rules:**
  1. **Arguments finish BEFORE the function runs:** In `addNumbers(2 + 3, 4 * 2)`, C calculates `5` and `8` first, then passes `(5, 8)` into `addNumbers`.
  2. **Left vs. Right between arguments is NOT guaranteed in C!**
     - In `addNumbers(firstArg(), secondArg())`, C is allowed to run `firstArg()` first OR `secondArg()` first depending on the computer/compiler.
     - **Why this matters:** Writing `printf("%d %d", x++, x++);` changes `x` twice in the same call, so different computers can print different answers!
     - **Safe Habit:** Always update `x` on separate lines first (`int first = x++; int second = x++;`), then pass `first` and `second` to `printf`.
- **Ask the class:** *"Why should you NEVER write `printf("%d %d", x++, x++);` in C?"*

#### Slide 6 — Theory: Pass by Value vs. Pass by Reference (33–41 min)
- **Demo file:** [PassByValueVsRefDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/PassByValueVsRefDemo.c)
- **Everyday Analogy ("Photocopy vs. Home Address"):**
  - **Pass by Value (`addTenByValue(score)`):** You hand the function a **photocopy** of `50`. Even if the function scribbles `60` on its photocopy, your original `score` in `main()` stays `50`!
  - **Pass by Reference (`addTenByReference(&score)`):** You hand the function your **home address** using `&score` ("address of `score`"). Inside the function, `*x` means *"go to that address and change the original variable!"*
- **Direct Link to Day 1 & Day 3:**
  - Remind students: *"Remember `scanf("%d", &num);`? That `&` was Pass by Reference! `scanf` needed the address of `num` so it could put the user's typed number directly inside `num`."*
- **Ask the class:** *"Remember Day 1 & Day 3: why did `scanf("%d", &num)` need the `&` symbol in front of `num`?"*

#### Slide 7 — Interactive Lab: Pass by Value vs. Pass by Reference (41–49 min)
- **Live Walkthrough in the Deck:**
  1. **Mode 1 (`Pass by Value`):** Step through and show `score = 50` in `main()`'s room while `x` becomes `60` in `addTen()`'s room, then disappears.
  2. **Mode 2 (`Pass by Reference`):** Step through `&score` -> `*x = *x + 10` -> `main()`'s `score` updates to `60`!
  3. **Mode 3 (`Real Swap`):** Show `swap(&first, &second)` swapping `10` and `99` in `main()` using a `temp` variable.
- **Ask the class:** *"In Mode 3 (`swap`), why do we need a `temp` variable when swapping `*a` and `*b`?"* *(Answer: Otherwise copying `*b` into `*a` would overwrite and lose the old `*a` value!)*

---

### Part 3: Recursion & Local/Global Variables (49–80 min)

#### Slide 8 — Theory: Recursion (49–57 min)
- **Demo file:** [RecursionDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/RecursionDemo.c)
- **Everyday Analogy ("Russian Nesting Dolls"):**
  - Open a big doll → find a smaller doll → open it → keep going until you hit the **tiny solid doll** that cannot be opened (stop!).
- **What is Recursion in C?** A function that calls **itself** to solve a slightly smaller version of the same problem.
- **The 2 Golden Rules (Write on board!):**
  1. **Base Case (Stop Sign):** When to stop (`if (n == 0) { printf("Blastoff!\n"); return; }`).
  2. **Smaller Step:** Call yourself with a smaller number (`countdown(n - 1);`).
- **Ask the class:** *"What happens if you forget the Base Case (Stop Sign) in `countdown(n)`?"* *(Answer: It keeps calling itself forever and crashes!)*

#### Slide 9 — Interactive Lab: Step-by-Step Recursion (57–65 min)
- **Live Walkthrough in the Deck:**
  1. **Mode 1 (`countdown(3)`):** Watch `countdown(3)` → `countdown(2)` → `countdown(1)` → `countdown(0)` hit the Base Case and print `3... 2... 1... Blastoff!`.
  2. **Mode 2 (`factorial(4)`):** Watch `4 * factorial(3)` pause, wait all the way down to `factorial(1) -> 1`, and multiply back up (`2 * 1 = 2`, `3 * 2 = 6`, `4 * 6 = 24`).
- **Ask the class:** *"In `factorial(4)`, which call actually hits the Base Case first, and what number does it hand back?"*

#### Slide 10 — Theory: Local vs. Global Variables (65–73 min)
- **Everyday Analogy ("Private Notebook vs. Classroom Whiteboard"):**
  - **Local Variable = Private Notebook:** Written inside `{ ... }` of one function (like `main()`). Only *that* function can see it, and it disappears when the function finishes. If you don't write `= 0`, it holds random leftover junk!
  - **Global Variable = Classroom Whiteboard:** Written outside all functions at the top of the file. Every function below it can read and write on it, and it lasts until the program ends. Automatically starts at `0` if you don't set a value.
- **Good Beginner Habit:** Use **Local** variables by default! If 10 functions all write on one Global whiteboard, it gets confusing fast.
- **Ask the class:** *"If you forget `= 0` on a Local variable vs. a Global variable, which one starts at `0` automatically?"*

#### Slide 11 — Local & Global Variables in Code (`LocalGlobalDemo.c`) (73–80 min)
- **Demo file:** [LocalGlobalDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%206/LocalGlobalDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra -Werror LocalGlobalDemo.c -o LocalGlobalDemo && ./LocalGlobalDemo`
- **3 Clear Takeaways:**
  1. `enterShop()` updates global `totalVisitors`, so `main()` sees `2`.
  2. `main()` has `int cups = 2;` and `makeTea()` has `int cups = 5;` — two separate private notebooks, **zero conflict**!
  3. **Same-Name Trap (`nameTrapDemo`):** If a function makes a local variable with the exact same name as a global, inside that function the local one hides the global one.
- **Ask the class:** *"In `LocalGlobalDemo.c`, when `makeTea()` sets `int cups = 5;`, why does `main()`'s `cups` stay `2`?"*

---

### Part 4: Mistakes, Mini-Lab & Homework (80–90 min)

#### Slide 12 — Top 6 Beginner Mistakes (80–85 min)
1. **Missing declaration at top:** Calling a function before introducing it above `main()`.
2. **Forgetting `&` in Pass by Reference:** Calling `swap(a, b)` instead of `swap(&a, &b)`.
3. **Changing `x++` twice in one call:** `printf("%d %d", x++, x++)` — always put each update on its own line!
4. **Recursion without a Stop Sign (Base Case):** Causes endless self-calls and a crash.
5. **Uninitialized local variable:** Writing `int sum;` without `= 0` starts with leftover junk.
6. **Mixing up local & global names:** Reusing a global name inside a function hides the global one.
- **Ask the class:** *"If your recursive function crashes after printing thousands of lines, which part did you probably forget?"*

#### Slide 13 — Mini-Lab, Exit Quiz & Homework (85–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile & run all 5 demos (`LibraryVsUserDemo.c`, `OrderOfEvalDemo.c`, `PassByValueVsRefDemo.c`, `RecursionDemo.c`, `LocalGlobalDemo.c`).
  2. Write a small function `int square(int n)` that returns `n * n` and test it in `main()`.
  3. Change `countdown(3)` to `countdown(5)` in `RecursionDemo.c` and run it.
- **5-Question Verbal Exit Quiz:**
  1. What is the difference between a Library function and a User-defined function? *(Built into C like `printf`/`sqrt` vs. written by us)*
  2. Why should we avoid `printf("%d %d", x++, x++);`? *(C doesn't guarantee left-to-right order between arguments)*
  3. What is the difference between Pass by Value and Pass by Reference? *(Sends a copy vs. sends the address `&var` so the original can change)*
  4. What are the 2 required parts of Recursion? *(Base Case / stop sign + smaller recursive step)*
  5. How do Local and Global variables differ? *(Local = private to one function, temporary; Global = shared across functions, lives the whole run)*
- **Homework (`Day 6`):**
  1. `greet_calc.c`: Write `void greet(void)` and `int multiply(int a, int b)` and call both from `main()`.
  2. `double_ref.c`: Write `void doubleIt(int *n)` using Pass by Reference (`&num`).
  3. `sum_rec.c`: Use recursion (`sumUpTo(n)`) to compute `1 + 2 + ... + 10`.
  4. `visit_global.c`: Count how many times a function is called using a Global variable.
