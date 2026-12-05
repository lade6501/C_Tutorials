#include <stdio.h>

int main(void) {
    int a = 10;
    float b = 10.5f;
    double c = 25.5;
    char d = 'A';

    printf("int: %zu bytes\n", sizeof(a));
    printf("float: %zu bytes\n", sizeof(b));
    printf("double: %zu bytes\n", sizeof(c));
    printf("char: %zu bytes\n", sizeof(d));

    printf("Before: %d\n", a);
    printf("Size: %zu\n", sizeof(a++));
    printf("After: %d\n", a);

    return 0;
}