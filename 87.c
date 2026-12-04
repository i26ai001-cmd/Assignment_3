#include <stdio.h>
#include <string.h>

int main()
{
    int num;
    printf("Enter no. of string you want to enter:\n");
    scanf("%d", &num);

    char str[100][100];
    char max[100];

    for (int i = 0; i < num; i++)
    {
        printf("Enter string:\n");
        scanf("%s", str[i]);
    }

    strcpy(max, str[0]);
    for (int i = 1; i < num; i++)
    {
        if (strcmp(str[i], max) > 0)
        {
            strcpy(max, str[i]);
        }
    }
    printf("Max is %s", max);

    return 0;
}