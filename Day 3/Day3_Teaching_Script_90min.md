# Day 3 Teacher Script & In-Depth Study Guide (90 Minutes) — Operators (Part 2), I/O & Pre-Conditional Essentials (C17)

**Audience:** Beginner & non-CS C programming students (concept-first explanations, everyday analogies, and clear mental models; standard C17 types only)  
**Companion Deck:** [Day3_Operators_IO_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/Day3_Operators_IO_Presentation.html) (`F` Fullscreen, `T` Hide/Show Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)  
**Companion Code:** [LogicalOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/LogicalOperators.c), [BitwiseOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/BitwiseOperators.c), [ShiftOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/ShiftOperators.c), [OperatorPrecedence.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/OperatorPrecedence.c), [SizeofOperator.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/SizeofOperator.c), [ScanfDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/ScanfDemo.c), [CharacterIO.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/CharacterIO.c)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Quick Day 2 recap (`10 < 5 < 20`) + Day 3 plan |
| **04–11 min** | 2 | Logical Operators | `&&`, `||`, `!`, truthiness, short-circuit evaluation |
| **11–19 min** | 3 | Bitwise Operators | `&`, `|`, `^`, `~`, `12 & 10`, 4 golden bit idioms, `(n & 1)` |
| **19–22 min** | 4 | Theory: How Bit Shifting Works | Base-10 vs Base-2 place values & bits falling off the edge |
| **22–26 min** | 5 | Bitwise Shifts (`<<`, `>>`) | Left shift multiply by 2^k, right shift divide by 2^k (`unsigned`) |
| **26–30 min** | 6 | Shift Lab | Interactive Shift Demonstration (`unsigned char`, sliders + clickable bits) |
| **30–36 min** | 7 | Precedence & Associativity | 6-tier summary table, `((flags & 0x04) == 0)`, `100 / 10 * 2` |
| **36–41 min** | 8 | `sizeof`, `?:` & `,` | `sizeof(x++)` doesn't run side effects, `%zu`, ternary & comma |
| **41–46 min** | 9 | Theory: How I/O Works | Form template, RAM address (`&`), and `stdin` keyboard buffer queue |
| **46–51 min** | 10 | `printf()` Output | `%d`, `%u`, `%f`/`%.2f`, `%c`, `%s`, `%zu`, width/zero-pad, `%%` |
| **51–57 min** | 11 | `scanf()` Input | `&age` address-of mailbox analogy, multi-value input, return count |
| **57–63 min** | 12 | `scanf()` Traps & Char I/O | Input buffer queue, missing `&`, `" %c"` skipping `\n`, `getchar`/`putchar` |
| **63–67 min** | 13 | Theory: Constants, Truthiness & ASCII | Why avoid magic numbers, `0`/non-zero engine, ASCII ID ordering |
| **67–71 min** | 14 | Constants (`const` vs `#define`) | Read-only typed variables vs Stage-1 macros (no magic numbers) |
| **71–75 min** | 15 | Truthiness & `<stdbool.h>` | `0` vs non-zero, `bool`, `true`, `false`, normalization, Day 4 bridge |
| **75–80 min** | 16 | ASCII & Character Checks | `'0'..'9'`, `'A'..'Z'`, `'a'..'z'`, `'a' - 'A' = 32`, `d - '0'` |
| **80–83 min** | 17 | `<math.h>` & Casting Recap | `sqrt`, `pow`, `fabs`, `abs`, Linux `-lm`, `((float)got / max) * 100.0f` |
| **83–87 min** | 18 | Live Code (`student_check.c`) | Compile & trace complete interactive C17 program |
| **87–90 min** | 19 | Mini-Lab, Exit Quiz & H.W | Hands-on tasks, 5-question check, preview of Day 4 `if/else` |

---

## Slide-by-Slide Teaching Guide & In-Depth Theory

### Part 1: Finishing Operators (00–41 min)

#### Slide 1 — Roadmap (00–04 min)
- **What to say (non-CS framing):** Yesterday we worked with numbers and assignments using fixed values written inside our code. Today we finish the remaining operator tools, teach our programs how to **listen to the user's keyboard** (`scanf`) and **format clean output** (`printf`), and learn 4 quick essentials that make Day 4 (`if` / `else` / `switch`) effortless.
- **Warmup question:** *"What does `10 < 5 < 20` evaluate to in C, and why do we need `&&` to check a range properly?"*

#### Slide 2 — Logical Operators & Short-Circuiting (04–11 min)
- **Demo file:** [LogicalOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/LogicalOperators.c)
- **In-Depth Theory:**
  - **Combining Yes/No Questions:** Real decisions rarely depend on a single test. `&&` (AND) requires *both* sides to be true; `||` (OR) requires *at least one* side to be true; `!` (NOT) flips true to false and false to true.
  - **Truthiness Rule:** Any `0` value is false; **any non-zero integer** (`1`, `-3`, `42`) is true. Logical operators always produce a clean `0` or `1`.
  - **Short-Circuit Evaluation:** C evaluates logical expressions strictly left-to-right and **stops the instant the final result is guaranteed**:
    - In `(denom != 0) && (100 / denom > 5)`: if `denom == 0`, the left test is `0` (false). `0 && anything` is *always* `0`, so C skips `100 / denom` completely—saving your program from crashing!
    - Side-effect warning: in `(a == 0) || (b++)`, `b++` never runs when `a == 0`!
- **Ask the class:** *"In `(denom != 0) && (100 / denom > 5)`, why doesn't C crash when `denom` is `0`?"*

#### Slide 3 — Bitwise Operators (`&`, `|`, `^`, `~`) (11–19 min)
- **Demo file:** [BitwiseOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/BitwiseOperators.c)
- **In-Depth Theory ("8 Light Switches"):**
  - Why pack 8 flags into 1 byte? Instead of wasting 8 separate `bool` variables for 8 status lights (Power, Wi-Fi, Error, Mute...), systems & embedded C packs all 8 ON/OFF switches inside one `unsigned char`!
  - Logical `&&`/`||` view the whole byte as one yes/no; **bitwise `&`, `|`, `^`, `~`** line up two bytes column-by-column (`bit 7` down to `bit 0`) and apply the rule independently to each bit pair.
  - **Board trace (`12 & 10`, `12 | 10`, `12 ^ 10`):** Align `0000 1100` above `0000 1010` and walk column by column.
  - **4 Golden Patterns (prefer `unsigned` types):**
    - Set bit 3: `reg |= (1U << 3);`
    - Clear bit 3: `reg &= ~(1U << 3);`
    - Toggle bit 3: `reg ^= (1U << 3);`
    - Read bit 3: `(reg >> 3) & 1U`
    - Fast odd/even check: `(n & 1)` inspects the `2⁰` (ones) bit—`1` for odd, `0` for even!
- **Ask the class:** *"How can you check whether integer `n` is odd using `&` instead of `%`?"*

#### Slides 4–6 — Shift Theory, Bitwise Shifts (`<<`, `>>`) & Interactive Shift Lab (19–30 min)
- **Slide 4 (Theory):** Compare base-10 digit shifting (`5 → 50`) to base-2 bit shifting (`<< 1` multiplies by 2, `>> 1` divides by 2) and explain bits falling off the 8-bit boundary before showing shift syntax.
- **Demo file:** [ShiftOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/ShiftOperators.c)
- **In-Depth Theory (Base-10 vs. Base-2 Intuition):**
  - In ordinary decimal (base-10), sliding digits one spot left (`5` → `50`) multiplies by `10¹`.
  - In binary (base-2), every column is a power of `2` (`..., 16, 8, 4, 2, 1`). Sliding bits one spot left (`x << 1`) multiplies by `2¹` (`5` `00000101` → `10` `00001010`); sliding two spots left (`x << 2`) multiplies by `2² = 4` (`20`).
  - Sliding unsigned bits right (`y >> 2`) divides by `2² = 4` (dropping bits that fall past bit `0`).
  - **Safety rule:** Always use `unsigned` types when shifting and keep shift counts `< bit width`.
- **Slide 6 Interactive Demo:** Drag the slider, toggle bits, and ask students why `128 << 1` on an 8-bit `unsigned char` becomes `0` (bit 7 falls off the 8-bit boundary!).

#### Slide 7 — Operator Precedence & Associativity (30–36 min)
- **Demo file:** [OperatorPrecedence.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/OperatorPrecedence.c)
- **In-Depth Theory:**
  - **Precedence** answers *"Which operator grabs its numbers first?"* (`2 + 3 * 4` = `14` because `*` has higher precedence than `+`).
  - **Associativity** answers *"When two operators tie in priority, do we go Left-to-Right or Right-to-Left?"* (`100 / 10 * 2` goes Left-to-Right → `(100 / 10) * 2 = 20`; assignments `a = b = 0;` go Right-to-Left).
  - **Key trap:** `==` and `!=` bind tighter than `&`, `^`, `|`. So `flags & 0x04 == 0` actually parses as `flags & (0x04 == 0)`! Always write `((flags & 0x04) == 0)`.

#### Slide 8 — `sizeof`, Ternary (`?:`) & Comma (36–41 min)
- **Demo file:** [SizeofOperator.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/SizeofOperator.c)
- **In-Depth Theory:**
  - **`sizeof` is NOT a runtime function!** During Stage 2 (Compilation), the compiler looks only at the *type* of what is inside `sizeof(...)` and replaces the whole `sizeof(x++)` with a constant byte number (`4`). Because the expression inside `sizeof` is never executed at run-time (for standard non-VLA types), `x` remains `5`! Always print `size_t` with `%zu`.
  - **Ternary (`?:`):** `cond ? val_if_true : val_if_false` — picks cleanly between two values in one expression.
  - **Comma (`,`):** Evaluates left-to-right and yields the rightmost value (`(x = 3, x + 7)` → `10`).

---

### Part 2: Getting Input & Output (41–63 min)

#### Slide 9 — Theory: How Input & Output Work Under the Hood (41–46 min)
- Cover the three mental models before `printf`/`scanf` syntax: `printf` form template, why `scanf` needs RAM address `&age`, and how the keyboard `stdin` buffer queue holds `['4','2','\n']`.

#### Slide 10 — Mastering Output with `printf()` (46–51 min)
- **In-Depth Theory ("Fill-in-the-Blank Template"):**
  - `printf("format string", val1, val2, ...)` scans the template string left-to-right. Normal characters print as-is; every `%` placeholder pulls the next value after the comma and formats it according to the specifier (`%d` for `int`, `%u` for `unsigned`, `%f` for `float`/`double`, `%c` for `char`, `%s` for string, `%zu` for `size_t`).
  - **Formatting controls:** `%.2f` rounds to 2 decimal places (`3.856f` → `3.86`); `%5d` / `%-5d` align inside a 5-character column; `%04d` pads with leading zeros (`0007`); `%%` prints a literal `%`.

#### Slide 11 — Reading Input with `scanf()` (51–57 min)
- **Demo file:** [ScanfDemo.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/ScanfDemo.c)
- **In-Depth Theory ("The Delivery Address `&`"):**
  - Non-CS students almost always ask: *"Why does `printf("%d", age)` NOT have `&`, while `scanf("%d", &age)` MUST have `&`?"*
  - **Plain-English Answer:** Think of `age` as a house containing the number `20`.
    - `printf` only needs to **read** what's inside—so C passes it a **photocopy** of the value `20`.
    - `scanf` needs to **open the door and put a brand-new number inside your variable**! If you only handed `scanf` a photocopy of whatever garbage was in `age`, `scanf` couldn't change your real variable. The **`&` (Address-of Operator)** hands `scanf` the exact **RAM street address** of `age` so it can write the user's input directly into that memory box!
  - **Return count safety:** `scanf("%d", &x)` returns an `int` telling you how many items matched (`1` if valid, `0` if user typed `"abc"`). Checking `if (scanf(...) == 1)` (coming on Day 4!) prevents garbage data.

#### Slide 12 — `scanf()` Traps & Single-Char I/O (`getchar` / `putchar`) (57–63 min)
- **Demo file:** [CharacterIO.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/CharacterIO.c)
- **In-Depth Theory ("The Keyboard Input Buffer Queue"):**
  - When you type `105` and press **Enter**, your characters don't teleport straight into variables—they wait in a **FIFO queue (input buffer / `stdin`)**: `['1', '0', '5', '\n']`.
  - `scanf("%d", &id)` automatically skips leading spaces/newlines, reads `'1'`, `'0'`, `'5'` as `105`, and **stops right before `'\n'`**—leaving `'\n'` sitting at the front of the queue!
  - Now if the next line is `scanf("%c", &grade);`, `%c` does **not** skip whitespace—it immediately grabs that leftover `'\n'` instead of waiting for your letter!
  - **The 1-Space Fix:** Writing `scanf(" %c", &grade);` (a space before `%c`) tells `scanf` to skip *any* leftover whitespace (`' '`, `'\t'`, `'\n'`) before reading the character.
  - **Other key traps:** Never omit `&` (`scanf("%d", age)` crashes/corrupts memory), and never put `\n` inside `scanf("%d\n", &x)` (causes `scanf` to hang waiting for the next non-whitespace token).
  - **`getchar()` & `putchar()`:** `int ch = getchar();` reads 1 character (stored in `int` so it can represent special end-of-file value `EOF`); `putchar(ch);` prints 1 character quickly.

---

### Part 3: Essentials Before Day 4 Conditionals (63–83 min)

#### Slide 13 — Theory: Constants, Truthiness & ASCII Encoding (63–67 min)
- Explain *why* before code: magic numbers vs named rules, `0` vs non-zero truthiness, and how ASCII maps letters to sequential numbers in RAM.

#### Slide 14 — Constants: `const` vs. `#define` (67–71 min)
- **In-Depth Theory ("No Magic Numbers"):**
  - Raw numbers like `40` or `0.05f` are called **magic numbers** because future readers don't know *why* `40` is there, and changing the pass mark later requires hunting down every `40` in the file.
  - **`const int PASS_MARK = 40;`**: A real typed variable marked read-only by the compiler—obeys block scope, shows up in debuggers, and causes a compile error if anything tries to modify it.
  - **`#define PI 3.14159f`**: Handled in **Stage 1 (Preprocessor)** as pure text find-and-replace *before* compilation (no semicolon, no type checking).

#### Slide 15 — Truthiness & `<stdbool.h>` (71–75 min)
- **In-Depth Theory (Bridge to Day 4):**
  - Every `if (cond)` tomorrow uses one simple engine: **`0` (`0`, `0.0`, `'\0'`) = FALSE**; **any non-zero value (`1`, `-5`, `42`, `'A'`) = TRUE**.
  - `<stdbool.h>` (C17) gives us `bool`, `true` (`1`), and `false` (`0`) so code reads like English (`bool passed = (score >= 40);`).
  - **Normalization:** Assigning *any* non-zero number to a `bool` (`bool b = -5;`) automatically converts it to `1` (`true`), whereas `int b = -5;` keeps `-5`.

#### Slide 16 — ASCII Character Codes & Comparisons (75–80 min)
- **In-Depth Theory:**
  - Memory stores only numbers! **ASCII** is the universal code chart mapping characters to integer IDs: `'0'..'9'` = `48..57`, `'A'..'Z'` = `65..90`, `'a'..'z'` = `97..122`.
  - Because digits and letters are contiguous and ordered, you never need to memorize `65` or `97`: write `(ch >= 'A' && ch <= 'Z')` to check uppercase, `d - '0'` to turn `'7'` into `7`, and `ch + ('a' - 'A')` (offset `32`) to convert uppercase to lowercase!

#### Slide 17 — Quick `<math.h>` Helpers & Casting Recap (80–83 min)
- Highlight `sqrt()`, `pow()`, `fabs()` (`<math.h>`) and integer `abs()` (`<stdlib.h>`). Remind Linux GCC users about `-lm` (`gcc app.c -lm -o app`), and reinforce casting `((float)got / max) * 100.0f` so integer division does not truncate `42 / 50` to `0`!

---

### Part 4: Live Code, Mini-Lab & Homework (83–90 min)

#### Slide 18 — Live Walkthrough: `student_check.c` (83–87 min)
Compile cleanly with `gcc -std=c17 -Wall -Wextra student_check.c -o check`, test inputs `75 B` and `32 z`, and point out `const`, `<stdbool.h>`, `"%d %c"` whitespace handling, ASCII range check, ternary `?:`, and bitwise `(score & 1)`.

#### Slide 19 — Mini-Lab, Exit Quiz & Homework (87–90 min)
- **Mini-lab:** Compile `student_check.c`, read 2 ints and print `%.2f` average, convert a lowercase letter to uppercase using `'a' - 'A'`.
- **Exit Quiz:** Short-circuiting, set/clear/toggle bit `k`, `sizeof(x++)`, why `&x` in `scanf`, why `" %c"` fixes leftover `\n`.
- **Homework:** `bill_calc.c`, `bit_ops.c`, and preview **Day 4: Decision Statements (`if`, `if-else`, `else if`, `switch`)**.
