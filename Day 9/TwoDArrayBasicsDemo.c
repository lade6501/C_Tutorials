#include <stdio.h>

/* Day 9 - Demo 4: 2D Array Basics (Rows and Columns) */

int main(void) {
    /* 2 rows, 3 columns (like a 2x3 table) */
    int grid[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    /* 1. Accessing a single cell: grid[row][col] */
    printf("Row 0, Col 1 = %d\n", grid[0][1]);
    printf("Row 1, Col 2 = %d\n\n", grid[1][2]);

    /* 2. Changing one cell */
    grid[1][2] = 99;

    /* 3. Printing the whole 2D array using nested loops */
    printf("2D Grid (2 rows x 3 cols):\n");
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 3; col++) {
            printf("%d]\t", grid[row][col]);
        }
        printf("\n");
    }

    return 0;
}
