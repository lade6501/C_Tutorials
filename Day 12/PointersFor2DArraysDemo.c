#include <stdio.h>

/* Day 12 - Demo 3: Pointers for 2D Arrays (Row Pointers & Pointer Math) */

/* Parameter int (*mat)[3] means: "mat points to a row of 3 ints"
 * (Same as writing: int mat[][3])
 */
int sumMatrix(int (*mat)[3], int rows) {
    int total = 0;
    printf("=== Printing 2D Array Inside Function via *(*(mat + r) + c) ===\n");
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < 3; c++) {
            int val = *(*(mat + r) + c); /* Same as mat[r][c] */
            printf("%d\t", val);
            total += val;
        }
        printf("\n");
    }
    return total;
}

int main(void) {
    int grid[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    /* 1. Prove 2D arrays are stored row-by-row in contiguous RAM */
    printf("=== Row-Major Memory Layout ===\n");
    for (int r = 0; r < 2; r++) {
        for (int c = 0; c < 3; c++) {
            printf("grid[%d][%d] = %d  at %p\n",
                   r, c, grid[r][c], (void *)&grid[r][c]);
        }
    }

    /* 2. Pointer to a row of 3 ints: rowPtr + 1 jumps 3 * 4 = 12 bytes! */
    int (*rowPtr)[3] = grid;
    printf("\nrowPtr (Row 0) = %p\n", (void *)rowPtr);
    printf("rowPtr + 1 (Row 1) = %p  (jumped %zu bytes = 1 full row!)\n\n",
           (void *)(rowPtr + 1), sizeof(*rowPtr));

    /* 3. Pass 2D array to a function */
    int total = sumMatrix(grid, 2);
    printf("\nTotal sum = %d\n", total);

    return 0;
}
