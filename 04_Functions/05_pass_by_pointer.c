#include <stdio.h>

// Using pointers, a function can modify the original variable.
void changeValue(int *ptr)
{
    *ptr = 100;
}

int main(void)
{
    int num = 10;

    printf("Before = %d\n", num);

    changeValue(&num);

    printf("After = %d\n", num);

    return 0;
}