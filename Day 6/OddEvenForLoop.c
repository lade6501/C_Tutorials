#include <stdio.h>

int main(void) {
    printf("Odd / Even check for the first 10 numbers (1 to 10):\n\n");

    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            printf("%2d is Even\n", i);
        } else {
            printf("%2d is Odd\n", i);
        }
    }

    return 0;
}
