#include <stdio.h>

int main(void) {
    char   grade = 'A';       // ASCII 65
    int    score = -42;       // whole number
    float  avg   = 87.5;     // single precision
    double pi    = 3.1415926; // double precision
    printf("%c %d %.1f %.4lf\n", grade, score, avg, pi);
    return 0;
}