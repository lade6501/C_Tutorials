# Day 2: Statements & Operators in C (C17) — 90-Minute Teaching Script

**Target Duration:** 60–90 minutes  
**Companion Slides:** `Day2_Statements_Operators_Presentation.html` (`F` Fullscreen, `T` Hide/Show Tabs, `N` Speaker Notes, `Space` Auto-Play)

---

## Pacing Overview

| Time | Segment | Slides | Key Activity |
|---|---|---|---|
| 00–20 min | Roadmap, Identifiers, Expressions vs. Statements, Blocks & Scope | 1–4 | Naming rules quiz + stray `;` trap |
| 20–38 min | Arithmetic, Modulo, Assignment & Prefix/Postfix (`++/--`) | 5–7 | Digit extraction + `++a` vs `a++` trace |
| 38–50 min | Relational (`==`, `<`) & Logical (`&&`, `||`, `!`) | 8–9 | Chaining trap + Short-circuit guard |
| 50–66 min | Bitwise Ops (`&`, `|`, `^`, `~`, `<<`, `>>`) + 8-Bit Lab | 10–11 | Live Interactive 8-Bit Playground |
| 66–80 min | Ternary (`?:`), `sizeof` & Precedence | 12–13 | `(flags & 0x04) == 0` bug |
| 80–90 min | Live Code (`operators_demo.c`), Mini-Lab & Homework | 14–15 | Hands-on coding + Exit Quiz |

---

## Part 1: Identifiers, Expressions & Statements (00–20 min)

### 00–04 min | Slide 1 — Day 2 Roadmap
- Quick Day 1 warmup: *"What is the difference between `signed char` (-128..127) and `unsigned char` (0..255)?"*
- Frame Day 2: Yesterday was about *storing* values (data types). Today is about *naming*, *computing*, and *acting* on them (identifiers, statements, and operators).

### 04–09 min | Slide 2 — Identifiers & Rules for Naming Identifiers
- **Identifier:** Any user-defined name for a variable, function, constant, or struct.
- **5 Official C Naming Rules:**
  1. Allowed characters: `A–Z`, `a–z`, `0–9`, and `_`.
  2. Must start with a letter or `_` — **never a digit** (`1st_val` is invalid).
  3. No spaces or special symbols (`-`, `@`, `$`, `%`).
  4. **Case-sensitive:** `speed`, `Speed`, and `SPEED` are 3 separate names.
  5. Cannot reuse reserved C keywords (`int`, `return`, `if`, `for`, `sizeof`).
- **Good style:** Descriptive `snake_case` (`sensor_1`, `total_score`), `UPPER_CASE` for constants, and avoid leading underscores (`_init`, `__val`) reserved for system/compiler internals.

### 09–14 min | Slide 3 — Expression vs. Statement
- **Expression:** Produces a value (`5 + 3`, `x * 2`, `age >= 18`).
- **Statement:** Executes an action and ends with `;` (or `{ ... }` for a block).
- Explain **side effects**: `x = 5` and `x++` both evaluate to a value *and* change memory.
- Mention the **null statement** (`;`)—an empty statement that does nothing.

### 14–20 min | Slide 4 — Compound Statements (`{ }`) & Block Scope
- Show how `{ ... }` groups multiple statements into one block.
- Variables declared inside `{ }` only exist until the closing `}` (**block scope**).
- Warn loudly about the **stray semicolon trap**:
  ```c
  if (score < 0); // <-- empty null statement!
      printf("Invalid!\n"); // ALWAYS runs!
  ```

---

## Part 2: Arithmetic, Assignment & Increment (20–38 min)

### 20–26 min | Slide 5 — Arithmetic Operators (`+`, `-`, `*`, `/`, `%`)
- Review integer division truncation (`7 / 2 == 3`, `-7 / 2 == -3`).
- Highlight **Modulo (`%`)**:
  - Works on **integers only** (compile error on `float`/`double`).
  - Three everyday uses: even/odd check (`n % 2 == 0`), circular buffer wrap-around (`idx = (idx + 1) % 8`), and extracting digits (`47 % 10 == 7`, `47 / 10 == 4`).

### 26–31 min | Slide 6 — Assignment (`=`) & Compound Operators
- `=` means **compute right side, store into left variable (lvalue)**—not math equality!
- Show shortcuts: `+=`, `-=`, `*=`, `/=`, `%=` (and note `x *= 2 + 3;` means `x = x * (2 + 3)`).

### 31–38 min | Slide 7 — Increment (`++`) & Decrement (`--`)
- Trace side-by-side on the whiteboard:
  - **Prefix (`++a`):** Increment first, then use new value (`a=5; b=++a;` → `a=6, b=6`).
  - **Postfix (`a++`):** Use current value first, then increment (`a=5; b=a++;` → `a=6, b=5`).
- Warn against Undefined Behavior: **never** modify the same variable twice in one expression (`i++ + ++i`).

---

## Part 3: Logic, Bitwise & Precedence (38–81 min)

### 38–44 min | Slide 8 — Relational Operators (`==`, `!=`, `<`, `>`, `<=`, `>=`)
- Comparisons evaluate to `1` (true) or `0` (false).
- Two classic bugs: `if (x = 0)` (assignment instead of `==`) and `10 < x < 20` (evaluates `(10 < x) < 20`, which is ALWAYS `1`! Must write `x > 10 && x < 20`).

### 44–50 min | Slide 9 — Logical Operators (`&&`, `||`, `!`) & Short-Circuiting
- C truthiness: `0` is false; **any non-zero** value is true.
- **Short-circuiting:** In `denom != 0 && (100 / denom > 5)`, when `denom == 0`, the left side is false so C skips `100 / denom` completely (no crash!).

### 50–66 min | Slides 10–11 — Bitwise Operators & Interactive 8-Bit Playground
- Contrast logical (`&&`, `||`) with bitwise (`&`, `|`, `^`, `~`, `<<`, `>>`).
- Teach the **4 Golden Bit Idioms** (for bit `k`, always using `unsigned` types):
  - **Set bit `k`:** `reg |= (1U << k);`
  - **Clear bit `k`:** `reg &= ~(1U << k);`
  - **Toggle bit `k`:** `reg ^= (1U << k);`
  - **Read bit `k`:** `(reg >> k) & 1U`
- Spend 5–8 minutes on **Slide 11's Interactive 8-Bit Playground**: click bits in `A` and `B`, switch between `AND`, `OR`, `XOR`, `NOT`, `<< 1`, and `>> 1`, and have students predict the binary & hex output before you reveal it!

### 66–80 min | Slides 12–13 — Ternary, `sizeof` & Precedence
- **Ternary (`?:`):** `int max = (a > b) ? a : b;`
- **`sizeof`:** Compile-time operator—`sizeof(x++)` does NOT increment `x`.
- **Precedence Trap:** `==` binds tighter than `&`, so `flags & 0x04 == 0` parses as `flags & (0x04 == 0)`! Always parenthesize `(flags & 0x04) == 0`.

---

## Part 4: Live Code, Mini-Lab & Homework (80–90 min)

### 80–85 min | Slide 14 — Live Walkthrough: `operators_demo.c`
Compile and run with `gcc -std=c17 -Wall -Wextra operators_demo.c -o ops`:
- Prefix vs. postfix (`pre=6 post=6 a=7`)
- Short-circuit guard (`safe=0`, no divide-by-zero)
- Setting bit 2 and toggling bit 0 on `unsigned int flags = 0x01;` → `flags = 0x04 (4), odd? no`

### 85–90 min | Slide 15 — Mini-Lab, Exit Quiz & Homework
- **Mini-Lab:** Extract tens & ones digits of `47` with `/` and `%`; set bits `1` and `4` on `unsigned char reg = 0;`, then clear bit `1`.
- **Homework:** `bit_flags.c` (set/toggle/clear/read bits) + seconds-to-H/M/S converter (`3665` → `1h 1m 5s`). Preview **Control Flow (`if/else`, `switch`, loops)** for Day 3!
