#include <stdio.h>

int firstArg(void);
int secondArg(void);
int addNumbers(int a, int b);

int main(void) {
    /* 1. Arguments are calculated BEFORE entering the function */
    int result = addNumbers(2 + 3, 4 * 2); /* Becomes addNumbers(5, 8) */
    printf("addNumbers(2 + 3, 4 * 2) = %d\n\n", result);

    /* 2. Order between arguments is NOT guaranteed in C!
          Watch which one prints first on your computer: */
    printf("Calling addNumbers(firstArg(), secondArg()):\n");
    int total = addNumbers(firstArg(), secondArg());
    printf("Result = %d\n\n", total);

    /* 3. SAFE RULE: Never change the same variable twice inside one call!
          BAD (unpredictable): printf("%d %d", x++, x++);
          GOOD (clear & safe): prepare values on separate lines first! */
    int x = 5;
    int first = x++;
    int second = x++;
    printf("Safe separate lines: first = %d, second = %d (x is now %d)\n",
           first, second, x);

    return 0;
}

int firstArg(void) {
    printf("  -> firstArg() ran!\n");
    return 10;
}

int secondArg(void) {
    printf("  -> secondArg() ran!\n");
    return 20;
}

int addNumbers(int a, int b) {
    return a + b;
}
