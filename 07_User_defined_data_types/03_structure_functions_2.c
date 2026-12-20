// pass a structure pointer to a function
#include <stdio.h>

typedef struct 
{
    int temperature;
    float humidity;
}sensor_t;


void update_sensor(sensor_t *s1)
{
    s1->temperature = 100; // modifies the original structure.
    //  arrow operator accesses a structure member through a pointer.
}

int main()
{
    sensor_t s2 = {25, 60.5};

    printf("Before update temperature = %d\n", s2.temperature);
    
    update_sensor(&s2); // pass the memory address of sensor
    
    printf("Temperature = %d\n",s2.temperature);
    printf("Humidity = %.2f\n",s2.humidity);

    return 0;
}
