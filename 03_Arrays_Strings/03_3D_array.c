
#include <stdio.h>

int main(void)
{
    int arr[3][3][3];

    printf("\n3D Array:\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 3; k++)
            {
                int data = 50;
                arr[i][j][k] = data+(i*j*k) + i + j + k;
                printf("%d\t", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");

    }

    printf("Arrays arr[1][2][0]:%d\n",arr[1][2][0]);
    printf("Arrays arr[2][0][1]:%d\n",arr[2][0][1]);
    return 0;
}
