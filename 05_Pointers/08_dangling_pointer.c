
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *ptr = malloc(sizeof(int));

    *ptr = 50;

    printf("Before free = %d\n", *ptr);

    free(ptr);  // Memory is released

    // ptr is now a dangling pointer

    ptr = NULL; // Remove the dangling address

    printf("After free = %d\n", *ptr);

    return 0;
}
