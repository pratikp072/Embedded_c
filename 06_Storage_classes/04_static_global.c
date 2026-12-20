#include <stdio.h>

static int sensor_value = 50;

void display(void)
{
    printf("%d\n", sensor_value);
}

int main(void)
{
    display(); // 50

    sensor_value = 100;

    display(); // 100

    return 0;
}

