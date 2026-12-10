#include <stdio.h>

/* ============================================================================
 * Day 7 - Demo 4B: Multi-File Helper (extern vs. static across .c files)
 * Compile BOTH files together:
 *   gcc -std=c17 -Wall -Wextra MultiFileMain.c MultiFileHelper.c -o multi_demo
 *   ./multi_demo
 * ============================================================================ */

/* PUBLIC GLOBAL VARIABLE:
   Because it does NOT have 'static', MultiFileMain.c can access it using 'extern'. */
int sharedBankVault = 1000;

/* STATIC GLOBAL VARIABLE:
   Locked inside MultiFileHelper.c! MultiFileMain.c CANNOT see or borrow it. */
static int secretAuditCount = 0;

/* STATIC FUNCTION:
   Private helper inside MultiFileHelper.c! MultiFileMain.c CANNOT call it. */
static void recordAudit(const char *action, int amount) {
    secretAuditCount++;
    printf("  [Helper Private Audit #%d] %s $%d (Vault now: $%d)\n",
           secretAuditCount, action, amount, sharedBankVault);
}

/* PUBLIC FUNCTION (external linkage by default):
   MultiFileMain.c can declare and call this function. */
void depositToVault(int amount) {
    if (amount > 0) {
        sharedBankVault += amount;
        recordAudit("Deposited", amount);
    }
}

int getAuditCount(void) {
    /* Controlled getter: lets other files read the count without editing it! */
    return secretAuditCount;
}
