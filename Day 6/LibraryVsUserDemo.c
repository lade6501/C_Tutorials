#include <math.h>  /* Library functions like sqrt() and pow() live here */
#include <stdio.h> /* Library functions like printf() and scanf() live here */

/* 1. FUNCTION DECLARATIONS (tell C what functions exist before main uses them) */
void sayWelcome();
void greetPerson(char initial);
int addTwo(int a, int b);


int main(void) {
    /* --- PART A: LIBRARY FUNCTIONS (Already built into C) --- */
    double number = 25.0;
    double root = sqrt(number);     /* Finds square root: 5.0 */
    double power = pow(2.0, 3.0);   /* Finds 2 to the power 3: 8.0 */

    printf("Library sqrt(25)   = %.1f\n", root);
    printf("Library pow(2, 3)  = %.1f\n\n", power);

    /* --- PART B: USER-DEFINED FUNCTIONS (Written by us!) --- */
    /* 2. FUNCTION CALLS */
    sayWelcome();          /* No arguments */
    greetPerson('A');      /* 1 argument: 'A' */

    int total = addTwo(10, 25); /* 2 arguments: 10 and 25 */
    // addTwo(10,25);
    printf("User addTwo(10, 25) = %d\n", total);


     
    return 0;
}

/* 3. FUNCTION DEFINITIONS (the actual instructions) */
void sayWelcome() {
    printf("Welcome to Day 6: Functions in C!\n");
}

void greetPerson(char initial) {
    printf("Hello, Student %c!\n", initial);
}

int addTwo(int a, int b) {
    int sum = a + b;
    // printf("%d", sum);
    return sum; /* Sends the answer back to main() */
}
