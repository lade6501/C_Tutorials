#include <stdio.h>

/* Day 11 - Demo 4: Pointer Arithmetic (+, -, ++, --, Difference & Array Walk) */

int main(void) {
    int nums[4] = {10, 20, 30, 40};
    int *p = nums; /* Same as &nums[0] */
    // int *p = &nums[0];

    for(int i =0; i < 4;i++){
        printf(nums[i])
    }


    printf("=== Pointer + 1 Jumps by sizeof(int) (%zu bytes) ===\n", sizeof(int));
    for (int i = 0; i < 4; i++) {
        printf("p + %d -> address %p | value *(p + %d) = %d\n",
               i, (void *)(p + i), i, *(p + i));
    }

    /* char* jumps by sizeof(char) = 1 byte */
    char letters[4] = {'A', 'B', 'C', 'D'};
    char *cp = letters;
    printf("\n=== char* + 1 Jumps by sizeof(char) (%zu byte) ===\n", sizeof(char));
    for (int i = 0; i < 4; i++) {
        printf("cp + %d -> address %p | value *(cp + %d) = '%c'\n",
               i, (void *)(cp + i), i, *(cp + i));
    }

    /* Moving a pointer with p++ and p-- */
    printf("\n=== Moving Pointer with ++ and -- ===\n");
    printf("Start: *p = %d\n", *p);
    p++;
    printf("After p++: *p = %d\n", *p);
    p += 2;
    printf("After p += 2: *p = %d\n", *p);
    p--;
    printf("After p--: *p = %d\n", *p);

    /* Subtracting two pointers in the same array gives element distance */
    int *start = &nums[0];
    int *end = &nums[3];
    printf("\nDistance (end - start) = %td elements\n", end - start);

    return 0;
}
