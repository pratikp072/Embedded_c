#include <stdio.h>

void function1()
{
    int a = 10;

    printf("Function 1: %d\n", a);
}

void function2()
{
    int a = 20;

    printf("Function 2: %d\n", a);
}

int main()
{
    function1();
    function2();

    return 0;
}
