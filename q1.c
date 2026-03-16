#include <stdio.h>

int main()
{
    int arr;
    printf("Enter the size of array: ");
    scanf("%d", &arr);

    int num[arr];
    for (int i = 0; i < arr; i++)
    {
        printf("Enter array elements:[%d] = ", i);
        scanf("%d", &num[i]);
    }
    printf("Negative element from an array :");
    for (int i = 0; i < arr; i++)
    {
        if (num[i] < 0)
        {
            printf("%d ", num[i]);
        }
    }
    return 0;
}