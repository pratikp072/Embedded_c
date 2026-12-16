#include <stdio.h>

int main()
{
    char letter = 'E';  // single quote count as character    printf("Size of character: %zu\n", sizeof(letter));
    printf("Size of character: %zu \n", sizeof(letter));

    char letter1[] = "E";   // double quotes count as strings
    printf("Size of string: %zu\n", sizeof(letter1)); 
    // for  size it adds \0 null terminator for ends of strings

    unsigned char name[] = "Embedded";
    printf("Size of String: %zu", sizeof(name));

    // compilation error
    // unsigned int name1[]= "embedded";   

    return 0;
}
