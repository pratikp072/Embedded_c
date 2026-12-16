#include <stdio.h>

int main()
{
    unsigned char name[] = "Embedded";
    printf("Size of Strings: %zu\n", sizeof(name));

    int count = 0;
    int i = 0;

    while(name[i] != '\0')
    {
        count++;
        i++;    
    }

    printf("Length of string: %d\n",count);
}
