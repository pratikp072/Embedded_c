#include <stdio.h>

int main(void)
{
    int arr[] = {10, 20, 30, 40, 50};

    int *ptr = arr; // Pointer to the first element of the array
    printf("First value = %d\n", *ptr);

    ptr++;
    printf("Second value = %d\n", *ptr);

    ptr++;
    printf("Third value = %d\n", *ptr);

    ptr--;
    printf("Back to second value = %d\n", *ptr);

    ptr += 2; // Move the pointer to the fourth element of the array
    printf("Fourth value = %d\n", *ptr);
    
    printf("size of pointer = %zu bytes\n", sizeof(ptr));
    printf("size of array = %zu bytes\n", sizeof(arr));
    return 0;
}