#include <stdio.h>

void greet(void)
{
    printf("Hello Embedded C!\n");
}

void printNumber(int num)   // num is parameter
{
    printf("Number = %d\n", num); //  receives value but doesn't return a value.
}

int add(void)
{
    int a = 10;
    int b = 20;

    int sum = a + b;
    
    return sum;
}

int multiply(int a, int b)
{
    return a * b;
}

int main(void)
{
    int result;
    int result1;

    greet();
    printNumber(10); // Arguments are the actual values passed to a function when you call it
    printNumber(20);

    result = add();
    printf("Addition = %d\n", result);
 
    result1 = multiply(5,4);
    printf("Multiplication = %d\n", result1);

    return 0;
}