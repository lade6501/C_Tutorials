#include <stdio.h>

int main(void) {
    /* 1. break exits the innermost loop immediately */
    printf("break at 4:    ");
    for (int i = 1; i <= 10; i++) {
        if (i == 4) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    /* 2. continue skips the current iteration */
    printf("continue at 3: ");
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");

    /* 3. Safe continue inside a while loop (update BEFORE continue!) */
    printf("while safe:    ");
    int w = 0;
    while (w < 5) {
        w++;
        if (w == 3) {
            continue;
        }
        printf("%d ", w);
    }
    printf("\n");

    /* 4. break inside nested loop only exits the inner loop */
    printf("\nNested break trace:\n");
    for (int outer = 1; outer <= 3; outer++) {
        printf("outer=%d -> inner: ", outer);
        for (int inner = 1; inner <= 5; inner++) {
            if (inner == 3) {
                break;
            }
            printf("%d ", inner);
        }
        printf("\n");
    }

    return 0;
}
