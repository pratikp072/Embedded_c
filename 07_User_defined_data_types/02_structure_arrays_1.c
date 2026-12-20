/*
Imagine an electric vehicle with 10 battery modules. 
Instead of creating 10 separate variables, you can create one 
array containing 10 battery structures.
*/

// Array of Structures, Creating and Accessing an Array of Structure Variables
#include <stdio.h>

typedef struct 
{
    float battery_vg;
    int battery_health;
} battery;


int main()
{
    battery my_battery[3] = {0};

/*    
    my_battery[0].battery_health = 900;
    my_battery[0].battery_vg = 3.345;
    my_battery[0].timestamp = 5;

    my_battery[1].battery_health = 950;
    my_battery[1].battery_vg = 7.345;
    my_battery[1].timestamp = 50;

    my_battery[2].battery_health = 700;
    my_battery[2].battery_vg = 5.345;
    my_battery[2].timestamp = 41;
*/

    for(int i = 0; i < 3; i++)
    {
        my_battery[i].battery_health = (50 + i) * 5 *8;
        my_battery[i].battery_vg = (50 + i) * (10/3);

        printf("Battery[%d]", i);
        printf(" Health: %d", my_battery[i].battery_health);
        printf(" voltage: %.3f\n",my_battery[i].battery_vg);
    }
    return 0;
}

