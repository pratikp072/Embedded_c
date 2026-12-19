
#include <stdio.h>

// Find the maximum and minimum ADC values in the array
int main(void)
{
    int adc[6] = {220, 450, 320, 780, 210, 560};

    int max = adc[0];
    int min = adc[0];

    for (int i = 1; i < 6; i++)
    {
        if (adc[i] > max)
            max = adc[i];

        if (adc[i] < min)
            min = adc[i];
    }

    printf("Maximum ADC = %d\n", max);
    printf("Minimum ADC = %d\n", min);

    return 0;
}
