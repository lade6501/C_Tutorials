#include <stdio.h>

int main(void) {
    /* 1. Entry-controlled while loop (counting) */
    int i = 1;
    printf("while count: ");
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    /* 2. Sentinel-controlled while loop */
    int num = 0;
    int sum = 0;
    printf("\nEnter integers to sum (-1 to stop): ");
    while (scanf("%d", &num) == 1 && num != -1) {
        sum += num;
    }
    printf("Total sum = %d\n", sum);

    /* 3. Exit-controlled do-while loop (runs at least once) */
    int pin = 0;
    const int SECRET_PIN = 1234;
    do {
        printf("\nEnter 4-digit PIN (hint 1234): ");
        if (scanf("%d", &pin) != 1) {
            return 1;
        }
        if (pin != SECRET_PIN) {
            printf("Wrong PIN, try again.\n");
        }
    } while (pin != SECRET_PIN);

    printf("PIN accepted!\n");
    return 0;
}
