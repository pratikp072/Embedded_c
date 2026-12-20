
#include <stdio.h>

void updateTemperature(float temp);

int main(void)
{
    float sensorTemp = 25.0;

    printf("Before function call: %.2f C\n", sensorTemp);

    updateTemperature(sensorTemp);

    printf("After function call: %.2f C\n", sensorTemp);

    return 0;
}


void updateTemperature(float temp)
{
    // Modifying the local copy
    temp = temp + 10.0;

    printf("Inside function: %.2f C\n", temp);
}
