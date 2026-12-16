#include <stdio.h>

/* Day 11 - Demo 5: Pointer to Pointer (Double Pointer: int **) */

int main(void) {
    int val = 50;
    int *p = &val;    /* p stores the address of val */
    int **pp = &p;    /* pp stores the address of pointer p */

    printf("=== The 3-Level Chain: val <-- p <-- pp ===\n");
    printf("val   value = %d   | address &val = %p\n", val, (void *)&val);
    printf("p     holds = %p   | address &p   = %p\n", (void *)p, (void *)&p);
    printf("pp    holds = %p   | address &pp  = %p\n\n", (void *)pp, (void *)&pp);

    printf("=== Dereferencing 1 Step vs 2 Steps ===\n");
    printf("*p   (1 hop from p)   = %d\n", *p);
    printf("*pp  (1 hop from pp)  = %p  (this is p's value, i.e., &val)\n", (void *)*pp);
    printf("**pp (2 hops from pp) = %d  (this reaches val!)\n\n", **pp);

    /* Modify val using the double pointer */
    **pp = 999;
    printf("=== After **pp = 999 ===\n");
    printf("val  = %d\n", val);
    printf("*p   = %d\n", *p);
    printf("**pp = %d\n", **pp);

    return 0;
}
