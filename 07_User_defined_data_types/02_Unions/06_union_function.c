
#include <stdio.h>

typedef union
{
    int temperature;
    int pressure;
    float voltage;

} u_sensor;

void update_sensor(u_sensor *ptr)
{
    ptr->temperature = 50;
}

void display_sensor(u_sensor *ptr)
{
    printf("Temperature: %d\n", ptr->temperature);
}

int main(void)
{
    u_sensor sensor;

    sensor.temperature = 25;

    display_sensor(&sensor);

    update_sensor(&sensor);

    display_sensor(&sensor);

    return 0;
}
