#include <stdio.h>

void strlength(unsigned char *p);

int main()
{
    unsigned char name[] = "Embedded";
    strlength(name);
    return 0;
}

void strlength(unsigned char *p)
{

    int count = 0;

    while(*p != '\0')
    {
        count++;
        p++;    // move to next character, increment pointer
        // *p++; increment the value stored at that pointer
    }

    printf("String length: %d\n",count);
   
}
