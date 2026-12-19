// break is used when you want to exit a loop or switch before it finishes normally.
// continue is used when you want to skip the rest of the loop iteration and move to the next iteration.
// simple terms break means stop and exit the loop, continue means skip the current iteration and continue the rest of the loop.

#include <stdio.h>

int main()
{
    for (int i = 0; i <= 5; i++)
    {
        if (i == 2)
            continue; // skip the rest of the loop when i is 2

        if (i == 3)
            break; // exit the loop when i is 3


        printf("%d\n", i);
    }

    return 0;
}