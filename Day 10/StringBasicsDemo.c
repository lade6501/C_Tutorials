#include <stdio.h>
#include <string.h>

/* Day 10 - Demo 1: What Is a String? Declaration, Printing & Reading */

int main(void) {
    /* 1. Three simple ways to declare a string */
    char name[20] = "Alice"; 
    char city[] = "Pune";
    char pet[4] = {'C', 'a', 't', '\0'}; /* '\0' marks the end! */
    

    /* 2. Print strings using %s */
    printf("Name: %s\n", name);
    printf("City: %s\n", city);
    printf("Pet:  %s\n\n", pet);


    /* 3. A string is a char array, so you can change one letter */
    printf("First letter of name: %s\n", pet);
    pet[1] = 'u';
    printf("Pet after changing pet[0] to 'B': %s\n\n", pet);

    /* 4. Reading a single word from user (NO '&' needed for strings!) */
    // int firendNameSize = 25;
    char friendName[25];
    printf("Enter your friend's first name: ");
    scanf("%s", friendName);
    if(strlen(friendName) > 5){
        printf("Max length reached %d", strlen(friendName));
        return 0;
    }
    printf("Hello, %s!\n", friendName);

    return 0;
}
