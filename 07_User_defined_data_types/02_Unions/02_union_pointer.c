// A pointer can store the address of a union object. We can access its members using the arrow operator.

#include <stdio.h>

typedef union
{
    int temp_data;
    int press_data;
    int rpm_data;
    int voltage_data;

} u_sensordata;

int main(void)
{
    u_sensordata sensordata;

    u_sensordata *ptr = &sensordata;

    ptr->temp_data = 45;

    printf("Temperature: %d\n", ptr->temp_data);

    ptr->press_data = 120;

    printf("Pressure: %d\n", ptr->press_data);

    printf("Union size: %zu\n", sizeof(*ptr));

    return 0;
}
