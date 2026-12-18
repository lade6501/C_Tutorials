#include <stdio.h>
#include <stdlib.h>

/* Day 12 - Demo 5: 1D Dynamic Array & Safe Resizing with realloc */

int main(void) {
    int n = 0;
    printf("Enter initial dynamic array size (e.g. 3): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    /* 1. Allocate 1D dynamic array of size n at runtime */
    int *arr = malloc((size_t)n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("\nInitial %d elements: ", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("Size of arr pointer = %zu bytes\n", sizeof(arr));
    printf("\n");

    /* 2. Grow the array by 2 more slots using realloc (with temp pointer!) */
    int newSize = n + 2;
    int *temp = realloc(arr, (size_t)newSize * sizeof(int));
    if (temp == NULL) {
        printf("realloc failed! Keeping original data safely before exit.\n");
        free(arr);
        return 1;
    }

    arr = temp; /* Safe to update arr now */
    printf("Size of arr pointer = %zu bytes\n", sizeof(temp));

    /* Initialize only the 2 newly added slots; old slots stay intact! */
    for (int i = n; i < newSize; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("Resized %d elements: ", newSize);
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* 3. Cleanup */
    free(arr);
    arr = NULL;

    return 0;
}
