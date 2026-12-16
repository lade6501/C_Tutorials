#include <stdio.h>

/* Day 11 - Demo 3: Pointer Types, Dereferencing & Pointer Size */

int main(void) {
    int count = 42;
    char initial = 'K';
    double gpa = 8.75;

    /* Pointer type must match the target variable's type */
    int *pCount = &count;
    char *pInitial = &initial;
    double *pGpa = &gpa;

    printf("=== Dereferencing Different Pointer Types ===\n");
    printf("*pCount   = %d   (points to %p)\n", *pCount, (void *)pCount);
    printf("*pInitial = '%c'  (points to %p)\n", *pInitial, (void *)pInitial);
    printf("*pGpa     = %.2f (points to %p)\n\n", *pGpa, (void *)pGpa);

    /* Every pointer stores an address, so all pointers have the SAME size! */
    printf("=== Size of Pointer Variables (Address Size) ===\n");
    printf("sizeof(pCount)   = %zu bytes\n", sizeof(pCount));
    printf("sizeof(pInitial) = %zu bytes\n", sizeof(pInitial));
    printf("sizeof(pGpa)     = %zu bytes\n", sizeof(pGpa));

    return 0;
}
