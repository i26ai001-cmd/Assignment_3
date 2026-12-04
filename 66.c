#include <stdio.h>

int fact(int n)
{
    int num = 1;
    for (int i = 1; i <= n; i++)
    {
        num *= i;
    }
    return num;
}

int main()
{
    int n, r;
    printf("Enter n snd r:\n");
    scanf("%d", &n);
    scanf("%d", &r);
    int nCr = fact(n)/(fact(r)*fact(n-r));
    printf("%dC%d = %d", n, r, nCr);
    return 0;
}