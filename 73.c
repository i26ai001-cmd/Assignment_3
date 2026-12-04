#include <stdio.h>
#include <string.h>

int main()
{
    char str1[] = "Prime Legacy", str2[100];
    int i = 0;

    while (str1[i] != '\0')
    {
        str2[i] = str1[i];
        i++;
    }

    str2[i] = '\0';

    printf("Source string: %s\n", str2);
    printf("Copied string: %s\n", str1);

    return 0;
}
