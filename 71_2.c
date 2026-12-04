#include <stdio.h>

int marks(int arr[9])
{
    int num = 0;
    for (int i = 0; i <= 9; i++)
    {
        if (arr[i] > 500)
        {
            num++;
        }
    }
    return num;
}

int main()
{
    int arr[9];
    for (int i = 0; i <= 9; i++)
    {
        printf("Enter marks arr[%d]:\t", i);
        scanf("%d", &arr[i]);
    }
    printf("Marks >500 are %d", marks(arr));

    return 0;
}