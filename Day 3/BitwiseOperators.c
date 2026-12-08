#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint8_t a = 12;
    uint8_t b = 10;

    printf("Bitwise AND: %u\n", (unsigned)(a & b));
    printf("Bitwise OR:  %u\n", (unsigned)(a | b));
    printf("Bitwise XOR: %u\n", (unsigned)(a ^ b));
    printf("Bitwise NOT: %u\n", (unsigned)(uint8_t)(~a));

    printf("Left Shift:  %u\n", (unsigned)(a << 2));
    printf("Right Shift: %u\n", (unsigned)(a >> 1));

    return 0;
}

// //binary representation of 12 = 

Fales = 0
True = any non zero value 

00001100 = 12
00001010 = 10 &

// 00001000 = 8 

00001100 = 12
00001010 = 10 |

00001110 = 14 

00001100 = 12
00001010 = 10 ^

00000110 = 6

00001100 = 12 ~
11110011 = 243


// 00001010 = 10
// 00001100 = 12