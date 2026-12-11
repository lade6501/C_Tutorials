#include <stdio.h>

/* ============================================================================
 * Day 8 - Demo 2: 1D Array Declaration, Accessing, Reading & Processing
 * Compile: gcc -std=c17 -Wall -Wextra ArrayBasicsAndIODemo.c -o demo2
 * ============================================================================ */

int MAX_CAPACITY = 10;

int main(void) {
    /* ------------------------------------------------------------------------
     * 1. DECLARATION & INITIALIZATION STYLES
     * ------------------------------------------------------------------------ */
    printf("=== 1. Declaration & Initialization ===\n");

    /* Full initialization: 5 lockers, all filled */
    int ages[5] = {18, 21, 19, 25, 22};

    /* Partial initialization: first 2 filled, remaining 3 auto-set to 0 */
    int partial[5] = {10, 20};

    /* All zeros shortcut */
    int zeros[5] = {0};

    /* Unsized initialization: compiler counts items (3 ints) */
    int primes[] = {2, 3, 5};
    int primeCount = (int)(sizeof(primes) / sizeof(primes[0]));

    printf("primes count via sizeof = %d\n", primeCount);
    printf("partial[0]=%d, partial[1]=%d, partial[2]=%d (auto 0!)\n",
           partial[0], partial[1], partial[2]);
    printf("zeros[4] = %d\n\n", zeros[4]);

    /* ------------------------------------------------------------------------
     * 2. ACCESSING & UPDATING BY 0-BASED INDEX
     * ------------------------------------------------------------------------ */
    printf("=== 2. Accessing & Updating Elements (Index 0 to 4) ===\n");
    printf("First age (ages[0]) = %d\n", ages[0]);
    printf("Last  age (ages[4]) = %d\n", ages[4]);

    /* Update one locker directly */
    ages[2] = 30;
    printf("After ages[2] = 30 -> ages[2] = %d\n", ages[2]);

    /* Contiguous memory addresses: notice each int moves +4 bytes! */
    printf("Memory addresses: &ages[0]=%p, &ages[1]=%p, &ages[2]=%p\n\n",
           (void *)&ages[0], (void *)&ages[1], (void *)&ages[2]);

    /* ------------------------------------------------------------------------
     * 3. READING VALUES FROM USER & STORING IN ARRAY
     * ------------------------------------------------------------------------ */
    printf("=== 3. Reading & Storing User Values ===\n");
    int scores[MAX_CAPACITY] = {0};
    int n = 0;

    printf("How many test scores do you want to enter (1 to %d)? ", MAX_CAPACITY);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_CAPACITY) {
        printf("Invalid count! Please enter a number between 1 and %d.\n", MAX_CAPACITY);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("  Enter score #%d (stored at scores[%d]): ", i + 1, i);
        if (scanf("%d", &scores[i]) != 1) {
            printf("Invalid input! Expected an integer.\n");
            return 1;
        }
    }

    /* ------------------------------------------------------------------------
     * 4. PROCESSING THE ARRAY (Print, Sum, Average, Pass Count)
     * ------------------------------------------------------------------------ */
    printf("\n=== 4. Processing Stored Values ===\n");
    int sum = 0;
    int passCount = 0;

    printf("All scores: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", scores[i]);
        sum += scores[i];
        if (scores[i] >= 40) {
            passCount++;
        }
    }
    printf("\n");

    double average = (double)sum / n;
    printf("Sum            = %d\n", sum);
    printf("Average        = %.2f\n", average);
    printf("Passing (>=40) = %d out of %d\n", passCount, n);

    return 0;
}
