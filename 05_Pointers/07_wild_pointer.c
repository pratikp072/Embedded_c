// wild pointer is a pointer that has been declared but not initialized.
#include <stdio.h>

int main(void)
{
    int *ptr; // wild pointer, not initialized

    printf("%d\n", *ptr); // indeterminate value, undefined behavior

    int num = 50;
    ptr = &num; // initialized to point to the variable num
    printf("%d\n", *ptr); 

    return 0;
}

// another way is to declare the pointer and initialize it to NULL
// int *ptr = NULL; 
// initialized to NULL, safe to dereference after assigning a valid address