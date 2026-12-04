#include <stdio.h>
#include <string.h>

int main()
{
    char x, y;
    char str[] = "Swayam";
    printf("Enter your character you want to do replace and replaced with:\n");
    scanf("%c %c", &x, &y);
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == x)
        {
            str[i] = y;
        }
    }
    printf("%s", str);

    return 0;
}