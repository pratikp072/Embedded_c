#include <stdio.h>

#define MCU_CLOCK 16000000

int main(void)
{
    #if MCU_CLOCK == 8000000
        printf("8 MHz clock selected\n");

    #elif MCU_CLOCK == 16000000
        printf("16 MHz clock selected\n");

    #elif MCU_CLOCK == 48000000
        printf("48 MHz clock selected\n");

    #else
        printf("Unsupported clock frequency\n");

    #endif

    return 0;
}