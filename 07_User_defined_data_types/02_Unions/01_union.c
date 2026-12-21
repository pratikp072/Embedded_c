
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

    int size = sizeof(u_sensordata); // Size of the union type
    int size1 = sizeof(sensordata); // Size of the union variable

    printf("%d\n", size);
    printf("%d\n", size1);

    return 0;
}

//All union members share the same memory location.All union members share the same memory location.
// union allocates memory equal to the size of its largest member.