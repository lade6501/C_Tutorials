/*
    This program demonstrates the use of arithmetic operators in C.
*/


#include <stdio.h>

int main() {
    int a = 17;
    int b = 5;
    
    int a=b=c= 0;
    // b = 0
    // a = b

    int ledbrightness = 10;

    int result = ledbrightness++;

    
    

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);  //Implicit type conversion: int / int = int
    printf("Remainder: %d\n", a % b);

    printf("Float Division: %.2f\n", (float)a / b); // Explicit type conversion: float / int = float

    return 0;
}