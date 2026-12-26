#include <stdio.h>

#define LED_STATUS 1

int main(void)
{
    printf("LED_STATUS = %d\n", LED_STATUS);

    #undef LED_STATUS // LED_STATUS is no longer defined

    #define LED_STATUS 0

    printf("LED_STATUS = %d\n", LED_STATUS);

    return 0;
}