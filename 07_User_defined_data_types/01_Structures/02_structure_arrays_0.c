#include <stdio.h>

typedef struct 
{
    int temp;
    int humidity; 
} Sensor_t;


int main()
{
    Sensor_t sensors[4] = 
    {
        {25, 50},
        {85, 26},
        {45, 56},
        {65, 16}
    };
    
    for (int i = 0; i<4; i++)
    {
        printf("Sensors[%d]: %d\n", i, sensors[i].temp);
    }

    return 0;
}