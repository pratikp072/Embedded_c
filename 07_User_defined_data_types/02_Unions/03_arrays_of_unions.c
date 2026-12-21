
#include <stdio.h>

typedef union
{
    int temp;
    int pressure;
    int rpm;
} u_sensor;

int main(void)
{
    u_sensor sensor[3];

    sensor[0].temp = 35;
    sensor[0].pressure = 100;
    sensor[0].rpm = 1500;

    printf("Temperature: %d\n", sensor[0].temp);

    printf("Pressure: %d\n", sensor[0].pressure);

    printf("RPM: %d\n", sensor[0].rpm);

    printf("Size of one union: %zu\n", sizeof(u_sensor));

    printf("Size of array: %zu\n", sizeof(sensor));

    return 0;
}
