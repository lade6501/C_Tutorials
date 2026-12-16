#include <stdio.h>

/* Day 11 - Demo 2: Pointer Declaration, Assignment & Dereferencing (*) */

int main(void) {
    int score = 75; //regular variable

    /* 1. Declare a pointer to int and assign it the address of score */
    int *ptr = NULL;   /* Safe habit: start as NULL before assigning */
    ptr = &score;      /* '&' = "address of score" */

    printf("=== Before Modifying via Pointer ===\n");
    printf("score value         = %d\n", score);
    printf("address of score    = %p\n", (void *)&score);
    printf("ptr holds address   = %p\n", (void *)ptr);
    printf("*ptr (dereferenced) = %d\n\n", *ptr); /* '*' = "value at that address" */

    /* 2. Dereference ptr on the left side to CHANGE score remotely! */
    *ptr = 95;

    printf("=== After *ptr = 95 ===\n");
    printf("*ptr  = %d\n", *ptr);
    printf("score = %d  (score changed too!)\n\n", score);

    /* 3. Always check for NULL before dereferencing an unknown pointer */
    int *safePtr = NULL;
    if (safePtr != NULL) {
        printf("Value: %d\n", *safePtr);
    } else {
        printf("safePtr is NULL — skipped dereferencing safely!\n");
    }

    return 0;
}
