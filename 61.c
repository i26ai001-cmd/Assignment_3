#include <stdio.h>

int palindrome(int num)
{
    int q, sum = 0;
    while (num != 0)
    {
        q = num % 10;       // 1 | 2 | 1
        sum = sum * 10 + q; // 0*10 + 1 | 1*10 + 2 | 12*10 + 1
        num = num / 10;     // 12.1=12 | 1.21 | 0.120
    }
    return num;
}

int main()
{
    int num, tamp = 0;
    printf("Enter a number:\n");
    scanf("%d", &num);
    if (tamp == palindrome(num))
    {
        printf("Number is palindrom.\n");
    }
    else
    {
        printf("Number is not palindrom.\n");
    }
    return 0;
}