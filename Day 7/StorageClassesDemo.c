#include <stdio.h>

/* ============================================================================
 * Day 7 - Demo 3: All 4 Storage Classes in C (auto, register, static, extern)
 * Compile: gcc -std=c17 -Wall -Wextra StorageClassesDemo.c -o demo3
 * ============================================================================ */

void demoAuto(void);
void demoRegister(void);
void demoStatic(void);
void demoExtern(void);

int main(void) {
    printf("1. AUTOMATIC (auto):\n");
    demoAuto();
    demoAuto();

    printf("\n2. REGISTER (register):\n");
    demoRegister();

    printf("\n3. STATIC (static):\n");
    demoStatic();
    demoStatic();
    demoStatic();

    printf("\n4. EXTERNAL (extern):\n");
    demoExtern();

    return 0;
}

void demoAuto(void) {
    /* 'auto' is the default for all local variables inside a function/block.
       Writing 'auto' explicitly is optional (and rare in modern C).
       Scope: local block | Lifetime: until function returns | Default: garbage */
    auto int tempBox = 10;
    int normalBox = 20; /* Also 'auto' automatically! */
    tempBox += 5;
    printf("  tempBox = %d, normalBox = %d (re-created each call)\n",
           tempBox, normalBox);
}

void demoRegister(void) {
    /* 'register' suggests keeping the variable in a fast CPU register.
       - Allowed ONLY for local variables / parameters (never globals).
       - IMPORTANT RULE: You CANNOT take its address with &fastSum!
         (Try uncommenting the printf(&fastSum) line to see the compiler error!) */
    register int fastSum = 0;
    for (register int i = 1; i <= 5; i++) {
        fastSum += i;
    }
    printf("  fastSum (1..5) = %d\n", fastSum);
    /* printf("%p\n", (void *)&fastSum); // ERROR: address of register variable requested */
}

void demoStatic(void) {
    /* 'static' inside a function keeps its value across calls.
       Default value if you omit '= 0' is guaranteed to be 0. */
    static int callCount;
    callCount++;
    printf("  callCount = %d (persists across calls!)\n", callCount);
}

void demoExtern(void) {
    /* 'extern' does NOT create a new variable!
       It tells the compiler: "A global variable named 'companyBonus' is defined
       somewhere else (lower in this file, OR in another .c file) — link to it!" */
    extern int companyBonus;
    printf("  Borrowed via extern: companyBonus = %d\n", companyBonus);
    companyBonus += 100;
    printf("  Updated via extern:  companyBonus = %d\n", companyBonus);
}

/* Actual definition of the global variable (placed BELOW demoExtern!) */
int companyBonus = 500;
