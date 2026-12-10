#include <stdio.h>

/* GLOBAL VARIABLE ("Classroom Whiteboard") — declared outside all functions.
   Every function below can read and change it. Starts at 0 by default. */
int totalVisitors = 0;

void enterShop(void);
void makeTea(void);
void nameTrapDemo(void);

int main(void) {
    /* LOCAL VARIABLE ("Private Notebook") — only main() can see 'cups' */
    int cups = 2;
    printf("[main] My local cups = %d, global totalVisitors = %d\n",
           cups, totalVisitors);

    enterShop();
    enterShop();
    printf("[main] After 2 visits, global totalVisitors = %d\n\n",
           totalVisitors);

    /* makeTea() also has a local variable named 'cups' — NO conflict! */
    makeTea();
    printf("[main] Back in main, my local cups is STILL = %d\n\n", cups);

    /* Same-name trap: local hides global inside that function */
    nameTrapDemo();
    printf("[main] Global totalVisitors is STILL = %d\n", totalVisitors);

    return 0;
}

void enterShop(void) {
    totalVisitors++; /* Uses the shared global variable */
    printf("[enterShop] Visitor entered! totalVisitors = %d\n", totalVisitors);
}

void makeTea(void) {
    int cups = 5; /* Private to makeTea() — separate from main()'s 'cups' */
    printf("[makeTea] Tea local cups = %d\n", cups);
}

void nameTrapDemo(void) {
    int totalVisitors = 999; /* Local variable with SAME name hides global */
    printf("[nameTrapDemo] Local totalVisitors = %d (hides global!)\n",
           totalVisitors);
}
