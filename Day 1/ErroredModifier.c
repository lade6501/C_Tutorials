#include <stdio.h>

int main(){
    signed char temp = -125;
    unsigned char levltwo = 15;
    unsigned char level = -15; 
    unsigned short port = 65535;

    printf("%hhd %hhu %hhu %hu \n", temp, levltwo, level, port);

    return 0;
}
