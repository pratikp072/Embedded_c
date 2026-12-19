#include <stdio.h>

int main()
{
    unsigned char str[] = "EMBEDDED";

    int i = 0;
    int count = 0;

    while (str[i] != '\0')
    {
        count ++;
        i++;
    }

    printf("Strings length: %d\n",count);

    unsigned char buff[20]= {0};
    int j = 0;
    int k = count - 1;
    
    while (j < count)
    {
        buff[j] = str[k];
        j++;
        k--;
    }

    printf("Original string: %s\n", str);
    printf("Reverse the string: %s\n", buff);

}
