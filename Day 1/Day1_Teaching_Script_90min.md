# Day 1: Introduction to C Programming — 90-Minute Teaching Script

**Target Duration:** 60–90 minutes  
**Companion Slides:** `Day1_Whiteboard_Presentation.html` (press `F` for fullscreen, `T` to hide/show tabs, `N` to toggle notes, `Space` for Auto-Play)  
**Companion Code:** `Intoro.c` → `Intro`

---

## Pacing Overview

| Time | Segment | Slides | Key Activity |
|---|---|---|---|
| 00–10 min | Hook, Binary & Why Languages Exist | 1–2 | Icebreaker + Brick-vs-Blueprint analogy |
| 10–28 min | Birth of C, Real-World Uses & Language Levels | 3–5 | Bell Labs story + comparison table |
| 28–42 min | Top-Down (Procedural) vs. Bottom-Up (OOP) | 6–7 | Whiteboard ATM tree vs. OOP objects |
| 42–54 min | C Standards Timeline & C90 vs. C17 Code Example | 8–9 | Why standards exist + live `-std=c90` vs `-std=c17` comparison |
| 54–72 min | Compiled vs. Interpreted, 4-Stage Pipeline & Errors | 10–12 | Book-translation analogy + live `gcc -E/-S/-c` demo |
| 72–85 min | Anatomy of `Intoro.c`, Tokens & Tooling | 13–15 | Line-by-line walkthrough + compiler flags |
| 85–90 min | Beginner Traps, Mini-Lab & Homework | 16–17 | Hands-on coding + 5-question exit quiz |

---

## Part 1: The Big Picture (00–28 min)

### 00–05 min | Slide 1 — Welcome & Roadmap
- **What to say:**  
  "Welcome to Day 1 of C Programming! Today we won't rush into memorizing 50 syntax rules. Instead, we're going to build the mental map of how computers execute code, where C came from, why it's still everywhere, and what actually happens behind the scenes when you run your first C program."
- **Icebreaker prompt:**  
  *"Has anyone written code before (Python, Java, HTML), or is today your first time coding?"* (Adjust your analogies based on their answers.)

### 05–10 min | Slide 2 — Why Do Programming Languages Exist?
- **Whiteboard drawing:** Draw three boxes left to right: `CPU (0s & 1s)` → `Assembly (MOV, ADD)` → `C Language`.
- **Key explanation:**
  - Inside a CPU are billions of tiny switches (transistors) that only understand two electrical states: ON (`1`) and OFF (`0`). That raw pattern is **Machine Code**.
  - Writing a game or browser in raw `0`s and `1`s would take lifetimes and break on every different CPU chip.
  - **Assembly** gave binary instructions short English-like names (`MOV`, `ADD`), but you still had to micromanage CPU registers and rewrite everything for a new processor.
  - **C** lets you write human-readable, structured logic once and let a **compiler** translate it into machine code for any CPU.

### 10–16 min | Slide 3 — Birth of C (1969–1972)
- **Tell the story:**
  - In the late 1960s at AT&T Bell Labs, **Ken Thompson** and **Dennis Ritchie** were creating the **UNIX** operating system.
  - Back then, operating systems were written in Assembly—meaning moving UNIX to a new computer model required rewriting it from scratch.
  - Ken first created **B** (inspired by **BCPL**), and Dennis Ritchie evolved it into **C (1972)** by adding data types (`int`, `char`), arrays, and structures.
  - In 1973, they rewrote UNIX in C—proving for the first time that an entire operating system could be fast *and* portable.
- **Why C is called the "Mother of Modern Languages":**
  - C++, Java, C#, JavaScript, PHP, Go, and Perl borrowed C's `{ }` braces, `;` terminators, operators (`++`, `+=`, `==`), and control flow (`if`, `for`, `while`).

### 16–22 min | Slide 4 — Where C Runs Right Now
- **Bust the "Isn't C old?" myth immediately:**
  1. **Operating Systems:** Linux kernel, core Windows and macOS layers, Android's Linux kernel, hardware drivers.
  2. **Embedded & IoT:** Car airbag/ABS controllers, smartwatches, medical pacemakers, routers, washing machines.
  3. **Databases & Web Infrastructure:** SQLite (running inside almost every phone), PostgreSQL, MySQL, Redis, Nginx.
  4. **Other Languages:** The official Python interpreter (**CPython**) and **Git** are written in C.

### 22–28 min | Slide 5 — Low-Level vs. Middle-Level vs. High-Level
- Walk through the comparison table on Slide 5:
  - **Low-level (Assembly):** Fastest, zero abstraction, CPU-locked.
  - **High-level (Python, JS):** Easy for humans, automatic garbage collection, farther from raw RAM/CPU.
  - **Middle-level (C):** Bridges both—structured like a high-level language, yet gives direct memory control via pointers and bit manipulation with zero hidden runtime overhead.
- **Ask the class:** *"Why wouldn't you write an airbag sensor controller in Python, or build a quick marketing website in Assembly?"*

---

## Part 2: Design Paradigms & Standards (28–50 min)

### 28–35 min | Slide 6 — Top-Down Approach (Procedural)
- **Whiteboard drawing:** Draw an upside-down tree starting with `main() — ATM App` at the top, branching into `verifyPIN()`, `withdraw()`, and `printReceipt()`, with `withdraw()` branching further into `checkBalance()` and `dispenseCash()`.
- **Key explanation:**
  - C is a **procedural, top-down** language.
  - You start with the big problem (`main()`) and break it into smaller, focused functions (**stepwise refinement**) until each function is easy to write and test.
  - Focus is on *actions/steps* and *data flowing through functions*.

### 35–42 min | Slide 7 — Bottom-Up Approach (OOP) & Comparison
- **Whiteboard drawing:** Draw three separate boxes at the bottom (`Account Obj`, `Card Obj`, `Screen Obj`) with arrows pointing upward to `Complete App`.
- **Key explanation:**
  - Object-Oriented languages (C++, Java, C#) lean toward **bottom-up** design: you first model real-world entities as **objects** (bundling data + methods together with `private`/`public` access control), test them individually, and compose them upward into a system.
  - **Why doesn't C have `class`?** C keeps data (`struct`) and functions separate so memory layout stays 100% predictable with zero hidden dispatch overhead.
  - **Important nuance for advanced students:** C programmers still build reusable bottom-up helper libraries (`.h` + `.c` modules like `<stdio.h>` and `<math.h>`) and call them from a top-down `main()`.

### 42–50 min | Slide 8 — Different C Standards
- **Why standards exist:** In the 1980s, different compiler companies added conflicting rules, so C code broke when moved between computers. ANSI and ISO stepped in to standardize the rules.
- **Walk through the timeline:**
  - **1978 — K&R C:** Kernighan & Ritchie's book; no formal standard yet.
  - **1989/1990 — ANSI C (C89 / C90):** First official standard; added function prototypes, `void`, `const`, and standard library headers.
  - **1999 — C99:** Huge upgrade for students—added `//` single-line comments, `<stdbool.h>`, `<stdint.h>`, `long long`, VLAs, and declaring variables inside `for (int i = 0; ...)`.
  - **2011 — C11:** Multi-threading (`<threads.h>`), atomics, `_Static_assert`, `_Generic`.
  - **2017/2018 — C17:** Defect-fix & clarification update to C11 (widely used compiler default).
  - **2023/2024 — C23:** Modernizes C with `bool`/`true`/`false` as built-in keywords, `nullptr`, `constexpr`, and `0b1010` binary literals.
- **Practical takeaway:** Avoid outdated Turbo C habits (`void main()`, `<conio.h>`). Compile with `-std=c17` (or `-std=c23`).

### 48–54 min | Slide 9 — Code Example: C90 vs. C17 (Why We Use C17)
- **Show the side-by-side comparison on Slide 9:**
  - **C90 (`gcc -std=c90`):** Only `/* ... */` comments, variables must be declared at the very top of a block (no `for (int i = 0; ...)`), and booleans are simulated with `int ready = 1;`.
  - **C17 (`gcc -std=c17`):** Supports `//` single-line comments, declaring variables right where you use them (including inside `for (int i = 0; ...)`), and `<stdbool.h>` (`bool`, `true`, `false`).
- **Optional live demo:** Compile the C17 snippet with `gcc -std=c90` to show students how the compiler enforces the standard!

---

## Part 3: Compilation & Execution Under the Hood (54–72 min)

### 54–60 min | Slide 10 — Is C Compiled or Interpreted?
- **Direct answer:** **C is an ahead-of-time COMPILED language.**
- **Book-translation analogy:**
  - **Compiler (C, C++, Rust, Go):** Translates the entire book once and prints a ready-to-read copy in the local language. Reading it later is instant, and you don't need the translator anymore—but a copy printed for macOS ARM won't run on Windows x86 without recompiling.
  - **Interpreter (Python, Ruby):** A live translator sits beside you and translates sentence-by-sentence while you read. Flexible across platforms, but slower raw execution and requires the interpreter installed.
  - **Hybrid / JIT (Java, C#):** Compiles to intermediate bytecode first, then a Virtual Machine (`JVM`/`CLR`) runs & optimizes it.

### 60–66 min | Slide 11 — The 4 Stages of Compiling `Intoro.c` → `Intro`
- **Live terminal demo (highly recommended!):** Show students that one `gcc` command actually runs a 4-stage factory line:
  1. **Preprocessor (`gcc -E Intoro.c -o Intoro.i`):** Strips comments, expands `#define` macros, and pastes `<stdio.h>` straight into the file. *(Show them how `Intoro.i` grows from 6 lines to hundreds of lines!)*
  2. **Compiler (`gcc -S Intoro.c` → `Intoro.s`):** Checks syntax & data types, optimizes logic, and translates C into human-readable CPU Assembly.
  3. **Assembler (`gcc -c Intoro.c` → `Intoro.o`):** Converts Assembly into binary machine object code (`0`s and `1`s), though external library calls like `printf` are still unresolved placeholders.
  4. **Linker (`gcc Intoro.c -o Intro`):** Connects `Intoro.o` with the precompiled C Standard Library (`libc`, where `printf`'s machine code lives) to produce the final runnable executable `Intro`.

### 66–72 min | Slide 12 — Compile-Time vs. Link-Time vs. Run-Time
- Teach students how to read errors without panicking by identifying **which stage** failed:
  1. **Compile-Time** (before any executable exists): Missing `;`, typos in variable names, type mismatches, `sizeof()` evaluation.
     - *Example:* `error: expected ';' before 'return'`
  2. **Link-Time** (stitching `.o` files + libraries together): Missing `main()`, calling a declared function whose body doesn't exist, forgetting `-lm` on some systems.
     - *Example:* `undefined reference to 'myFunc'`
  3. **Run-Time** (program compiled cleanly, fails while executing): Dividing by zero, invalid user input, accessing out-of-bounds memory (`Segmentation fault`).
- **Golden rule:** *"Zero compiler errors proves your C grammar is valid—it does not guarantee your logic is bug-free at run-time!"*

---

## Part 4: First Code, Tooling & Mini-Lab (72–90 min)

### 72–78 min | Slide 13 — Line-by-Line Anatomy of `Intoro.c`
Walk through your exact file in `Day 1/Intoro.c`:
```c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}
```
- **Line 1 (`#include <stdio.h>`):** Preprocessor directive bringing in Standard Input/Output declarations so the compiler recognizes `printf`.
- **Lines 3 & 6 (`int main() { ... }`):** Entry point where every C program begins running. `{ }` group the function's statements.
- **Line 4 (`printf("Hello, World!\n");`):** Prints text to the terminal. `\n` is an escape sequence for newline; `;` terminates the statement.
- **Line 5 (`return 0;`):** Returns status code `0` to the operating system ("finished cleanly without errors").

### 78–85 min | Slides 14–15 — Tokens, Rules & Compiler Flags
- **Grammar rules:** Comments (`//` vs `/* ... */`), case sensitivity (`age` vs `Age`), reserved keywords (`int`, `return`, `if`, `for`, `while`), and free-form whitespace (`{}` and `;` define structure, not indentation—though clean indentation is mandatory for readability).
- **Editor vs. Compiler:** Clarify that VS Code is an *editor* (writes text); `gcc`/`clang` is the *compiler* (builds executables).
- **Recommended class command:**  
  `gcc -std=c17 -Wall -Wextra Intoro.c -o Intro && ./Intro`

### 85–90 min | Slides 16–17 — Traps, Mini-Lab & Homework
- **Call out the 5 Day-1 traps:** Editing `.c` without recompiling, missing `;` showing errors on the next line, outdated `void main()`, forgetting `#include <stdio.h>`, and thinking "C is outdated."
- **In-Class Mini-Lab (5 mins):**
  1. Edit `Intoro.c` (or make `bio.c`) to print your name, city, and learning goal using 3 `printf` calls.
  2. Format it neatly using `\t` and `\n`.
  3. Intentionally delete one `;`, compile, and read the error message out loud.
- **Quick Verbal Exit Quiz:**
  1. Who created C, and in what year? *(Dennis Ritchie, 1972)*
  2. Is C top-down or bottom-up? *(Top-down procedural)*
  3. Is C compiled or interpreted? *(Compiled)*
  4. Name the 4 stages of compilation. *(Preprocessor, Compiler, Assembler, Linker)*
  5. Give one example each of a compile-time error and a run-time error.
- **Homework for Day 2:** Write `about_me.c` printing a clean ASCII bio box, run `gcc -E` to peek at the preprocessed file, and preview **Variables & Data Types (`int`, `float`, `char`)** for tomorrow's lesson.
