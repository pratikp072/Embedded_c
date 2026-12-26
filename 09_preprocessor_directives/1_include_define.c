#include <stdio.h> 
#include "adc.h" 

#define MAX_SPEED 120 // object like macro
#define SUM(a,b) (a+b) // function like macro


int main() 
{
    int speed = MAX_SPEED;
    int sum = SUM(2,3);

    printf("Max speed: %d\n", speed);
    printf("Sum: %d\n", sum);
    return 0;

}