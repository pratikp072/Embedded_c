
#include <stdio.h>

int main()
{
    int button = 1;
    int led = 0;

    while (button == 1)
    {
        printf("Button is pressed\n");
        led = 1;
        printf("LED is ON\n");
        led = 0;
        printf("LED is OFF\n");
        button = 0; // Reset button to exit the loop
    }
    return 0;
}
