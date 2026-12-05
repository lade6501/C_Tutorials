#include <stdio.h>

int main(void) {
    int ch;

    printf("Enter a character: ");

    ch = getchar();

    if (ch == EOF)
        return 1;

    printf("Character: ");
    putchar(ch);

    printf("\nASCII value: %d\n", ch);

    return 0;
}
