#include <stdio.h>

int main(void)
{
    int num = 100;

    int *ptr = &num; // address of the variable num

    int **ptr2 = &ptr; // Pointer to the pointer ptr
    // double pointer to the variable num
    // *ptr2 gives the address of ptr
    // **ptr2 gives the value of num

    printf("Value of num = %d\n", num);

    printf("Value using ptr = %d\n", *ptr);

    printf("Value using ptr2 = %d\n", **ptr2);

    return 0;
}