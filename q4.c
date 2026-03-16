#include <stdio.h>

int main()
{

    int rows, cols;
    int sum = 0;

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
    int r, c;
    sum = 0;
    printf("Enter row number: ");
    scanf("%d", &r);

    printf("Element of row %d : ", r);

    for (int i = 0; i < cols; i++)
    {
        printf("%d ", arr[r][i]);
        sum += arr[r][i];
    }

    printf("\nThe sum of row %d : %d\n", r, sum);

    sum = 0;
    printf("Enter column number: ");
    scanf("%d", &c);

    printf("Element of col %d : ", c);

    for (int j = 0; j < rows; j++)
    {
        printf("%d ", arr[j][c]);
        sum += arr[j][c];
    }

    printf("\nThe sum of column %d: %d", c, sum);
    return 0;
}