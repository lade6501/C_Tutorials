#include <stdio.h>

/* Day 9 - Demo 1: Passing a 1D Array to a Function */

void printArray(int arr[], int size);
void addFive(int arr[], int size);
int findSum(int arr[], int size);

int main(void) {
    int marks[5] = {60, 70, 80, 90, 50};

    printf("Before function: ");
    printArray(marks, 5);

    /* Passing the array lets the function change the original values */
    addFive(marks, 5);

    printf("After addFive:   ");
    printArray(marks, 5);

    int total = findSum(marks, 5);
    printf("Total marks = %d\n", total);

    return 0;
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void addFive(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        *arr[i] = *arr[i] + 5;
    }
}

int findSum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }
    return sum;
}
