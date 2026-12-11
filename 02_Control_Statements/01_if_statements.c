
#include <stdio.h>

int main()
{
    int temperature = 35;
    int voltage = 12;
    int button = 1;
    int light = 1;

    // 1. IF STATEMENT
    if (temperature > 30)
    {
        printf("Temperature is HIGH\n");
    }

    // 2. IF-ELSE STATEMENT
    if (button == 1)
    {
        printf("LED is ON\n");
    }
    else
    {
        printf("LED is OFF\n");
    }

    // 3. NESTED IF STATEMENT
    if (voltage >= 10)
    {
        printf("Voltage is sufficient\n");

        if (temperature < 40)
        {
            printf("System is working normally\n");
        }
        else
        {
            printf("System is overheating\n");
        }
    }
    else
    {
        printf("Voltage is insufficient\n");
    }

    // 4. ELSE-IF LADDER
    if (light == 0)
    {
        printf("Light is OFF\n");
    }
    else if (light == 1)
    {
        printf("Light is DIM\n");
    }
    else if (light == 2)
    {
        printf("Light is BRIGHT\n");
    }
    else
    {
        printf("Invalid light value\n");
    }

    return 0;
}
