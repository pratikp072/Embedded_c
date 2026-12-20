#include <stdio.h>

int main(void)
{
    int num = 10;

    int *ptr = &num;

    printf("Value of num = %d\n", num);

    printf("Address of num = %p\n", &num);

    printf("Pointer value = %p\n", ptr);

    printf("Pointer address = %p\n", &ptr);

    printf("Value through pointer = %d\n", *ptr);

    *ptr = 100;

    printf("Value of num after modifying through pointer = %d\n", num);
    printf("Value through pointer after modifying through pointer = %d\n", *ptr);

    return 0;
}
// & is used to get the address of a variable.
// * is used to dereference a pointer, to get the value stored at the address.
// A pointer stores the address of another variable.