#include <stdio.h>

int main(void)
{
    char str[] = "Embedded C";

    char *ptr = str;

    while (*ptr != '\0')
    {
        printf("%c", *ptr);

        ptr++;
    }
    printf("\n");
    
    return 0;
}