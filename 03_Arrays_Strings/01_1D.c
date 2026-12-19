
#include <stdio.h>

int main(void)
{
    int arr[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    float average;

    printf("Array elements are:\n");

    // summing array elements
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
        sum = sum + arr[i];
    }

    // Calculating average
    average = (float)sum / 5;

    printf("\n\nSum = %d", sum);
    printf("\nAverage = %.2f\n", average);

    return 0;
}
