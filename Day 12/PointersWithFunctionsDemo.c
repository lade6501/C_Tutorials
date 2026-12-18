#include <stdio.h>

/* Day 12 - Demo 2: Pointers with Functions (int * and int **) */

/* 1. Return MULTIPLE results using pointer parameters pass by reference*/
void getMinMax(const int *arr, int n, int *minOut, int *maxOut) {
    *minOut = arr[0];
    *maxOut = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < *minOut) {
            *minOut = arr[i];
        }
        if (arr[i] > *maxOut) {
            *maxOut = arr[i];
        }
    }
}

void getMinMaxValue(int arr[], int n, int minOut, int maxOut){
    minOut = arr[0];
    maxOut = arr[0];

    for(int i = 0; i < n; i++){
        if (arr[i] < minOut) {
            minOut = arr[i];
        }
        if (arr[i] > maxOut) {
            maxOut = arr[i];
        }
    }
   printf("Min = %d, Max = %d\n", minOut, maxOut); 
}

/* 2. Pass an array via pointer and modify elements in-place */
void doubleValues(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        *(arr + i) = *(arr + i) * 2;
    }
}

/* 3. Pass int ** to change WHICH variable the caller's pointer points to */
void redirectPointer(int **pp, int *newTarget) {
    *pp = newTarget; /* Changes caller's pointer (p), not the old int! */
}

/* Safely reset caller's pointer to NULL using int ** */
void safeReset(int **pp) {
    *pp = NULL;
}

int main(void) {
    int scores[4] = {12, 45, 8, 30};
    int low = 0, high = 0;
    int scores[] = {5, 9, 8, 9, 0}; // memory wastage 

    /* Multiple outputs via int * */
    getMinMax(scores, 4, &low, &high); //pass by reference i.e need to pass address 
    // getMinMaxValue(scores,4,low,high); //call by value i.e value passing not address
    printf("Min = %d, Max = %d\n", low, high);

    /* Modify array via int * */
    doubleValues(scores, 4);
    printf("After doubleValues: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n\n");

    /* Redirect a pointer itself using int ** */
    int a = 100;
    int b = 500;
    int *ptr = &a;

    printf("Before redirectPointer: *ptr = %d (points to a at %p)\n", *ptr, (void *)ptr);
    redirectPointer(&ptr, &b);
    printf("After  redirectPointer: *ptr = %d (now points to b at %p)\n", *ptr, (void *)ptr);

    safeReset(&ptr);
    if (ptr == NULL) {
        printf("After safeReset: ptr is safely NULL!\n");
    }

    return 0;
}
