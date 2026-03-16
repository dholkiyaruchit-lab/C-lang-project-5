#include <stdio.h>

int main()
{
    int rows, cols;
    printf("Enter the array row size :");
    scanf("%d", &rows);

    printf("Enter the array col size :");
    scanf("%d", &cols);

    int arr[rows][cols];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("Enter the array element[%d][%d] : ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    int largest_ele = arr[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] > largest_ele)
            {
                largest_ele = arr[i][j];
            }
        }
    }
    printf("Largest element = %d", largest_ele);
    return 0;
}