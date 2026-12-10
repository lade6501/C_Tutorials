#include <stdio.h>

int main(void) {
    int rows = 5;

    printf("Reverse Tree Pattern (5 rows):\n\n");

    for (int row = rows; row >= 1; row--) {
        
        for (int star = 1; star <= row; star++) {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
