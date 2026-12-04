#include <stdio.h>

int Fibonacci(int x)
{
    if (x == 1 || x == 2)
    {
        return 1;
    }
    else
    {
        return Fibonacci(x - 1) + Fibonacci(x - 2);
    }
}

int main()
{
    int x;
    printf("Enter a number:\n");
    scanf("%d", &x);
    printf("%d", Fibonacci(x));
    return 0;
}