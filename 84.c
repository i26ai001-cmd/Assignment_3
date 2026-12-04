#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], str2[100];
    printf("Enter your string:\n");
    gets(str);
    for (int i = 0; i < sizeof(str); i++)
    {
        str2[i] = str[sizeof(str)-i-1];
    }
    if (str2 == str)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not palindrome");
    }

    return 0;
}