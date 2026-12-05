#include <stdio.h>

int main(void) {
    int age;
    float height;
    double salary;
    char grade;

    // printf("Enter age: ");
    if (scanf("%d", &age) != 1)
        return 1;

    // printf("Enter height: ");
    // if (scanf("%f", &height) != 1)
    //     return 1;

    // printf("Enter salary: ");
    // if (scanf("%lf", &salary) != 1)
    //     return 1;

    // printf("Enter grade: ");
    // if (scanf(" %c", &grade) != 1)
    //     return 1;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("\n--- Details ---\n");

    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);
    printf("Salary: %.2f\n", salary);
    printf("Grade: %c\n", grade);

    return 0;
}