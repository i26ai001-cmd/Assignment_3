#include <stdio.h>

int max(int n, int arr[n])
{
    int max = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[0] < arr[i])
        {
            max = arr[i];
        }
    }
    return max;
}

int main()
{
    int n;
    printf("Enter length of your array:\n");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter arr[%d]:\t", i);
        scanf("%d", &arr[i]);
    }
    printf("Max = %d", max(n, arr));
    return 0;
}