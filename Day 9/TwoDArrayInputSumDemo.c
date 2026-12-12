#include <stdio.h>

/* Day 9 - Demo 5: Reading Values into a 2D Array & Finding Sum */

int main(void) {
    int table[2][3];
    int total = 0;

    /* 1. Read values from the user */
    printf("Enter 6 numbers for a 2x3 table:\n");
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) {
            printf("Enter value for [%d][%d]: ", r, c);
            scanf("%d", &table[r][c]);
        }
    }

    /* 2. Print the table and calculate total sum */
    printf("\nYour 2D Table:\n");
    for (int r = 0; r < 2; r++) {
        int rowSum = 0;
        for (int c = 0; c < 3; c++) {
            printf("%d\t", table[r][c]);
            rowSum = rowSum + table[r][c];
            total = total + table[r][c];
        }
        printf("| Row %d Sum = %d\n", r, rowSum);
    }

    printf("\nTotal Sum of all elements = %d\n", total);

    return 0;
}
