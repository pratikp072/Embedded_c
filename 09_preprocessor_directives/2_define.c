#include <stdio.h>

#define VG_REF 3.3f //object macro

// function macros
#define SUM(x, y) ((x) + (y))
#define MUL(num)  ((num) * (num))
#define CONVERT_DAT(vref, raw) ((vref) * (raw))

float convert_data(float vref, float raw); // function prototype

int main(void)
{
    float rawdat = 5.5f;
    float res;
    float result;

    int sum = 0;

    sum = SUM(4, 3);
    res = CONVERT_DAT(VG_REF, rawdat);
    result = convert_data(VG_REF, rawdat);

    printf("Sum = %d\n", sum);
    printf("Macro conversion = %.2f\n", res);
    printf("Function conversion = %.2f\n", result);
    printf("Square = %d\n", MUL(5));

    return 0;
}

// function definition
float convert_data(float vref, float raw)
{
    return vref * raw;
}