#include <stdio.h>

int main()
{
    int i = 0;
    char str[] = "Prime";
    while (str[i] != '\0')
    {
        i++;
    }

    for (int j = i; j >= 0; j--)
    {
        printf("%c", str[j]);
    }

    return 0;
}