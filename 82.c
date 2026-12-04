#include <stdio.h>
#include <string.h>

int main()
{
    int i;
    char str[] = "My name is Swayam";
    for ( i = 0; i <= strlen(str); i++)
    {
        if (str[i] = " ")
        {
            continue;
        }
    }
    printf("%d", i);
    return 0;
}