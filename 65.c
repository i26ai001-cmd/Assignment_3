#include <stdio.h>

int Prime(int a)
{
    int tamp = 0;
    for (int i = 2; i < a; i++)
    {
        if (a % i == 0 && a != 2)
        {
            tamp = 1;
            break;
        }
    }
    if (tamp)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

int main()
{
    int a;
    printf("Enter a:\n");
    scanf("%d", &a);
    printf("%d", Prime(a));
    return 0;
}