#include <stdio.h>

#ifndef UART_ENABLED
#define UART_ENABLED 1
#endif

int main(void)
{
    printf("UART_ENABLED = %d\n", UART_ENABLED);

    return 0;
}