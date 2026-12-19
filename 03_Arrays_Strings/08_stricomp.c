#include <stdio.h>

int main()
{
    unsigned char str1[] = "EMBEDDED";
    unsigned char str2[] = "EMBDDED"; // "eMBEDDED";

    int i = 0;

    while (str1[i] != '\0' && str2[i] != '\0')
    {
        if (str1[i] != str2[i]) // E != e, True, break the loop, exit the while loop
        {
            break;
        }

        i++;
    }

    if (str1[i] == str2[i]) // i remains 0, E = e, False, does not match
    {
        printf("Matching");
    }
    else
    {
        printf("Does not match");
    }

    return 0;
}
