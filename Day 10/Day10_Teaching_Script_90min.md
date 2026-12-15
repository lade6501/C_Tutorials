# Day 10 Teacher Script & Study Guide (90 Minutes) — Strings & `<string.h>` Functions (Beginner Friendly)

**Audience:** Beginner & non-IT/non-CS students (plain English, everyday analogies, short & simple C programs, standard C17)  
**Companion Deck:** [Day10_Strings_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/Day10_Strings_Presentation.html) (`F` Fullscreen, `T` Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code Files:** [StringBasicsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StringBasicsDemo.c), [StringMemoryDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StringMemoryDemo.c), [StrlenAndStrcpyDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StrlenAndStrcpyDemo.c), [StrcatDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StrcatDemo.c), [StrcmpDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StrcmpDemo.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Bridge from `int` arrays (Days 8–9) to `char` arrays (Strings) |
| **04–11 min** | 2 | What Is a String? | Bead bracelet analogy (`char` array ending with `'\0'`), `'A'` vs `"A"` |
| **11–19 min** | 3 | Declare, Print & Read | 3 ways to declare, `%s`, `scanf("%s", name)` without `&` (`StringBasicsDemo.c`) |
| **19–27 min** | 4 | Memory Layout | Why `"Hello"` takes 6 bytes in RAM (`'H'..'o'` + `'\0'`), `word[2] = '\0'` (`StringMemoryDemo.c`) |
| **27–34 min** | 5 | Interactive Memory Lab | Step-by-step trace of `"Hello"` vs. early `'\0'` |
| **34–42 min** | 6 | `strlen()` | Counting letters before `'\0'` vs. array box size (`#include <string.h>`) |
| **42–50 min** | 7 | `strcpy()` | Copying strings (`dest` first, `src` second); why `b = a;` fails (`StrlenAndStrcpyDemo.c`) |
| **50–58 min** | 8 | `strcat()` | Joining two strings together (`"Hello "` + `"Riya"`), leaving enough room (`StrcatDemo.c`) |
| **58–66 min** | 9 | `strcmp()` | Comparing strings (`0` = equal, `< 0` / `> 0`), why `a == b` fails (`StrcmpDemo.c`) |
| **66–74 min** | 10 | Interactive String Lab | Visual explorer for `strlen`, `strcpy`, `strcat`, and `strcmp` |
| **74–80 min** | 11 | Cheat Sheet | Side-by-side table of all 4 `<string.h>` functions |
| **80–85 min** | 12 | Top 6 Day 10 Mistakes | Missing `'\0'` room, `b = a`, `a == b`, `&` in `scanf("%s")`, missing `<string.h>` |
| **85–90 min** | 13 | Mini-Lab, Exit Quiz & H.W | Running all 5 demos, 5-question verbal exit check, Day 10 homework |

---

## Slide-by-Slide Teaching Guide (Non-CS Friendly)

### Part 1: What Strings Are, Declaration & Memory Layout (00–34 min)

#### Slide 1 — Roadmap (00–04 min)
- **Bridge from Days 8–9:**
  - *"In Days 8 and 9 we stored numbers in `int` arrays. Today we answer a natural question: how do we store names, cities, and words in C? We use an array of `char`—called a **String**!"*
- **Ask the class:** *"We know `int` stores numbers and `char` stores ONE letter like `'A'`. How would you store a whole word like `"Alice"`?"*

#### Slide 2 — What Is a String in C? (04–11 min)
- **Everyday Analogy ("Bead Bracelet with a Stopper Knot"):**
  - A **string** in C is a 1D `char` array that ends with a special stop marker: `'\0'` (**Null Character**).
  - `'A'` (single quotes) = 1 character (1 byte).
  - `"A"` (double quotes) = `'A'` + `'\0'` (2 bytes).
  - `"Cat"` = `'C'`, `'a'`, `'t'`, `'\0'` (4 bytes).
- **Ask the class:** *"What is the difference between `'A'` (single quotes) and `"A"` (double quotes) in C?"* *(Answer: `'A'` is 1 char; `"A"` is a string with `'A'` and `'\0'`.)*

#### Slide 3 — Declaring, Printing & Reading Strings (`StringBasicsDemo.c`) (11–19 min)
- **Demo file:** [StringBasicsDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StringBasicsDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StringBasicsDemo.c -o demo1 && ./demo1`
- **Point out:**
  1. Double quotes (`"Alice"`, `"Pune"`) automatically place `'\0'` at the end.
  2. Use `%s` in `printf` and `scanf`.
  3. You can change individual letters like `pet[0] = 'B';` (`"Cat"` → `"Bat"`).
  4. `scanf("%s", friendName);` does **NOT** need `&` because an array name already gives the starting address! *(Note: `scanf("%s", ...)` reads one word up to a space.)*
- **Ask the class:** *"Why do we write `scanf("%s", friendName);` WITHOUT an `&` sign before `friendName`?"*

#### Slide 4 — Memory Representation (`StringMemoryDemo.c`) (19–27 min)
- **Demo file:** [StringMemoryDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StringMemoryDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StringMemoryDemo.c -o demo2 && ./demo2`
- **Key Visual:**
  - `"Hello"` uses **6 bytes** in RAM: `['H']['e']['l']['l']['o']['\0']`.
  - Always reserve at least `length + 1` boxes so `'\0'` fits!
  - Setting `word[2] = '\0';` makes `printf("%s", word);` stop at index 2 and print only `"He"`.
- **Ask the class:** *"If `char word[] = "Hello";` has 5 letters, what does `sizeof(word)` give and why?"* *(Answer: `6`—5 letters plus 1 `'\0'`!)*

#### Slide 5 — Interactive Lab: Memory & `'\0'` Tracer (27–34 min)
- Step through **Mode 1 (`"Hello"`)** and **Mode 2 (`word[2] = '\0'`)**.
- **Ask the class:** *"In Mode 2, after `word[2] = '\0'`, are `'l'` and `'o'` erased from memory, or just ignored by `%s`?"* *(Answer: Still in memory, just ignored because `%s` stops at `'\0'`!)*

---

### Part 2: The 4 `<string.h>` Library Functions (34–80 min)

#### Slide 6 — `strlen()` (34–42 min)
- Always `#include <string.h>` at the top!
- `strlen(fruit)` counts letters **before** `'\0'` (does NOT count `'\0'`, and does NOT return the array capacity `20`).
- **Ask the class:** *"If `char fruit[20] = "Mango";`, what is `strlen(fruit)` — is it `20`, `6`, or `5`?"* *(Answer: `5`!)*

#### Slide 7 — `strcpy()` (`StrlenAndStrcpyDemo.c`) (42–50 min)
- **Demo file:** [StrlenAndStrcpyDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StrlenAndStrcpyDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StrlenAndStrcpyDemo.c -o demo3 && ./demo3`
- Explain why `copy = fruit;` fails to compile in C, and show `strcpy(destination, source);` (**left** = destination box, **right** = source text).
- **Ask the class:** *"In `strcpy(boxA, boxB);`, which string gets changed — `boxA` or `boxB`?"* *(Answer: `boxA`!)*

#### Slide 8 — `strcat()` (`StrcatDemo.c`) (50–58 min)
- **Demo file:** [StrcatDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StrcatDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StrcatDemo.c -o demo4 && ./demo4`
- `strcat(greeting, name);` attaches `name` onto the end of `greeting` (`"Hello "` + `"Riya"` → `"Hello Riya"`).
- Remind students that the **first** string's array must be large enough to hold both strings plus `'\0'`.
- **Ask the class:** *"Why did we declare `char greeting[30] = "Hello ";` with size `30` instead of `char greeting[] = "Hello ";` before calling `strcat`?"*

#### Slide 9 — `strcmp()` (`StrcmpDemo.c`) (58–66 min)
- **Demo file:** [StrcmpDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%2010/StrcmpDemo.c)
- **Compile & run:** `gcc -std=c17 -Wall -Wextra StrcmpDemo.c -o demo5 && ./demo5`
- Never write `if (guess == secret)`—use `if (strcmp(guess, secret) == 0)`.
- Explain the 3 outcomes:
  - `0` → identical strings!
  - `< 0` → first string comes earlier alphabetically (`"Apple"` before `"Banana"`).
  - `> 0` → first string comes later alphabetically (`"Cat"` after `"Ant"`).
- **Ask the class:** *"What number does `strcmp("apple", "apple")` return — `1`, or `0`?"* *(Answer: `0`!)*

#### Slide 10 — Interactive Lab: `<string.h>` Explorer (66–74 min)
- Click all 4 tabs (`strlen()`, `strcpy()`, `strcat()`, `strcmp()`) and point to the `'\0'` box in each one.
- **Ask the class:** *"In `strcat("Hi ", "Riya")`, what happens to the old `'\0'` that was right after the space in `"Hi "`?"* *(Answer: It gets replaced by `'R'`, and a new `'\0'` is added after `'a'`!)*

#### Slide 11 — Cheat Sheet (74–80 min)
- Review the 4-row summary table and highlight: `strcpy` and `strcat` change their **first** argument; `strlen` and `strcmp` only read.

---

### Part 3: Mistakes, Mini-Lab & Homework (80–90 min)

#### Slide 12 — Top 6 Day 10 Mistakes (80–85 min)
1. Forgetting `+ 1` room for `'\0'` (`char w[5] = "Hello";`).
2. Trying `b = a;` to copy a string instead of `strcpy(b, a);`.
3. Writing `if (a == b)` instead of `if (strcmp(a, b) == 0)`.
4. Putting `&` inside `scanf("%s", &name);`.
5. Forgetting `#include <string.h>`.
6. Calling `strcat()` when the destination array isn't big enough.

#### Slide 13 — Mini-Lab, Exit Quiz & Homework (85–90 min)
- **In-Class Mini-Lab (5–10 min):**
  1. Compile & run all 5 Day 10 demos (`demo1` to `demo5`).
  2. In `StringMemoryDemo.c`, change `word[2] = '\0';` to `word[3] = '\0';` and predict what prints.
  3. In `StrcatDemo.c`, join a first name and last name with `" "` in between.
- **5-Question Verbal Exit Quiz:**
  1. What character marks the end of every string in C? *(`'\0'` — Null Character)*
  2. How many bytes does `"Hi"` occupy in memory? *(3 bytes: `'H'`, `'i'`, `'\0'`)*
  3. Which header file gives us `strlen`, `strcpy`, `strcat`, and `strcmp`? *(`<string.h>`)*
  4. What does `strcmp(a, b)` return when two strings are equal? *(`0`)*
  5. How do we copy string `a` into string `b`? *(`strcpy(b, a);`)*
- **Homework (`Day 10`):**
  1. `name_length.c`: Read a user's first name and print its length using `strlen()`.
  2. `full_name.c`: Read first name and last name separately, then join them into one string using `strcat()`.
  3. `login_check.c`: Ask for a username and check if it equals `"admin"` using `strcmp()`.
  4. `manual_len.c`: Count the length of a string using a `for` loop that stops at `'\0'` (without using `strlen()`).
