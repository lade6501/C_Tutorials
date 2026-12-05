#include <stdio.h>

int main(void) {
    int a = 1;
    int b = 18;

    printf("Logical AND: %d\n", a && b);
    printf("Logical OR:  %d\n", a || b);
    printf("Logical NOT: %d\n", !a);
    printf("Logical NOT: %d\n", !b);

    return 0;
}