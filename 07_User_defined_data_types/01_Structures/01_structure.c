#include <stdio.h>

// Structure definition (without typedef)
struct sensor{
    int temperature;
    int humidity;
};

// Structure definition with global variables
struct sensor1{
    int temperature;
    char sensor_id;
}s2, s3;

// Structure definition using typedef (without tag)
typedef struct{
    int temperature;
    float humidity;
}sensor2;
// A structure can be defined with or without a structure tag.
// When using typedef, the alias is used to declare variables. 
// The structure tag and typedef alias can have the same or different names.

int main()
{
    // Declaring a local structure variable
    struct sensor s1;
    s1.temperature = 50; // Accessing members using the dot operator
    s1.humidity = 70;

    s2.sensor_id = 'A';
    struct sensor1 s3 = { 80, 'B'}; // Structure initialization during declaration

    // Initializing all members to zero
    sensor2 s4 = {0};
    s4.temperature = 80;

    sensor2 s5 = {40, 52.5};
 
    printf("s1 variable Temperature = %d\n", s1.temperature);
//    printf("structure = %d\n", s1); // can't print the entire structure using variable name without memebers

    printf("structure sensor1 sensor_id = %c\n", s2.sensor_id);
    printf("structure sensor1 temperature = %d\n", s3.temperature);

    printf("sensor2 structure s5 humidity = %.2f \n", s5.humidity);
    printf("sensor2 structure s4 temperature = %d \n", s4.temperature);

    return 0;
}