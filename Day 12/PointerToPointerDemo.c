#include <stdio.h>

/* Day 12 - Demo 1: Pointer to Pointer (char **) Using a Strings Array
 * Extracted from Day 11 and shown with a real-world array of strings!
 */

int main(void) {
    /* 1. Array of 3 string pointers (each element is a char *) */
    char *names[3] = {"Alice", "Bob", "Charlie"};

    /* 2. Pointer to Pointer: pp holds the address of names[0] (a char *) */
    char **pp = names; // Double pointer
    // char *ptr = NULL; // Single pointer 

    printf("=== Strings Array: names <-- pp ===\n");
    printf("pp holds &names[0]      = %p\n", pp);
    printf("*pp  (1 hop -> string)  = %s\n", *pp);
    printf("**pp (2 hops -> char)   = '%c'\n\n", **pp);

    /* 3. Walk through all strings using *(pp + i) */
    printf("=== Walking Strings with pp + i ===\n");
    for (int i = 0; i < 3; i++) {
        printf("names[%d] = %-8s | first char = '%c' | slot addr = %p\n",
               i, *(pp + i), *(*(pp + i) + 0), (void *)(pp + i));
    }

    /* 4. Update names[0] to point to a new string via *pp */
    **pp = 'Z';
    printf("\n=== After *pp = \"Zara\" ===\n");
    printf("names[0] = %s | *pp = %s | **pp = '%c'\n", names[0], *pp, **pp);

    return 0;
}
