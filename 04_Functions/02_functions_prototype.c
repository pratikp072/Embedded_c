#include <stdio.h>

// A function prototype tells the compiler about a function before it is called.
// Function declaration
int subtract(int a, int b);

int main(void)
{
    int result;

    result = subtract(50, 20);

    printf("Result = %d\n", result);

    return 0;
}

// Function definition
int subtract(int a, int b)
{
    return a - b;
}