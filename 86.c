#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    printf("Enter your name:\n");
    gets(str);
    for (int i = 0; i < strlen(str); i++)
    {
        printf("%d ", str[i]);
    }
    
    return 0;
}