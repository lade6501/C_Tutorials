#include <stdio.h>

/* Day 11 - Demo 1: The Address Operator (&) & Memory Addresses */

int main(void) {
    int age = 21;
    double price = 99.50;
    char grade = 'A';

    /* 1. Every variable has BOTH a value and a memory address (&) */
    printf("=== Variable Values & Addresses ===\n");
    printf("age   value = %d    | address (&age)   = %p\n", age, (void *)&age);
    printf("price value = %.2f | address (&price) = %p\n", price, (void *)&price);
    printf("grade value = '%c'   | address (&grade) = %p\n\n", grade, (void *)&grade);

    /* 2. Notice how many bytes each variable takes in RAM */
    printf("=== Size in Memory (bytes) ===\n");
    printf("sizeof(age)   = %zu bytes\n", sizeof(age));
    printf("sizeof(price) = %zu bytes\n", sizeof(price));
    printf("sizeof(grade) = %zu byte\n\n", sizeof(grade));

    /* 3. Array elements sit side-by-side in memory */
    int marks[3] = {80, 85, 90};
    printf("=== Array Elements Sit Next to Each Other ===\n");
    for (int i = 0; i < 3; i++) {
        printf("marks[%d] = %d  at address %p\n", i, marks[i], (void *)&marks[i]);
    }

    return 0;
}
