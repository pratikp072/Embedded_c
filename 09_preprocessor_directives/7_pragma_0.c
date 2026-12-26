#include <stdio.h>

struct Normal
{
    char a;
    int b;
    char c;
}; // 6 - 12

#pragma pack(push, 1)

struct Packed
{
    char a;
    int b;
    char c;
}; 

#pragma pack(pop)

struct Normal2
{
    char a;
    int b;
    char c;
};

int main()
{
    printf("Normal structure = %zu bytes\n", sizeof(struct Normal));

    printf("Packed structure = %zu bytes\n", sizeof(struct Packed));

    printf("Normal2 structure = %zu bytes\n", sizeof(struct Normal2));

    return 0;
}