
// It is used when you want to execute different blocks of code depending on the value of a variable
#include <stdio.h>

int main()
{
    int button = 2;

    switch (button)
    {
        case 1:
            printf("LED ON");
            break;

        case 2:
            printf("LED OFF");
            break;

        case 3:
            printf("Toggle LED");
            break;

        default:
            printf("Invalid button");
    }

    return 0;
}