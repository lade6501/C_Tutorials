#include <stdio.h>

/* Prototypes */
void addTenByValue(int x);
void addTenByReference(int *x);
void swapNumbers(int *a, int *b);

//pass by value - we do not pass the original address
//pass by reference - we send original address of variable 

int main(void) {
    int score = 50;

    /* 1. PASS BY VALUE ("Photocopy") */
    printf("Before addTenByValue:     score = %d\n", score);
    addTenByValue(score); /* Sends a COPY of 50 */
    printf("After  addTenByValue:     score = %d (original unchanged!)\n\n", score);

    /* 2. PASS BY REFERENCE ("Sharing the Address with &") */
    printf("Before addTenByReference: score = %d\n", score);
    addTenByReference(&score); /* &score = address of score (just like scanf!) */
    printf("After  addTenByReference: score = %d (original updated!)\n\n", score);

    /* 3. REAL-WORLD USE: Swapping two variables */
    int first = 10;
    int second = 99;
    printf("Before swap: first = %d, second = %d\n", first, second);
    swapNumbers(&first, &second);
    printf("After  swap: first = %d, second = %d\n", first, second);

    return 0;
}

/* Receives a COPY named x */
void addTenByValue(int x) {
    x = x + 10;
    printf("  Inside addTenByValue:     x = %d\n", x);
}

/* Receives the ADDRESS of caller's variable (*x goes to that address) */
void addTenByReference(int *x) {
    *x = *x + 10;
    printf("  Inside addTenByReference: *x = %d\n", *x);
}

void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
