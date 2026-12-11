#include <stdio.h>

/* ============================================================================
 * Day 8 - Demo 4: Passing a 1D Array Inside Functions & Making Changes
 * Compile: gcc -std=c17 -Wall -Wextra ArrayFunctionsDemo.c -o demo4
 * ============================================================================ */

/* Prototypes:
   Notice 'const int arr[]' when the function ONLY reads the array,
   and 'int arr[]' when the function modifies the original array! */
void printArray(const char *label, const int arr[], int size);
void tryChangeSingleValue(int bonus);
void addGraceMarks(int arr[], int size, int bonus);
void capMaxScore(int arr[], int size, int maxLimit);
int calculateSum(const int arr[], int size);

int main(void) {
    int marks[5] = {65, 78, 97, 82, 54};
    int size = (int)(sizeof(marks) / sizeof(marks[0]));
    int bonus = 5;

    printArray("Original marks in main()", marks, size);

    /* 1. Normal int variable -> Pass by VALUE (copy only, original unchanged) */
    tryChangeSingleValue(bonus);
    printf("In main() after tryChangeSingleValue: bonus = %d (still 5!)\n\n", bonus);

    /* 2. Passing an array -> Passes ADDRESS of marks[0] automatically!
       Changes made inside addGraceMarks() modify the ORIGINAL array in main()! */
    addGraceMarks(marks, size, bonus);
    printArray("After addGraceMarks(+5) ", marks, size);

    /* 3. Another in-place change: cap any mark above 100 down to 100 */
    capMaxScore(marks, size, 100);
    printArray("After capMaxScore(100)  ", marks, size);

    /* 4. Read-only processing function */
    int total = calculateSum(marks, size);
    printf("Total marks = %d (Average = %.2f)\n", total, (double)total / size);

    return 0;
}

void printArray(const char *label, const int arr[], int size) {
    printf("%s: [ ", label);
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("]\n");
}

void tryChangeSingleValue(int bonus) {
    bonus = 999; /* Only modifies the local photocopy */
    printf("Inside tryChangeSingleValue:          bonus = %d\n", bonus);
}

/* 'arr' receives the address of marks[0], NOT a copy of the whole array! */
void addGraceMarks(int arr[], int size, int bonus) {
    for (int i = 0; i < size; i++) {
        arr[i] += bonus; /* Directly modifies main()'s original array! */
    }
}

void capMaxScore(int arr[], int size, int maxLimit) {
    for (int i = 0; i < size; i++) {
        if (arr[i] > maxLimit) {
            arr[i] = maxLimit;
        }
    }
}

int calculateSum(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}
