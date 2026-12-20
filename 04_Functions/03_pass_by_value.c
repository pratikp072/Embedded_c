#include <stdio.h>

void updatevalue(int x) // x is a copy of the value passed from the caller
{
    x = 100; // receives 10 then changes it to 100 but not changed in original variable

    printf("Inside function = %d\n", x);
}

int main(void)
{
    int num = 10;

    updatevalue(num);   // pass by value, copies the value of num into the function parameter x

    printf("Outside function = %d\n", num);

    return 0;
}