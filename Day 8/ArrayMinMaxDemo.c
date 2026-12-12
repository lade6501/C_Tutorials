#include <stdio.h>

/* ============================================================================
 * Day 8 - Demo 3: Program to Find Minimum and Maximum Number in a 1D Array
 * Compile: gcc -std=c17 -Wall -Wextra ArrayMinMaxDemo.c -o demo3
 * ============================================================================ */

#define MAX_SIZE 20

int main(void) {
    int numbers[MAX_SIZE] = {0};
    int n = 0;

    printf("=== Find Minimum & Maximum in a 1D Array ===\n");
    printf("How many numbers (1 to %d)? ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        printf("Invalid count! Must be between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("  Enter number [%d]: ", i);
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid number!\n");
            return 1;
        }
    }

    /* GOLDEN RULE: Never start min = 0 or max = 0!
       What if all numbers in the array are negative (e.g. -50, -10, -30)?
       Always seed min and max with the FIRST element: numbers[0]! */
    int minVal = numbers[0];
    int maxVal = numbers[0];
    int minIdx = 0;
    int maxIdx = 0;
    int targetValue;

    /* Start loop at i = 1 since index 0 is already our starting min & max */
    for (int i = 0; i < n; i++) {
        //Minimum number 
        if (numbers[i] < minVal) {
            minVal = numbers[i];
            minIdx = i;
        }

        //Maximum
        if (numbers[i] > maxVal) {
            maxVal = numbers[i];
            maxIdx = i;
        }

        // if(targetValue == number[i]){
        //     printf("Element %d is present at %d index", targetValue, index)
        //     printf("Element %d is present not present in array", targetValue)
        // }
    }

    printf("\nArray elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    printf("Smallest (Min) = %d (at index %d)\n", minVal, minIdx);
    printf("Largest  (Max) = %d (at index %d)\n", maxVal, maxIdx);
    printf("Range (Max - Min) = %d\n", maxVal - minVal);

    return 0;
}


int findMax(int count);

int findMax(int number[]){
    for (int i = 0; i < n; i++) {
        //Minimum number 
        if (numbers[i] < minVal) {
            numbers[i] =  numbers[i] + 1;
            minIdx = i;
        }

        //Maximum
        if (numbers[i] > maxVal) {
            maxVal = numbers[i];
            maxIdx = i;
        }

        // if(targetValue == number[i]){
        //     printf("Element %d is present at %d index", targetValue, index)
        //     printf("Element %d is present not present in array", targetValue)
        // }
    }
}