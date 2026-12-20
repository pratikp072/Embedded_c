// pass the entire structure to the function
#include <stdio.h>

typedef struct 
{
    int temperature;
    float humidity;
} sensor_t;

void display_sensor(sensor_t s2)
{
    printf("Temperature = %d\n",s2.temperature);
    printf("Humidity = %.2f\n",s2.humidity);
}

void update_sensor(sensor_t s2)
{
    s2.temperature = 100; // modify only the local copy, not the original structure.
    printf("Updated Temperature = %d\n", s2.temperature);
}

int main()
{
    sensor_t s1 = {25, 60.5};
    update_sensor(s1);
    display_sensor(s1);
    
    return 0;
}
