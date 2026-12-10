#include <stdarg.h> /* Required for va_list, va_start, va_arg, va_end */
#include <stdio.h>

/* ============================================================================
 * Day 7 - Demo 5: Functions with Variable Number of Arguments (<stdarg.h>)
 * Compile: gcc -std=c17 -Wall -Wextra VariadicFunctionsDemo.c -o demo5
 * ============================================================================ */

/* Notice the '...' (ellipsis) at the end!
   Rule: There MUST be at least one named parameter (like 'count') before '...' */
int sumAll(int count, ...);
int findMax(int count, ...);
double averageDecimals(int count, ...);
void printReceipt(const char *storeName, int itemCount, ...);

int main(void) {
    /* You have ALREADY used a variadic function since Day 1: printf()! */
    printf("=== 1. Summing Different Counts of Numbers ===\n");
    printf("sumAll(2 -> 10, 20)             = %d\n", sumAll(2, 10, 20));
    printf("sumAll(5 -> 1, 2, 3, 4, 5)      = %d\n\n", sumAll(5, 1, 2, 3, 4, 5));

    printf("=== 2. Finding the Maximum ===\n");
    printf("findMax(4 -> 12, 85, 34, 67)    = %d\n\n", findMax(4, 12, 85, 34, 67));

    printf("=== 3. Averaging Decimals (double promotion) ===\n");
    printf("averageDecimals(3 -> 80.5, 90.0, 95.5) = %.2f\n\n",
           averageDecimals(3, 80.5, 90.0, 95.5));

    printf("=== 4. Mini Store Receipt ===\n");
    printReceipt("Campus Coffee", 3, 3.50, 2.25, 4.75);

    return 0;
}

int sumAll(int count, ...) {
    int total = 0;

    va_list args;          /* 1. Create a cursor to walk through arguments */
    va_start(args, count); /* 2. Point cursor right after 'count' */

    for (int i = 0; i < count; i++) {
        total += va_arg(args, int); /* 3. Grab next argument as 'int' */
    }

    va_end(args);          /* 4. Clean up cursor before returning */
    return total;
}

int findMax(int count, ...) {
    if (count <= 0) {
        return 0;
    }

    va_list args;
    va_start(args, count);

    int maxVal = va_arg(args, int); /* Read first number as starting max */
    for (int i = 1; i < count; i++) {
        int next = va_arg(args, int);
        if (next > maxVal) {
            maxVal = next;
        }
    }

    va_end(args);
    return maxVal;
}

double averageDecimals(int count, ...) {
    if (count <= 0) {
        return 0.0;
    }

    va_list args;
    va_start(args, count);

    double sum = 0.0;
    for (int i = 0; i < count; i++) {
        /* IMPORTANT: In '...' functions, float automatically promotes to double,
           and char/short promote to int! Always read 'double', never 'float'. */
        sum += va_arg(args, double);
    }

    va_end(args);
    return sum / count;
}

void printReceipt(const char *storeName, int itemCount, ...) {
    va_list args;
    va_start(args, itemCount); /* 'itemCount' is the LAST fixed parameter! */

    double grandTotal = 0.0;
    printf("--- %s (%d items) ---\n", storeName, itemCount);
    for (int i = 1; i <= itemCount; i++) {
        double price = va_arg(args, double);
        printf("  Item #%d: $%.2f\n", i, price);
        grandTotal += price;
    }
    printf("  TOTAL:   $%.2f\n", grandTotal);

    va_end(args);
}
