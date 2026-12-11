#include <stdio.h>

int main(void)
{
    // Variable declaration and initialization
    int adc_val = 10;
    float temperature = 36.5f;
    double voltage = 3.300;

    // Printing variables
    printf("===== C VARIABLES =====\n");
    printf("ADC Value: %d\n", adc_val);
    printf("Temperature: %.2f\n", temperature);
    printf("Voltage: %.3f V\n", voltage);

    // Updating variables
    adc_val = 26;
    temperature = 37.0f;

    printf("\n===== UPDATED VALUES =====\n");
    printf("New ADC Values: %d\n", adc_val);
    printf("New Temperature: %.2f\n", temperature);

    return 0;
}