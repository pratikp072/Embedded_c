#include <stdio.h>

int sensor_value = 25;

void read_sensor()
{
    printf("sensor value before = %d\n", sensor_value);
}

void update_sensor()
{
    sensor_value = 75;
}

int main()
{
    read_sensor();
    update_sensor(); 
    printf("value after update = %d\n", sensor_value);
}

/*
It can be accessed by functions in the same source file when it is in scope.
It has static storage duration.
It is initialized to zero by default if no explicit initializer is provided.
It exists throughout the execution of the program.
Its value can be modified by different functions.

*/