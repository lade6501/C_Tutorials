#include <stdio.h>

/* ============================================================================
 * Day 7 - Demo 1: Continuing Local & Global Variables (Scope vs. Lifetime)
 * Compile: gcc -std=c17 -Wall -Wextra LocalGlobalRecapDemo.c -o demo1
 * ============================================================================ */

/* GLOBAL VARIABLE ("Classroom Whiteboard")
   - Scope: Whole file (from this line downward)
   - Lifetime: Entire program run
   - Default start value: 0 (automatic!) */
int sharedScore = 100;

void addBonus(int points);
void blockScopeDemo(void);
void shadowingDemo(void);

int main(void) {
    /* LOCAL VARIABLE ("Private Notebook" inside main) */
    int round = 1;
    printf("[main] Start: round = %d, sharedScore = %d\n", round, sharedScore);

    addBonus(25);
    printf("[main] After addBonus(25): sharedScore = %d\n\n", sharedScore);

    blockScopeDemo();
    printf("\n");

    shadowingDemo();
    printf("[main] Back in main: sharedScore is STILL = %d\n", sharedScore);

    return 0;
}

void addBonus(int points) {
    /* 'points' is a local parameter — it lives only while addBonus runs */
    sharedScore += points;
    printf("[addBonus] Added %d -> sharedScore = %d\n", points, sharedScore);
}

void blockScopeDemo(void) {
    int outerVal = 10;
    printf("[blockScopeDemo] Before if-block: outerVal = %d\n", outerVal);

    if (outerVal > 5) {
        /* BLOCK-LOCAL VARIABLE: lives ONLY inside these { } braces! */
        int innerVal = 99;
        int outerVal = 500; /* Shadows the outerVal above inside this block */
        printf("  [inside if-block] innerVal = %d, inner outerVal = %d\n",
               innerVal, outerVal);
    }
    /* 'innerVal' is destroyed here! Trying to print innerVal causes a compile error. */

    printf("[blockScopeDemo] After if-block: outerVal is STILL = %d\n", outerVal);

    /* Loop counter 'i' is also block-scoped to the for loop in C17 */
    for (int i = 1; i <= 3; i++) {
        printf("  [for-loop] step i = %d\n", i);
    }
    /* 'i' no longer exists here */
}

void shadowingDemo(void) {
    /* Creating a local with the SAME name as a global hides the global here */
    int sharedScore = 0;
    sharedScore += 7;
    printf("[shadowingDemo] Local sharedScore = %d (global is hidden!)\n",
           sharedScore);
}
