#include <stdio.h>

/* ============================================================================
 * Day 8 - Demo 5: Other Essential 1D Array Operations
 *   1. Copying an array (element-by-element)
 *   2. Linear Search (finding a value's index)
 *   3. Counting Even vs. Odd elements
 * Compile: gcc -std=c17 -Wall -Wextra ArrayOperationsDemo.c -o demo5
 * ============================================================================ */

void printArray(const char *label, const int arr[], int size);
void copyArray(const int src[], int dest[], int size);
int linearSearch(const int arr[], int size, int target);
void countEvenOdd(const int arr[], int size, int *evenCount, int *oddCount);

int main(void) {
    int original[6] = {34, 12, 85, 7, 50, 23};
    int size = (int)(sizeof(original) / sizeof(original[0]));
    int working[6] = {0};

    printArray("Original array     ", original, size);

    /* 1. Copy array: NOTE that 'working = original;' is ILLEGAL in C! */
    copyArray(original, working, size);
    printArray("Copied into working", working, size);

    /* 2. Linear Search */
    int target = 85;
    int foundIdx = linearSearch(working, size, target);
    if (foundIdx != -1) {
        printf("Search %d -> Found at index %d!\n", target, foundIdx);
    } else {
        printf("Search %d -> Not found.\n", target);
    }

    int missingIdx = linearSearch(working, size, 99);
    printf("Search 99 -> Returned index %d (means not found)\n\n", missingIdx);

    /* 3. Count Even & Odd */
    int evens = 0, odds = 0;
    countEvenOdd(working, size, &evens, &odds);
    printf("Even count = %d, Odd count = %d\n", evens, odds);

    return 0;
}

void printArray(const char *label, const int arr[], int size) {
    printf("%s: [ ", label);
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}

void copyArray(const int src[], int dest[], int size) {
    for (int i = 0; i < size; i++) {
        dest[i] = src[i];
    }
}

/* Returns first matching index, or -1 if target is not present */
int linearSearch(const int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

void countEvenOdd(const int arr[], int size, int *evenCount, int *oddCount) {
    int e = 0, o = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            e++;
        } else {
            o++;
        }
    }
    *evenCount = e;
    *oddCount = o;
}
