# Day 2: Statements & Operators in C (C17) — 90-Minute Teaching Script & In-Depth Theory

**Audience:** Beginner & non-CS C programming students (concept-first explanations, everyday analogies, and memory-box traces)  
**Target Duration:** 60–90 minutes  
**Companion Slides:** [Day2_Statements_Operators_Presentation.html](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/Day2_Statements_Operators_Presentation.html) (`F` Fullscreen, `T` Hide/Show Tabs, `N` Speaker Notes, `Space` Auto-Play)  
**Companion Code:** [ArethimaticOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/ArethimaticOperators.c), [AssignmentOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/AssignmentOperators.c), [PrefixPostfix.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/PrefixPostfix.c), [RelationalOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/RelationalOperators.c), [ScopeError.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/ScopeError.c)

---

## Pacing Overview

| Time | Segment | Slides | Key Activity |
|---|---|---|---|
| 00–20 min | Roadmap, Syntax Theory, Identifiers, Expressions, Scope | 1–5 | Why names/blocks work + naming rules + stray `;` trap |
| 20–38 min | Math/`=` Theory, Arithmetic, Assignment & `++/--` | 6–9 | Sharing math, `=` memory trace + `++a` vs `a++` |
| 38–52 min | Logic Theory, Relational & Logical (`&&`, `||`, `!`) | 10–12 | Chaining trap + Short-circuit guard |
| 52–69 min | Bit Theory, Bitwise Ops + 8-Bit Lab | 13–15 | 8-switches model + Live Interactive 8-Bit Playground |
| 69–80 min | Ternary (`?:`), `sizeof` & Precedence | 16–17 | `(flags & 0x04) == 0` bug |
| 80–90 min | Live Code (`operators_demo.c`), Mini-Lab & Homework | 18–19 | Hands-on coding + Exit Quiz |

---

## Part 1: Identifiers, Expressions & Statements (00–20 min)

### 00–04 min | Slide 1 — Day 2 Roadmap
- **Quick Day 1 warmup:** *"What is the difference between `signed char` (-128..127) and `unsigned char` (0..255)?"*
- **Non-CS Framing:** Yesterday was about **memory boxes** (variables and data types). Today is about **naming** those boxes cleanly, writing valid C **sentences** (statements), and using **operators** (`+`, `=`, `==`, `&&`, `&`) to compute and compare values.

### 04–12 min | Slides 2–3 — Syntax Theory & Rules for Naming Identifiers
- **Slide 2 (Theory):** Explain why names, expressions (phrases), statements (sentences ending in `;`), and `{ }` room boundaries exist before showing syntax rules.
- **Slide 3 (Code & Rules):**
- **In-Depth Theory:**
  - **What is an Identifier?** An **identifier** is simply any custom name you choose for a variable, constant, function, or struct (like naming storage jars `"sugar"`, `"salt"`, `"sensor_1"`).
  - Why does C enforce strict naming rules? During Stage 2 (Compilation), the compiler splits your text into tokens. If a name started with a digit (`1st_val`) or had a minus sign (`my-var`), the compiler couldn't tell whether you meant a number or subtraction (`my - var`)!
  - **5 Official C Naming Rules:**
    1. Allowed characters: `A–Z`, `a–z`, `0–9`, and `_`.
    2. Must start with a letter or `_` — **never a digit** (`1st_val` is invalid).
    3. No spaces or special symbols (`-`, `@`, `$`, `%`).
    4. **Case-sensitive:** `speed`, `Speed`, and `SPEED` are 3 separate memory boxes.
    5. Cannot reuse reserved C keywords (`int`, `return`, `if`, `for`, `sizeof`) because those words have fixed grammar jobs.
  - **Good style:** Descriptive `snake_case` (`sensor_1`, `total_score`), `UPPER_CASE` for constants, and avoid leading underscores (`_init`, `__val`) reserved for system/compiler internals.

### 12–16 min | Slide 4 — Expression vs. Statement
- **In-Depth Theory (Grammar Analogy):**
  - **Expression (A Phrase):** Any combination of values, variables, and operators that **evaluates to a value** (`5 + 3` yields `8`; `x * 2`; `age >= 18` yields `1` or `0`). By itself, `5 + 3` isn't a complete command—it just computes a number.
  - **Statement (A Complete Sentence):** An instruction that **performs an action** and ends with `;` (or `{ ... }` for a block). Turning an expression into an action by adding `;` creates an **expression statement** (`sum = 5 + 3;`).
  - **Side Effects:** Some expressions both compute a value *and* change memory (`x = 5` stores `5` in `x` and evaluates to `5`; `x++` increments `x` in memory).
  - **Null Statement (`;`):** A semicolon all by itself is a legal "do-nothing" statement—rarely useful intentionally, and a notorious source of bugs when placed accidentally after `if (...)` or `while (...)`!

### 16–20 min | Slide 5 — Compound Statements (`{ }`) & Block Scope
- **Demo file:** [ScopeError.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/ScopeError.c)
- **In-Depth Theory:**
  - **Compound Statement (Block):** Wrapping multiple statements inside `{ ... }` lets C treat the whole group as **one unit** (essential for `if`, loops, and functions).
  - **Block Scope ("Room Boundaries"):** Any variable declared inside `{ ... }` exists *only* from its declaration down to the matching closing `}`. As soon as execution leaves `}`, that temporary box is reclaimed—trying to use `inner` outside `{ }` gives a compile-time error.
  - **Stray Semicolon Trap:**
    ```c
    if (score < 0); // <-- empty null statement ends the `if`!
        printf("Invalid!\n"); // ALWAYS runs!
    ```
    Because `;` acted as the entire `if` body, `printf` sits *outside* the `if` regardless of indentation!

---

## Part 2: Arithmetic, Assignment & Increment (20–38 min)

### 20–29 min | Slides 6–7 — Math/`=` Theory & Arithmetic Operators (`+`, `-`, `*`, `/`, `%`)
- **Slide 6 (Theory):** Explain whole-number sharing (`7 / 2` = 3, remainder `7 % 2` = 1), why `=` means "Store Into" instead of math equality, and the timing intuition of `++a` vs `a++`.
- **Slide 7 (Code & Table):**
- **Demo file:** [ArethimaticOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/ArethimaticOperators.c)
- **In-Depth Theory:**
  - **Integer Division Truncation:** When *both* sides of `/` are whole integers (`int / int`), C performs whole-number division and **drops the fractional part** (`7 / 2 == 3`, `-7 / 2 == -3`)—it truncates toward zero, never rounds! To get `3.5`, at least one operand must be floating-point (`7.0f / 2` or `(float)7 / 2`).
  - **Modulo (`%`) — Remainder Operator:**
    - Works **only on integers** (compile error on `float`/`double`, because decimal division has no integer remainder).
    - **3 everyday patterns:**
      1. Even/odd check: `n % 2 == 0`
      2. Circular wrap-around: `idx = (idx + 1) % 8` cycles `0..7` back to `0` forever.
      3. Extracting digits: `47 % 10 == 7` (ones digit) and `47 / 10 == 4` (tens digit).
  - **Divide-by-zero:** Dividing or taking modulo by `0` (`x / 0` or `x % 0`) is **Undefined Behavior** and typically crashes the program at run-time.

### 29–34 min | Slide 8 — Assignment (`=`) & Compound Operators
- **Demo file:** [AssignmentOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/AssignmentOperators.c)
- **In-Depth Theory (Crucial Mindset Shift for Non-CS Students):**
  - In school algebra, `x = x + 1` is impossible ("a number cannot equal itself plus 1").
  - In C, **`=` does NOT test equality**—it means **"Evaluate the right-hand side completely, then store that result into the variable box on the left"**!
  - **Lvalue vs. Rvalue (Plain English):** The left side of `=` must be a writable memory location (**lvalue**, e.g. variable `x`), whereas the right side can be any value or expression (**rvalue**, e.g. `10`, `x + 5`). That is why `x = 15;` is valid while `15 = x;` or `x + 1 = 5;` fails to compile.
  - **Compound operators:** `+=`, `-=`, `*=`, `/=`, `%=` update a variable in place. Note precedence: `x *= 2 + 3;` evaluates the entire right side first (`2 + 3 = 5`), so it means `x = x * (2 + 3)`, NOT `x * 2 + 3`.

### 34–38 min | Slide 9 — Increment (`++`) & Decrement (`--`)
- **Demo file:** [PrefixPostfix.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/PrefixPostfix.c)
- **In-Depth Theory (Memory-Box Trace):**
  - Imagine variable `a` is a box currently holding `5`:
    - **Prefix (`++a` — "Change first, then use"):** Step 1: add `1` to box `a` (`a` becomes `6`). Step 2: hand the new value (`6`) to the expression (`b = ++a;` → `a = 6, b = 6`).
    - **Postfix (`a++` — "Use old value first, then change"):** Step 1: read the current value (`5`) to hand to the expression (`b` gets `5`). Step 2: add `1` to box `a` (`a` becomes `6`). Result: `a = 6, b = 5`.
  - **Standalone line:** When written alone (`i++;` or `++i;`), nobody uses the returned value, so both have the exact same final effect (`i` increases by `1`).
  - **Undefined Behavior Warning:** Never modify the same variable twice inside one expression (`i++ + ++i`). The C standard leaves evaluation order unspecified here, so different compilers give different answers.

---

## Part 3: Logic, Bitwise & Precedence (38–80 min)

### 38–47 min | Slides 10–11 — Logic Theory & Relational Operators (`==`, `!=`, `<`, `>`, `<=`, `>=`)
- **Slide 10 (Theory):** Explain `0` vs non-zero truthiness, combining conditions (`&&`, `||`, `!`), and how short-circuiting prevents crashes before diving into truth tables.
- **Slide 11 (Code & Traps):**
- **Demo file:** [RelationalOperators.c](file:///Users/vishal/Desktop/C%20Tutorials/Day%202/RelationalOperators.c)
- **In-Depth Theory:**
  - Every relational comparison outputs an `int`: **`1` if true**, **`0` if false**.
  - **Two Classic Traps:**
    1. `if (x = 0)` vs `if (x == 0)`: single `=` overwrites `x` with `0` and evaluates to `0` (false)!
    2. **Math Range Chaining (`10 < x < 20`):** In math, `10 < 5 < 20` is false. In C, `<` evaluates left-to-right: `(10 < 5)` evaluates to `0` (false), and then C checks `0 < 20`, which is **`1` (TRUE)**! Both `0 < 20` and `1 < 20` are ALWAYS true! To check a range in C, always write `(x > 10) && (x < 20)`.

### 47–52 min | Slide 12 — Logical Operators (`&&`, `||`, `!`) & Short-Circuiting
- **In-Depth Theory:**
  - **C Truthiness:** `0` is false; **any non-zero** integer (`1`, `-3`, `42`) is true. Logical operators always return `0` or `1`.
  - **Short-Circuit Evaluation:** C is smart and lazy in a good way:
    - In `A && B`: if `A` is false (`0`), the overall AND *cannot* possibly be true, so C **does not even evaluate `B`**.
    - In `A || B`: if `A` is true (non-zero), the overall OR is *guaranteed* true, so C **skips `B`**.
  - **Why this prevents crashes:** In `denom != 0 && (100 / denom > 5)`, when `denom == 0`, the left side is false, so C skips `100 / denom` completely—preventing a divide-by-zero crash! (Also watch out: `(a == 0) || (b++)` skips `b++` whenever `a == 0`.)

### 52–69 min | Slides 13–15 — Bit Theory, Bitwise Operators & Interactive 8-Bit Playground
- **Slide 13 (Theory):** Explain the "8 Light Switches" model, bit masking (`|`, `&`, `^`), and BODMAS/precedence before showing bitwise code.
- **Slides 14–15 (Code & Playground):**
- **In-Depth Theory ("8 Light Switches"):**
  - Logical `&&` / `||` look at a variable as a single whole true/false idea.
  - **Bitwise operators** (`&`, `|`, `^`, `~`, `<<`, `>>`) treat an 8-bit `unsigned char` as **8 independent ON/OFF light switches** (bits `7..0`) and operate column-by-column:
    - `&` (AND): keeps `1` only if both switches are `1` (used to **mask/clear** bits).
    - `|` (OR): turns switch ON if either bit is `1` (used to **set** bits).
    - `^` (XOR): `1` when bits differ (used to **toggle/flip** switches).
    - `~` (NOT): flips every `0 ↔ 1`.
  - **4 Golden Bit Idioms (for bit `k`, always using `unsigned` types):**
    - **Set bit `k`:** `reg |= (1U << k);`
    - **Clear bit `k`:** `reg &= ~(1U << k);`
    - **Toggle bit `k`:** `reg ^= (1U << k);`
    - **Read bit `k`:** `(reg >> k) & 1U`
  - Spend 5–8 minutes on **Slide 11's Interactive 8-Bit Playground**: toggle bits in `A` and `B`, switch between `AND`, `OR`, `XOR`, `NOT`, `<< 1`, and `>> 1`, and have students predict the binary & hex output before clicking!

### 69–80 min | Slides 16–17 — Ternary, `sizeof` & Precedence
- **Ternary (`?:`):** `int max = (a > b) ? a : b;` — compact expression that evaluates to one of two values.
- **`sizeof`:** Evaluated at **compile time** by inspecting types only. Therefore `sizeof(x++)` returns the byte size of `x`'s type (`4`) and **never runs `x++`**!
- **Precedence & Associativity (BODMAS for C):**
  - You do not need to memorize all ~15 C tiers—memorize the 6 high-level groups and add parentheses `( )` whenever mixing operator families (especially bitwise + relational!).
  - **Infamous Trap:** `==` has higher precedence than `&`, so `flags & 0x04 == 0` parses as `flags & (0x04 == 0)`! Always write `((flags & 0x04) == 0)`.

---

## Part 4: Live Code, Mini-Lab & Homework (80–90 min)

### 80–85 min | Slide 18 — Live Walkthrough: `operators_demo.c`
Compile and run with `gcc -std=c17 -Wall -Wextra operators_demo.c -o ops`:
- Prefix vs. postfix (`pre=6 post=6 a=7`)
- Short-circuit guard (`safe=0`, no divide-by-zero)
- Setting bit 2 (`|= (1U << 2)`) and toggling bit 0 (`^= (1U << 0)`) on `unsigned int flags = 0x01;` → `flags = 0x04 (4), odd? no`

### 85–90 min | Slide 19 — Mini-Lab, Exit Quiz & Homework
- **Mini-Lab:** Extract tens & ones digits of `47` with `/` and `%`; set bits `1` and `4` on `unsigned char reg = 0;`, then clear bit `1`.
- **Exit Quiz:** Expression vs statement, `++a` vs `a++`, why `10 < x < 20` fails, `&&` vs `&`, set/clear/toggle bit `k`.
- **Homework:** `bit_flags.c` (set/toggle/clear/read bits) + seconds-to-H/M/S converter (`3665` → `1h 1m 5s`). Preview **Day 3: Bitwise Shifts, `printf`/`scanf` I/O & Constants**!
