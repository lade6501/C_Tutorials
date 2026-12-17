#include <stdio.h>
#include <stdlib.h>

/* Day 12 - Demo 6: 2D Dynamic Array Using int ** (Pointer to Pointer) */

int main(void) {
    int rows = 2;
    int cols = 3;

    /* Step 1: Allocate an array of 'rows' int* pointers */
    int **matrix = malloc((size_t)rows * sizeof(int *));
    if (matrix == NULL) {
        printf("Failed to allocate row pointers!\n");
        return 1;
    }

    /* Step 2: Allocate each row separately on the Heap */
    for (int r = 0; r < rows; r++) {
        matrix[r] = malloc((size_t)cols * sizeof(int));
        if (matrix[r] == NULL) {
            printf("Failed to allocate row %d!\n", r);
            for (int k = 0; k < r; k++) {
                free(matrix[k]);
            }
            free(matrix);
            return 1;
        }
    }

    /* Step 3: Fill and print just like a normal 2D array */
    int val = 10;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            matrix[r][c] = val;
            val += 10;
        }
    }

    printf("=== Dynamic 2D Matrix (%dx%d) ===\n", rows, cols);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            printf("%d\t", matrix[r][c]);
        }
        printf("  (row %d at %p)\n", r, (void *)matrix[r]);
    }

    /* Step 4: Free in REVERSE order: each row first, then matrix! */
    for (int r = 0; r < rows; r++) {
        free(matrix[r]);
        matrix[r] = NULL;
    }
    free(matrix);
    matrix = NULL;

    printf("\nAll dynamic rows and row-pointer array freed cleanly!\n");
    return 0;
}
