#include <stdio.h>

/* Day 10 - Demo 2: How Strings Look in Memory ('\0' Null Character) */

int main(void) {
    /* "Hello" has 5 letters, PLUS 1 hidden '\0' at the end = 6 bytes! */
    char word[] = "Hello";
    int boxSize = sizeof(word);

    printf("Word = %s\n", word);
    printf("Total bytes in memory = %d (5 letters + 1 '\\0')\n\n", boxSize);

    /* Print each box in memory one by one */
    for (int i = 0; i < boxSize; i++) {
        if (word[i] == '\0') {
            printf("word[%d] = '\\0' (END MARKER, code = %d)\n", i, word[i]);
        } else {
            printf("word[%d] = '%c'  (ASCII code = %d)\n", i, word[i], word[i]);
        }
    }

    /* Proof that %s stops as soon as it sees '\0' */
    word[2] = '\0';
    printf("\nAfter setting word[2] = '\\0': %s\n", word);

    return 0;
}
