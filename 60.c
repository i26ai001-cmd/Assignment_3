#include <stdio.h>

int func(int num)
{
    if(scanf("%d", &num) != 1)
    {
        printf("Invalid input!");
        return 1;
    }
    if (num == 0)
    {
        printf("Neither odd nor even!");
    }
    else if (num % 2 == 0)
    {
        printf("Number is even");
    }
    if (num % 2 != 0)
    {
        printf("Number is odd");
    }
}

int main()
{
    int num;
    printf("Enter your number:\n");
    func(num);
    return 0;
}