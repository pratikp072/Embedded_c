#include <stdio.h>

int main()
{
    int i = 1;

    // executes a block of code at least once, then repeats as long as the condition is true
    do
    {
        printf("%d\n", i);

        i++;

    } while (i <= 5);

    return 0;
}