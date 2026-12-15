#include <stdio.h>
#include <string.h> /* Needed for strcmp */

/* Day 10 - Demo 5: strcmp() - Comparing Two Strings */

int main(void) {
    char secret[20] = "apple";
    char guess[20];

    /* 1. Comparing for exact match (0 means BOTH strings are identical) */
    printf("Enter the secret word: ");
    scanf("%s", guess);

    /* Note: Never write 'if (guess == secret)'! Use strcmp(). */
    if (strcmp(guess, secret) == 0) {
        printf("Correct! Both strings match.\n\n");
    } else {
        printf("Wrong! \"%s\" does not match \"%s\".\n\n", guess, secret);
    }

    /* 2. Alphabetical comparison */
    char a[] = "Apple";
    char b[] = "Banana";
    int result = strcmp(b, b);

    printf("strcmp(\"%s\", \"%s\") = %d\n", a, b, result);
    if (result < 0) {
        printf("\"%s\" comes BEFORE \"%s\" in the dictionary.\n", a, b);
    } else if (result > 0) {
        printf("\"%s\" comes AFTER \"%s\" in the dictionary.\n", a, b);
    } else if (result == 0) {
        printf("Both words are the same.\n");
    }

    return 0;
}
