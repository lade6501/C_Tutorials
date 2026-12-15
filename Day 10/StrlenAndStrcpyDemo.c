#include <stdio.h>
#include <string.h> /* Needed for strlen and strcpy */

/* Day 10 - Demo 3: strlen() and strcpy() */

int main(void) {
    char fruit[20] = "Mango";
    char copy[20];

    /* 1. strlen() counts letters BEFORE '\0' (not the box size 20) */
    int length = strlen(fruit);
    printf("Fruit = %s\n", fruit);
    printf("Length using strlen() = %d\n\n", length);

    /* 2. Copying a string:
       Note: 'copy = fruit;' does NOT work in C! Use strcpy(dest, src). */
    strcpy(copy, fruit);
    printf("Copied string = %s\n", copy);

    /* Copy a new text directly into 'copy' */
    // strcpy(copy, "Banana");
    int newLen = strlen(copy);
    printf("After new strcpy = %s (length = %d)\n", copy, newLen);

    return 0;
}
