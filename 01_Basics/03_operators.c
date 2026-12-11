
#include <stdio.h>

int main(void)
{
    int a = 40;
    int b = 30;

    printf("===== ARITHMETIC OPERATORS =====\n");

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    printf("\n===== RELATIONAL OPERATORS =====\n");

    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    printf("\n===== LOGICAL OPERATORS =====\n");

    printf("AND: %d\n", (a > 5 && b < 5));
    printf("OR: %d\n", (a > 5 || b < 5));
    printf("NOT: %d\n", !(a == b));

    printf("\n===== ASSIGNMENT OPERATORS =====\n");

    int number = 50;

    number += 5;
    printf("After += : %d\n", number);

    number -= 3;
    printf("After -= : %d\n", number);

    printf("\n===== INCREMENT AND DECREMENT =====\n");

    int count = 5;

    count++;
    printf("Increment: %d\n", count);

    count--;
    printf("Decrement: %d\n", count);

    return 0;
}
