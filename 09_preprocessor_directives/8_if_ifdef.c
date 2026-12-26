// #if vs #ifdef
#include <stdio.h>

#define FEATURE 0

int main(void)
{
    #ifdef FEATURE // does not matter if 0 or 1
        printf("FEATURE is defined\n");
    #endif

    #if FEATURE
        printf("FEATURE is enabled\n");
    #endif

    #ifndef FEATURE
        printf("FEATURE is not defined\n");
    #endif

    return 0;
}

//#define FEATURE 0 vs an undefined FEATURE.
