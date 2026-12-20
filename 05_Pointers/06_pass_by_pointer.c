#include <stdio.h>

void changeValue(int *ptr)
{
    *ptr = 500;
}

int main(void)
{
    int num = 100;

    printf("Before = %d\n", num);

    changeValue(&num);

    printf("After = %d\n", num);

    return 0;
}
// When pass a pointer, the function receives the address, allowing it to modify the original variable through that address.
