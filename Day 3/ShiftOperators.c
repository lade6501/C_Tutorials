#include <stdio.h>

int main(void) {
    unsigned int a = 5;
    unsigned int b = 20;

    printf("5 << 1 = %u\n", a << 1);
    printf("5 << 2 = %u\n", a << 2);
    printf("5 << 3 = %u\n", a << 3);

    printf("20 >> 1 = %u\n", b >> 1);
    printf("20 >> 2 = %u\n", b >> 2);
    printf("20 >> 3 = %u\n", b >> 3);

    return 0;
}