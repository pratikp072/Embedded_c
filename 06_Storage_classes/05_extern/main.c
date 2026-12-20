#include <stdio.h>
#include "adc.h"

int main(void)
{
    displayADC(); // 100

    updateADC(50);
    displayADC(); // 150

    updateADC(25);
    displayADC(); // 175

    return 0;
}

// linked with adc.c
// gcc adc.c main.c -o main.exe
// The extern keyword is used to declare a variable that is defined in another source file.
// It allows multiple source files to share the same variable.
