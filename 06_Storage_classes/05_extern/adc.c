// Variable definition and functions

#include <stdio.h>
#include "adc.h"

int adcValue = 100; // Global variable 

// Function to update ADC value
void updateADC(int value)
{
    adcValue += value;
}

// Function to display ADC value
void displayADC(void)
{
    printf("ADC Value: %d\n", adcValue);
}