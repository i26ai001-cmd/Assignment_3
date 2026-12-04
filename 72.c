#include <stdio.h>

int main()
{
    int num = 0;
    char str[50] = "Swayam";
    for (int i = 0; i < 50; i++)
    {
        if (str[i] != '\0')
        {
            num++;
        }
    }
    printf("Length of string is %d", num);
    
    return 0;
}