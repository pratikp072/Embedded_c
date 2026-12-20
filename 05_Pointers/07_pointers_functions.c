#include <stdio.h>

void calculate(int *sum, int *difference)
{
    int a = 20;
    int b = 10;

    *sum = a + b;

    *difference = a - b;
}

int main(void)
{
    int result1;
    int result2;

    calculate(&result1, &result2);

    printf("Sum = %d\n", result1);

    printf("Difference = %d\n", result2);

    return 0;
}