#include <stdbool.h>
#include <stdio.h>

int main(void) {
    const int PASS_MARK = 20;
    int score = 0;

    printf("Enter exam score (0-100): ");
    if (scanf("%d", &score) != 1) {
        printf("Invalid numeric input.\n");
        return 1;
    }

    if (score < 0 || score > 100) {
        printf("Out of range! Must be 0 to 100.\n");
        return 1;
    }


    /* Two-way if / else */
    if (score >= PASS_MARK) {
        printf("Status: PASSED\n");
    } else {
        printf("Status: FAILED\n");
    }

    /* Multi-way else if ladder (tightest to widest) */
    if (score >= 90) {
        printf("Grade: A\n");
    } else if (score >= 75) {
        printf("Grade: B\n");
    } else if (score >= 50) {
        printf("Grade: C\n");
    } else if (score >= PASS_MARK) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F\n");
    }

    /* Nested if vs clean && combination */
    bool has_id = true;
    int age = 19;
    if (has_id) {
        if (age >= 18) {
            printf("ID verified and adult entry allowed.\n");
           
        } else {
            printf("ID verified, but underage.\n");
        }
    }else{
        printf("No ID, entry denied.\n");
    }

    
    if(has_id && age >= 18){
        printf("ID verified and adult entry allowed.\n");
    }else {
        printf("entry denied.\n");
    }

    return 0;
}
