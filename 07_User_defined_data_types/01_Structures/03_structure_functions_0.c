// Pass the individual members to a function
#include <stdio.h>

void display_sensor(int temp, float hum);

typedef struct 
{
    int temperature;
    float humidity;
}sensor_t;


void display_sensor(int temp, float hum)
{
    printf("Temperature = %d\n",temp);
    printf("Humidity = %.2f\n",hum);
}

int main()
{
    sensor_t sensor = {25, 60.5};

    display_sensor(sensor.temperature, sensor.humidity);
    
    return 0;
}
