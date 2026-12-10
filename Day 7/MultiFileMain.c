#include <stdio.h>

/* ============================================================================
 * Day 7 - Demo 4A: Multi-File Main (Using 'extern' to Share Across Files)
 * Compile BOTH files together:
 *   gcc -std=c17 -Wall -Wextra MultiFileMain.c MultiFileHelper.c -o multi_demo
 *   ./multi_demo
 * ============================================================================ */

/* 'extern' tells the compiler: "sharedBankVault is defined in another .c file."
   No new memory is created here — it links directly to MultiFileHelper.c! */
extern int sharedBankVault;

/* Function declarations (external linkage is the default for functions) */
extern void depositToVault(int amount);
extern int getAuditCount(void);

/* NOTE: If you try to write:
     extern int secretAuditCount;
     extern void recordAudit(const char *action, int amount);
   and use them here, linking will FAIL because both are marked 'static'
   inside MultiFileHelper.c! */

int main(void) {
    printf("[Main] Initial sharedBankVault = $%d\n", sharedBankVault);

    depositToVault(250);
    depositToVault(150);

    printf("[Main] Final sharedBankVault = $%d\n", sharedBankVault);
    printf("[Main] Audit records (via getter) = %d\n", getAuditCount());

    return 0;
}
