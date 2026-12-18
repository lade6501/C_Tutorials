#include <stdio.h>
#include <stdlib.h> /* Required for malloc, calloc, realloc, free */

/* Day 12 - Demo 4: Dynamic Memory Allocation (malloc, calloc, free) */

int main(void) {
    int count = 3;

    /* 1. malloc: allocates raw bytes on the Heap (contents are uninitialized!) */
    int *mArr = malloc((size_t)count * sizeof(int));
    if (mArr == NULL) {
        printf("malloc failed!\n");
        return 1;
    }

    /* Always write values before reading malloc memory */
    for (int i = 0; i < count; i++) {
        mArr[i] = (i + 1) * 10; /* 10, 20, 30 */
    }

    printf("=== malloc Array (initialized to 10, 20, 30) ===\n");
    for (int i = 0; i < count; i++) {
        printf("mArr[%d] = %d  (addr %p)\n", i, mArr[i], (void *)&mArr[i]);
    }

    /* 2. calloc: allocates AND automatically sets every byte to 0! */
    int *cArr = calloc((size_t)count, sizeof(int)); // calloc(10, 4)
    if (cArr == NULL) {
        printf("calloc failed!\n");
        free(mArr);
        return 1;
    }

    printf("\n===Before calloc Array (starts cleanly at 0) ===\n");
    for (int i = 0; i < count; i++) {
        printf("cArr[%d] = %d  (addr %p)\n", i, cArr[i], (void *)&cArr[i]);
    }

    for (int i = 0; i < count; i++) {
        cArr[i] = (i + 1) * 20; /* 10, 20, 30 */
    }

    printf("\n===After calloc Array (starts cleanly at 0) ===\n");
    for (int i = 0; i < count; i++) {
        printf("cArr[%d] = %d  (addr %p)\n", i, cArr[i], (void *)&cArr[i]);
    }
    /* 3. Always free Heap memory and reset pointers to NULL! */
    free(mArr);
    mArr = NULL;

    free(cArr);
    cArr = NULL;

    printf("\nBoth heap blocks freed and pointers reset to NULL.\n");
    return 0;
}
