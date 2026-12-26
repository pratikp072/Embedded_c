#include <stdio.h>

#define MCU_CLOCK 16000000

#if MCU_CLOCK != 16000000
    #error "Invalid Clock Frequency!"
#endif

int main()
{
    printf("Program Started\n");

    return 0;
}