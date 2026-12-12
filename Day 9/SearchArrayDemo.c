#include <stdio.h>

/* Day 9 - Demo 3: Search an Element in a 1D Array (Linear Search) */

int searchElement(int arr[], int n, int target);

int main(void) {
    int numbers[6] = {15, 42, 8, 23, 50, 19};
    int target;

    printf("Array: 15 42 8 23 50 19\n");
    printf("Enter a number to search: ");
    scanf("%d", &target);

    int index = searchElement(numbers, 6, target);

    if (index != -1) {
        printf("%d found at index %d (position %d)\n", target, index, index + 1);
    } else {
        printf("%d was not found in the array.\n", target);
    }

    return 0;
}

/* Checks one box at a time; returns index if found, or -1 if not found */
int searchElement(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}
