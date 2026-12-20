// register suggests to the compiler that the variable may be stored in a CPU register for faster access.
// int *adc = &i; 
// You cannot use the address-of operator (&) on a variable declared with register.
// cpu register are temporarily, it does not normal address like RAM.
#include <stdio.h>

void counter(void)
{
    register int x = 5;
    x++;
    printf("%d ", x);
}

int main(void)
{
    counter(); // 6, The function finishes, and x's lifetime ends.
    counter(); // 6
    counter(); // 6

    return 0;
}
