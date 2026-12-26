#include <stdio.h>

#pragma pack(1) // 

typedef struct
{
    char a;
    int b;
    char c;
}Data; // with padding = 12, without pragma = 6

int main()
{
    printf("Size = %zu bytes\n", sizeof(Data));

    return 0;
}