#include <stdio.h>

/* Day 9 - Demo 2: Find Minimum and Maximum in a 1D Array */

int findMin(int arr[], int n);
int findMax(int arr[], int n);

int main(void) {
    int arr[50];
    int n;

    printf("How many numbers (up to 50)? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int smallest = findMin(arr, n);
    int largest = findMax(arr, n);

    printf("\nSmallest number = %d\n", smallest);
    printf("Largest number  = %d\n", largest);

    return 0;
}

int findMin(int arr[], int n) {
    int min = arr[0]; /* Start with the first element, NOT 0 */
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

int findMax(int arr[], int n) {
    int max = arr[0]; /* Start with the first element, NOT 0 */
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}
