#include <stdio.h>

int main(void) {
    /* 1. Standard for loop */
    printf("Count up:   ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    /* 2. Countdown and step-by-2 */
    printf("Countdown:  ");
    for (int k = 5; k >= 1; k--) {
        printf("%d ", k);
    }
    printf("\n");

    printf("Evens 0-10: ");
    for (int e = 0; e <= 10; e += 2) {
        printf("%d ", e);
    }
    printf("\n\n");

    /* 3. Nested loop: right triangle */
    printf("Triangle pattern:\n");
    for (int row = 1; row <= 4; row++) {
        for (int col = 1; col <= row; col++) {
            printf("* ");
        }
        printf("\n");
    }

    /* 4. Nested loop: 3x4 multiplication table */
    printf("\nMultiplication table (1..3 x 1..4):\n");
    for (int r = 1; r <= 3; r++) {
        for (int c = 1; c <= 4; c++) {
            printf("%3d ", r * c);
        }
        printf("\n");
    }

    return 0;
}
