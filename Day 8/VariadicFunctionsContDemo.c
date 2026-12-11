#include <stdarg.h>
#include <stdio.h>

/* ============================================================================
 * Day 8 - Demo 1: Continuing Variadic Functions (Left from Day 7)
 * Compile: gcc -std=c17 -Wall -Wextra VariadicFunctionsContDemo.c -o demo1
 * ============================================================================ */

int multiplyAll(int count, ...);
int sumUntilStop(int first, ...);
void findMinMaxVar(int *outMin, int *outMax, int count, ...);
void printTaggedScores(const char *tag, int count, ...);

int main(void) {
    /* 1. Recap from Day 7: Count-based variadic function */
    printf("=== 1. Count-Based Variadic: multiplyAll ===\n");
    printf("multiplyAll(3 -> 2, 4, 5)    = %d\n", multiplyAll(3, 2, 4, 5));
    printf("multiplyAll(4 -> 10, 3, 2, 1)= %d\n\n", multiplyAll(4, 10, 3, 2, 1));

    /* 2. Sentinel-based variadic: stop reading when we see -1 */
    // printf("=== 2. Sentinel-Based Variadic: sumUntilStop (ends at -1) ===\n");
    // printf("sumUntilStop(10, 25, 15, -1)       = %d\n", sumUntilStop(10, 25, 15, -1));
    // printf("sumUntilStop(5, 100, 20, 30, -1)   = %d\n", sumUntilStop(5, 100, 20, 30, -1));
    // printf("sumUntilStop(-1)                   = %d\n\n", sumUntilStop(-1));

    // /* 3. Combining Day 6 pointers (&min, &max) with Day 7 variadic (...) */
    // printf("=== 3. Return Two Results (Min & Max) via Pointers ===\n");
    // int lowest = 0;
    // int highest = 0;
    // findMinMaxVar(&lowest, &highest, 5, 42, 17, 89, 8, 63);
    // printf("Numbers: 42, 17, 89, 8, 63 -> Min = %d, Max = %d\n\n", lowest, highest);

    // /* 4. Promotion reminder: char/short promote to int; float promotes to double */
    // printf("=== 4. Printing Tagged Decimal Scores (double promotion) ===\n");
    // printTaggedScores("Quiz-1", 3, 82.5, 91.0, 76.5);

    /* Bridge to Today's Main Topic:
       Typing 50 numbers into findMinMaxVar(&min, &max, 50, n1, n2, ... n50)
       is exhausting! That's why we need 1D ARRAYS next! */
    return 0;
}

int multiplyAll(int count, ...) {
    if (count <= 0) {
        return 0;
    }

    va_list args;
    va_start(args, count);

    int product = 1;
    for (int i = 0; i < count; i++) {
        product *= va_arg(args, int);
    }

    va_end(args);
    return product;
}

/* Reads numbers starting from 'first' until a -1 sentinel is reached.
   Note: Caller MUST end the list with -1! */
// int sumUntilStop(int first, ...) {
//     if (first == -1) {
//         return 0;
//     }

//     int total = first;
//     va_list args;
//     va_start(args, first); /* Cursor starts right AFTER 'first' */

//     while (1) {
//         int value = va_arg(args, int);
//         if (value == -1) {
//             break;
//         }
//         total += value;
//     }

//     va_end(args);
//     return total;
// }

// void findMinMaxVar(int *outMin, int *outMax, int count, ...) {
//     if (count <= 0) {
//         return;
//     }

//     va_list args;
//     va_start(args, count); /* 'count' is the LAST fixed parameter before '...' */

//     int firstVal = va_arg(args, int);
//     int minVal = firstVal;
//     int maxVal = firstVal;

//     for (int i = 1; i < count; i++) {
//         int current = va_arg(args, int);
//         if (current < minVal) {
//             minVal = current;
//         }
//         if (current > maxVal) {
//             maxVal = current;
//         }
//     }

//     va_end(args);

//     *outMin = minVal;
//     *outMax = maxVal;
// }

// void printTaggedScores(const char *tag, int count, ...) {
//     va_list args;
//     va_start(args, count);

//     printf("[%s] ", tag);
//     for (int i = 0; i < count; i++) {
//         /* float arguments automatically promote to double inside '...' */
//         double score = va_arg(args, double);
//         printf("%.1f ", score);
//     }
//     printf("\n");

//     va_end(args);
// }
