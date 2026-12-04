#include <stdio.h>

int vowel(char c)
{
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    char c;
    printf("Enter your character:\n");
    scanf("%c", &c);
    if (vowel(c) == 1)
    {
        printf("It is a vowel\n");
    }
    else
    {
        printf("It is a consonant\n");
    }

    return 0;
}