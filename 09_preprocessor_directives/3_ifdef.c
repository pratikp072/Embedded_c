#include <stdio.h>

#define LED_ON 

int main(void)
{
    #ifdef LED_ON
        printf("LED is on\n");
    #endif

    return 0;
}