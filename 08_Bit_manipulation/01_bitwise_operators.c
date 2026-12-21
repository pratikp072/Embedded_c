#include <stdio.h>
#include <stdint.h>

int main(void)
{
    unsigned int a = 20;  // 00010100
    unsigned int b = 10;  // 00001010

    printf("AND = %u\n", (unsigned)(a & b));
    printf("OR  = %u\n", (unsigned)(a | b));
    printf("XOR = %u\n", (unsigned)(a ^ b));
    printf("NOT a = %u\n", (unsigned)(~a));
    
    return 0;
}


/*
AND: Result is 1 only when both bits are 1.
OR: Result is 1 when at least one bit is 1.
XOR: Result is 1 when bits are different.
*/