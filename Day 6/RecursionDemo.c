#include <stdio.h>

/* Prototypes */
void countdown(int n);
int sumUpTo(int n);
int factorial(int n);

int main(void) {
    /* 1. Simple countdown using recursion */
    printf("Rocket Countdown:\n");
    countdown(3);

    /* 2. Sum of 1 + 2 + 3 + 4 */
    printf("\nsumUpTo(4)   = %d\n", sumUpTo(4));

    /* 3. Factorial: 4! = 4 * 3 * 2 * 1 */
    printf("factorial(4) = %d\n", factorial(4));

    return 0;
}

void countdown(int n) {
    if (n == 0) { /* BASE CASE: Stop sign! */
        printf("Blastoff!\n");
        return;
    }
    printf("%d...\n", n);
    countdown(n - 1); /* RECURSIVE STEP: Smaller problem */
}

int sumUpTo(int n) {
    if (n <= 1) { /* Base case */
        return n;
    }
    return n + sumUpTo(n - 1);
}

int factorial(int n) {
    if (n <= 1) { /* Base case: 0! = 1 and 1! = 1 */
        return 1;
    }
    return n * factorial(n - 1);
}

// factorial of 4
//4 * 3 *  2 * 1 
// 
//
// 2 * 1
// 1 * 1
