# Day 3 Teacher Script (90 Minutes) — Operators (Part 2), I/O & Pre-Conditional Essentials (C17)

**Audience:** Beginner C programming students (learning C fundamentals cleanly for general & embedded use; standard C17 types only — `int`, `unsigned int`, `unsigned char`, `char`, `float`, `double`, `bool`)
**Companion Deck:** [Day3_Operators_IO_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%203/Day3_Operators_IO_Presentation.html)
**Compiler Standard:** C17 (`gcc -std=c17 -Wall -Wextra`)

---

## Pacing Overview (90 Minutes)

| Time Window | Slide | Topic | Key Focus |
|---|---|---|---|
| **00–04 min** | 1 | Roadmap | Quick Day 2 recap (`10 < 5 < 20`) + Day 3 plan |
| **04–11 min** | 2 | Logical Operators | `&&`, `||`, `!`, truthiness, short-circuit evaluation |
| **11–19 min** | 3 | Bitwise Operators | `&`, `|`, `^`, `~`, `12 & 10`, 4 golden bit idioms, `(n & 1)` |
| **19–23 min** | 4 | Bitwise Shifts (`<<`, `>>`) | Left shift multiply by 2^k, right shift divide by 2^k (`unsigned`) |
| **23–28 min** | 5 | Shift Lab | Interactive Shift Demonstration (`unsigned char`, sliders + clickable bits) |
| **28–35 min** | 6 | Precedence & Associativity | 6-tier summary table, `((flags & 0x04) == 0)`, `100 / 10 * 2` |
| **35–41 min** | 7 | `sizeof`, `?:` & `,` | `sizeof(x++)` doesn't run side effects, `%zu`, ternary & comma |
| **41–48 min** | 8 | `printf()` Output | `%d`, `%u`, `%f`/`%.2f`, `%c`, `%s`, `%zu`, width/zero-pad, `%%` |
| **48–56 min** | 9 | `scanf()` Input | `&age` address-of operator, multi-value input, return count |
| **56–63 min** | 10 | `scanf()` Traps & Char I/O | Missing `&`, `" %c"` skipping leftover `\n`, `getchar()` / `putchar()` |
| **63–69 min** | 11 | Constants (`const` vs `#define`) | Read-only typed variables vs text macros (no magic numbers) |
| **69–75 min** | 12 | Truthiness & `<stdbool.h>` | `0` vs non-zero, `bool`, `true`, `false`, normalization, Day 4 bridge |
| **75–80 min** | 13 | ASCII & Character Checks | `'0'..'9'`, `'A'..'Z'`, `'a'..'z'`, `'a' - 'A' = 32`, `d - '0'` |
| **80–83 min** | 14 | `<math.h>` & Casting Recap | `sqrt`, `pow`, `fabs`, `abs`, Linux `-lm`, `((float)got / max) * 100.0f` |
| **83–87 min** | 15 | Live Code (`student_check.c`) | Compile & trace complete interactive C17 program |
| **87–90 min** | 16 | Mini-Lab, Exit Quiz & H.W | Hands-on tasks, 5-question check, homework previewing Day 4 `if/else` |

---

## Slide-by-Slide Teaching Guide

### Part 1: Finishing Operators (00–41 min)

#### Slide 1 — Roadmap (00–04 min)
- **What to say:** Welcome students back to Day 3! Yesterday we covered expressions, arithmetic, assignment, prefix/postfix, and relational comparisons. Today we complete the remaining operator families (Logical, Bitwise + Interactive Bit Lab, Precedence, `sizeof` & `?:`), learn real keyboard Input & Output (`printf` and `scanf`), and lock in four essential pre-conditional concepts so Day 4 (`if` / `else` / `switch`) clicks immediately.
- **Warmup question:** *"What does `10 < 5 < 20` evaluate to in C, and why do we need `&&` to check a range properly?"*

#### Slide 2 — Logical Operators & Short-Circuiting (04–11 min)
- **Board / Screen walkthrough:**
  - Truth tables for `&&` (both non-zero), `||` (at least one non-zero), and `!` (flips true↔false).
  - Emphasize C's truthiness rule: `0` is false; any non-zero integer (`1`, `-3`, `42`) is true. Logical operators always yield `0` or `1`.
  - Highlight Short-Circuit Evaluation: in `(denom != 0) && (100 / denom > 5)`, when `denom` is `0`, C stops at the left operand and never divides by zero.
  - Warn about side effects: `(a == 0) || (b++)` skips `b++` whenever `a == 0`.
- **Ask the class:** *"In `(denom != 0) && (100 / denom > 5)`, why doesn't C crash when `denom` is `0`?"*

#### Slide 3 — Bitwise Operators (`&`, `|`, `^`, `~`) (11–19 min)
- **What to say:** Logical `&&`/`||` inspect whole values (zero vs non-zero). Bitwise `&`, `|`, `^`, `~` operate column-by-column across every bit `0..7`.
- **Trace on the board:** Align `12` (`0000 1100`) above `10` (`0000 1010`) and compute `&` (`8`), `|` (`14`), and `^` (`6`) bit by bit.
- **Golden patterns (using standard `unsigned`):**
  - Set bit 3: `reg |= (1U << 3);`
  - Clear bit 3: `reg &= ~(1U << 3);`
  - Toggle bit 3: `reg ^= (1U << 3);`
  - Read bit 3: `(reg >> 3) & 1U`
  - Fast odd/even test: `(n & 1)` is `1` for odd numbers, `0` for even numbers. Remind students to prefer `unsigned` types for bitwise arithmetic.
- **Ask the class:** *"How can you check whether integer `n` is odd using `&` instead of `%`?"*

#### Slide 4 — Bitwise Shifts (`<<`, `>>`) (19–23 min)
- **What to say:** Show `unsigned char x = 5;` (`0000 0101`). Shifting left by 1 (`x << 1`) moves bits left and fills `0` on the right → `10` (`5 * 2`), and shifting by 2 (`x << 2`) yields `20` (`5 * 4`). Shifting unsigned values right (`y >> 2`) divides by `2^2 = 4`. Remind students to keep shift counts `< bit width` and prefer `unsigned` types.
- **Ask the class:** *"If `unsigned char x = 5;` (`00000101`), what is `x << 2` in binary and decimal?"*

#### Slide 5 — Interactive Shift Demonstration (23–28 min)
- **Interactive demo:** Drag the **Initial value** slider (`0–255`), switch between **Left shift `<<`** and **Right shift `>>`**, move **Number of positions** (`0–7`), or click individual **Original** bits, and ask students to predict the **8-bit result** and generated C17 expression before sliding!
- **Ask the class:** *"Try setting Initial value = 128 (`10000000`) and Left shift `<< 1` on an 8-bit result—why does it become `0`?"*

#### Slide 6 — Operator Precedence & Associativity (28–35 min)
- **What to say:** C has around 15 precedence tiers — don't memorize all 15! Memorize the 6 high-level tiers on the slide and add parentheses `( )` whenever mixing different operator categories.
- **Key trap:** `==` and `!=` have **higher** precedence than `&`, `^`, and `|`! So `flags & 0x04 == 0` parses as `flags & (0x04 == 0)`. Always write `((flags & 0x04) == 0)`.
- **Associativity check:** `100 / 10 * 2` goes left-to-right → `(100 / 10) * 2 = 20`.
- **Ask the class:** *"Does `2 + 3 * 4` evaluate to `20` or `14`? What about `flags & 1 == 1`?"*

#### Slide 7 — `sizeof`, Ternary (`?:`) & Comma (35–41 min)
- **Key points:**
  - `sizeof` is a **compile-time operator**, not a function call. Inside `size_t s = sizeof(x++);`, `x` is **never incremented**! Print `size_t` values using `%zu`.
  - Ternary `(a > b) ? a : b` picks cleanly between two values in one expression.
  - Comma `(x = 3, x + 7)` evaluates left-to-right and yields the rightmost expression (mainly seen in `for` loop headers).
- **Ask the class:** *"If `int x = 5; size_t s = sizeof(x++);`, is `x` equal to `5` or `6` afterwards?"*

---

### Part 2: Getting Input & Output (41–63 min)

#### Slide 8 — Mastering Output with `printf()` (41–48 min)
- **What to say:** Review core specifiers (`%d`, `%u`, `%f`/`%.2f`, `%c`, `%s`, `%zu`) and demonstrate formatting precision (`%.2f` rounds `3.856f` to `3.86`), right/left field widths (`%5d`, `%-5d`), zero-padding (`%04d` → `0007`), and escape sequences (`\n`, `\t`, `%%`).
- **Ask the class:** *"What does `printf("%.2f", 3.8567f);` print?"*

#### Slide 9 — Reading Input with `scanf()` (48–56 min)
- **What to say:** Walk through `scanf("%d", &age);`. Explain the conceptual "why": `printf` only **reads** `age`'s value, while `scanf` must **write** into `age`'s memory box — so `&age` (address-of) gives `scanf` the exact memory location.
- **Also show:** Multiple inputs (`scanf("%d %f", &a, &b);`) and checking the return count (`int count = scanf("%d", &x);`).
- **Ask the class:** *"Why does `printf("%d", age);` omit `&`, while `scanf("%d", &age);` requires `&`?"*

#### Slide 10 — `scanf()` Traps & Single-Char I/O (`getchar` / `putchar`) (56–63 min)
- **Three pitfalls to prevent early:**
  1. Missing `&` (`scanf("%d", age)` → undefined behavior/crash).
  2. Leftover newline `\n` in the keyboard buffer after `scanf("%d", &id)`: the following `scanf("%c", &grade)` immediately consumes `\n` unless you add a leading space: `scanf(" %c", &grade);`!
  3. Never put `\n` inside a `scanf` format string (`scanf("%d\n", &x)` hangs waiting for non-whitespace input).
- **Show alternatives:** `int ch = getchar();` (returns `int` so it can represent `EOF`) and `putchar(ch);`.
- **Ask the class:** *"Why does adding one space in `scanf(" %c", &grade);` fix the skipped-input bug?"*

---

### Part 3: Essentials Before Day 4 Conditionals (63–83 min)

#### Slide 11 — Constants: `const` vs. `#define` (63–69 min)
- **What to say:** Tomorrow we start `if / else`. Comparing against hardcoded numbers like `40` everywhere ("magic numbers") makes programs fragile. Show `const int PASS_MARK = 40;` (type-checked, scoped, compiler rejects edits) vs `#define PI 3.14159f` (preprocessor text substitution, no semicolon, no type checking).
- **Ask the class:** *"Why is `const int PASS_MARK = 40;` safer than writing `40` everywhere in your code?"*

#### Slide 12 — Truthiness & `<stdbool.h>` (69–75 min)
- **Bridge to Day 4:** Every `if (cond)` checks one rule: `0` (or `0.0`, `'\0'`) is false; any non-zero value is true.
- **Show C17 `<stdbool.h>`:** `bool passed = (score >= 40);` gives clean `true`/`false` readability, and assigning any non-zero number like `bool b = -5;` automatically normalizes it to `1`.
- **Ask the class:** *"What value does `bool flag = -5;` actually store?"*

#### Slide 13 — ASCII Character Codes & Comparisons (75–80 min)
- **Anchors to memorize:** `'0'..'9'` (48..57), `'A'..'Z'` (65..90), `'a'..'z'` (97..122), `'a' - 'A' = 32`.
- **Key habits before `if`:** Always write `(ch >= 'A' && ch <= 'Z')` instead of raw `65..90`. Show digit-to-int `d - '0'` and uppercase-to-lowercase `ch + ('a' - 'A')`.
- **Ask the class:** *"How do you check whether `char ch` is an uppercase letter without memorizing `65` and `90`?"*

#### Slide 14 — Quick `<math.h>` Helpers & Casting Recap (80–83 min)
- **What to say:** Quick tour of `sqrt()`, `pow()`, `fabs()` from `<math.h>` (plus `abs()` in `<stdlib.h>`). Mention the Linux `-lm` linker flag (`gcc app.c -lm -o app`) and reinforce `(float)got / max * 100.0f` so integer division doesn't truncate scores to `0`!
- **Ask the class:** *"Why does `42 / 50 * 100` evaluate to `0` if we forget to cast?"*

---

### Part 4: Live Code, Mini-Lab & Homework (83–90 min)

#### Slide 15 — Live Walkthrough: `student_check.c` (83–87 min)
- **Demo steps:** Type or project `student_check.c`, compile cleanly with `gcc -std=c17 -Wall -Wextra student_check.c -o check`, test inputs like `75 B` and `32 z`, and point out:
  - `const int PASS_MARK = 40;` + `bool` from `<stdbool.h>`
  - `scanf("%d %c", &score, &section);` automatically skips whitespace before `%c`
  - Range checks (`&&`), ASCII check (`'A'..'Z'`), ternary `?:`, and bitwise `(score & 1)`!

#### Slide 16 — Mini-Lab, Exit Quiz & Day 3 Homework (87–90 min)
- **In-class mini-lab (5–10 min if time allows or start in lab):**
  1. Compile and test `student_check.c` with `-std=c17 -Wall -Wextra`.
  2. Read 2 integers via `scanf` and print their floating-point average formatted to `%.2f`.
  3. Read a lowercase letter and print its uppercase letter using ASCII offset `'a' - 'A'`.
- **Verbal Exit Quiz (5 rapid questions):** Short-circuiting, set/clear/toggle bit `k`, `sizeof(x++)`, why `&x` in `scanf`, why space in `" %c"`.
- **Homework (`Day 3`):**
  1. `bill_calc.c`: read item price & quantity, apply `const float TAX = 0.05f;`, print receipt with `%.2f`.
  2. `bit_ops.c`: read an `unsigned int n`, print `n & 1`, `n << 1`, `n >> 1`.
  3. Preview **Day 4**: Conditional Statements (`if`, `else if`, `else`, `switch`).
