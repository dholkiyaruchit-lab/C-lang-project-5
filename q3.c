#include <stdio.h>

int main()
{
    int size;

    printf("Enter the array's row & column size :");
    scanf("%d", &size);

    int arr[size][size];

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("Enter the array element[%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nTranspose matrix:\n");

    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }

    return 0;
}