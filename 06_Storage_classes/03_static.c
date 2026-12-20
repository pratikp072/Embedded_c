#include <stdio.h>

void counter()
{
    static int count = 5; // initialized only once, then retains its value between function calls
    int number = 10;
    count++;
    number++;

    printf("Count = %d, number = %d\n", count, number);
}

int main()
{
    counter();  // Count = 6, number = 11
    counter();  // Count = 7, number = 11
    counter();  // Count = 8, number = 11
    counter();  // Count = 9, number = 11

    return 0;
}
