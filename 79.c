#include <stdio.h>
#include <string.h>

int main()
{
    int j = 0;
    char str[100];
    printf("Enter string:\n");
    gets(str);
    
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
        {
            j++;
        }
    }
    
    printf("No. of vowels is: %d", j);

    return 0;
}