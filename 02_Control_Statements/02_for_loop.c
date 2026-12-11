
#include <stdio.h>

int main()
{
// FOR LOOP - LED BLINKING
    printf("--- LED BLINKING ---\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Iteration %d\n", i);
        printf("LED ON\n");
        printf("LED OFF\n");
        printf("\n");
    }

    printf("LED blinking completed\n");

    return 0;
}
