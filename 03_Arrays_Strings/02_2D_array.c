
#include <stdio.h>

int main(void)
{
    int arr[3][3];

    printf("\n2D Array:\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            int data = 50;
            arr[i][j] = data+(i*j) + i + j;
            printf("%d\t", arr[i][j]);
        }
        printf("\n");

    }

    printf("Arrays arr[1][2]:%d\n",arr[1][2]);
    printf("Arrays arr[2][0]:%d\n",arr[2][0]);
    return 0;
}
