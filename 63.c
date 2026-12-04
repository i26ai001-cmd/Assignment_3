#include <stdio.h>

int interchange(int *x, int *y)
{
    int tamp;
    tamp = *x;
    *x = *y;
    *y = tamp;
}

int main()
{
    int x = 4, y = 5;
    interchange(&x, &y);
    printf("x = %d\ty = %d", x, y);
    return 0;
}