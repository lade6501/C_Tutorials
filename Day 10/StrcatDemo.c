#include <stdio.h>
#include <string.h> /* Needed for strcat */

/* Day 10 - Demo 4: strcat() - Joining Two Strings */

int main(void) {
    /* Make sure the first string's box is big enough to hold BOTH! */
    char greeting[30] = "Hello ";
    char name[15] = "Riya"; 

    printf("Before strcat:\n");
    printf("  greeting = \"%s\"\n", greeting);
    printf("  name     = \"%s\"\n\n", name);

    /* Attaches 'name' onto the end of 'greeting' */
    strcat(greeting, name);

    printf("After strcat(greeting, name):\n");
    printf("  greeting = \"%s\"\n", greeting);

    /* We can also join another word */
    strcat(greeting, "!");
    printf("  greeting = \"%s\"\n", greeting);

    return 0;
}
