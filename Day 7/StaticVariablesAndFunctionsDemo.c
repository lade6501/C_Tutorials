#include <stdio.h>

/* ============================================================================
 * Day 7 - Demo 2: Static Local Variables, Static Global Variables & Functions
 * Compile: gcc -std=c17 -Wall -Wextra StaticVariablesAndFunctionsDemo.c -o demo2
 * ============================================================================ */

/* 1. STATIC GLOBAL VARIABLE ("Private Office Whiteboard")
   - Visible ONLY inside this .c file (internal linkage).
   - Other .c files CANNOT access it even with 'extern'.
   - Automatically starts at 0 if not initialized. */
static int fileSecretCount = 0;

/* 2. STATIC FUNCTION ("Private Helper Inside This File")
   - Can ONLY be called by functions inside this same .c file.
   - Prevents name clashes in multi-file C projects! */
static void logPrivateAction(const char *label, int value);

void normalTicketCounter(void);
void staticTicketCounter(void);
void oneTimeSetupDemo(void);

int main(void) {
    printf("=== A. Normal Local Variable (Resets Every Call) ===\n");
    normalTicketCounter();
    normalTicketCounter();
    normalTicketCounter();

    printf("\n=== B. Static Local Variable (Remembers Between Calls!) ===\n");
    staticTicketCounter();
    staticTicketCounter();
    staticTicketCounter();

    printf("\n=== C. Static Local for One-Time Setup ===\n");
    oneTimeSetupDemo();
    oneTimeSetupDemo();
    oneTimeSetupDemo();

    printf("\n=== D. Static Global Variable Updated via Static Function ===\n");
    printf("Total private fileSecretCount = %d\n", fileSecretCount);

    return 0;
}

void normalTicketCounter(void) {
    /* Normal (auto) local: created fresh every call, destroyed on return */
    int ticket = 0;
    ticket++;
    printf("  [normal] ticket = %d\n", ticket);
}

void staticTicketCounter(void) {
    /* Static local ("Sticky Note on Desk"):
       - Initialized ONCE when program starts (defaults to 0 if omitted)
       - Keeps its value after the function returns
       - Still PRIVATE to staticTicketCounter() — main() cannot touch 'ticket'! */
    static int ticket = 0;
    ticket++;
    printf("  [static] ticket = %d\n", ticket);
    logPrivateAction("Issued static ticket", ticket);
}

void oneTimeSetupDemo(void) {
    static int isInitialized = 0; /* Runs once at startup, not on every call */

    if (!isInitialized) {
        printf("  [setup] Running heavy startup task ONCE!\n");
        isInitialized = 1;
    } else {
        printf("  [setup] Already ready — skipping startup!\n");
    }
}

static void logPrivateAction(const char *label, int value) {
    fileSecretCount++;
    printf("    (private log #%d) %s: %d\n", fileSecretCount, label, value);
}
