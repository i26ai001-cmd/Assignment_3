#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "Swayam", str2[100];
    printf("Length is %d\n", strlen(str));
    strcpy(str2, str);
    puts(str2);
    strcmp(str, str2);
    strcat(str, str2);
    printf("Concatenated String: %s\n", str);
    strrev(str);
    printf("Reversed String: %s\n", str);
    return 0;
}