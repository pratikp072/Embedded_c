#include <stdio.h>

static void ledOn(void)
{
    printf("LED ON\n");
}

static void ledOff(void)
{
    printf("LED OFF\n");
}

int main(void)
{
    ledOn();

    ledOff();

    return 0;
}