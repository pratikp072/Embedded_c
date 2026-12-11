
#include <stdio.h>
#include <stdint.h>

int main(void)
{
    // Basic data types
    char letter = 'A';
    int num = 100;
    float temperature = 25.5f;
    double voltage = 3.300;


    printf("===== BASIC DATA TYPES =====\n");

    printf("Letter: %c\n", letter);
    printf("Number: %d\n", num);
    printf("Float: %.2f\n", temperature);
    printf("Double: %.3f\n", voltage);

    printf("\n===== DATA TYPE SIZES =====\n");

    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));

    // Type casting
    int number = 10;
    float result = (float)number / 3;

    printf("\nType casting result: %.2f\n", result);

    return 0;
}
