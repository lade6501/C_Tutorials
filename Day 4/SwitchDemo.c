#include <stdio.h>

int main(void) {
    int choice = 0;
    char letter = '\0';

    // int datatype = 0;

    printf("Menu: 1.Start  2.Settings  3.Help\nEnter choice: ");
    if (scanf("%d", &choice) != 1) {
        return 1;
    }

    // switch(datatype){
    //     case datatype:
    //       break;
    //     case datatype:

    //     default:

    // }

    switch (choice) {
        case 1:
            printf("Starting program...\n");
            break;
        case 2:
            printf("Opening settings...\n");
            break;
        case 3:
            printf("Showing help...\n");
            break;
        default:
            printf("Invalid menu choice: %d\n", choice);
            break; 
    }

    /* Intentional fall-through for grouping cases */
    printf("\nEnter a single letter: ");
    if (scanf(" %c", &letter) != 1) {
        return 1;
    }

    switch (letter) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("'%c' is a vowel.\n", letter);
            break;
        default:
            printf("'%c' is not a vowel.\n", letter);
            break;
    }

    return 0;
}
