// union inside a union
#include <stdio.h>

typedef union
{
    int pressure;
    float humidity;

} u_sensor; // 4

typedef union
{
    u_sensor sensor;
    float humidity;

} u_nested_sensor; // 4

int main(void)
{
    u_nested_sensor nested_sensor;

    nested_sensor.sensor.pressure = 80;
    printf("Pressure: %d\n", nested_sensor.sensor.pressure);

    nested_sensor.sensor.humidity = 70;
    printf("Humidity: %.2f\n", nested_sensor.sensor.humidity);

    nested_sensor.humidity = 50;
    printf("Humidity: %.2f\n", nested_sensor.humidity);

    printf("Nested union size: %zu\n", sizeof(u_nested_sensor));

    return 0;
}
