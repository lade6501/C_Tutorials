#include <stdbool.h>
#include <stdio.h>

int main(void) {
    double balance = 500.0;
    double amount = 0.0;
    int choice = 0;
    bool running = true;

    do {
        printf("\n1.Balance  2.Deposit  3.Withdraw  4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Balance: $%.2f\n", balance);
                break;
            case 2:
                printf("Deposit: ");
                if (scanf("%lf", &amount) != 1 || amount <= 0.0) {
                    printf("Invalid amount!\n");
                    continue;
                }
                balance += amount;
                printf("Updated balance: $%.2f\n", balance);
                break;
            case 3:
                printf("Withdraw: ");
                if (scanf("%lf", &amount) != 1 || amount <= 0.0) {
                    printf("Invalid amount!\n");
                } else if (amount > balance) {
                    printf("Insufficient funds!\n");
                } else {
                    balance -= amount;
                    printf("Updated balance: $%.2f\n", balance);
                }
                break;
            case 4:
                running = false;
                printf("Goodbye!\n");
                break;
            default:
                printf("Pick 1-4.\n");
                break;
        }
    } while (running);

    return 0;
}
