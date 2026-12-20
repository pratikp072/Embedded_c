
#include <stdio.h>

typedef struct
{
    int temperature;
    float humidity;
} sensor_t;

int main(void)
{
    sensor_t s1 = {25, 60.5};

    // Declare a structure pointer
    sensor_t *ptr = &s1;

    // Display original structure values
    printf("Before update:\n");
    printf("Temperature = %d\n", s1.temperature);
    printf("Humidity = %.2f\n", s1.humidity);

    printf("\nAccessing through structure pointer:\n");
    printf("Temperature = %d\n", ptr->temperature);
    printf("Humidity = %.2f\n", ptr->humidity);

    // Modify structure members using pointer
    ptr->temperature = 100;
    ptr->humidity = 75.5;

    // Display updated original structure values
    printf("\nAfter update:\n");
    printf("Temperature = %d\n", s1.temperature);
    printf("Humidity = %.2f\n", s1.humidity);

    return 0;
}
