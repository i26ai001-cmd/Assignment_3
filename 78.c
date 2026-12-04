#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "Swayam", c = 'x';
    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == c)
        {
            printf("Yes, it is present!");
            break;
        }
        else{
            if (str[strlen(str)] == c)
            {
                printf("Absent.");
            }
            
        }
    }
    
    
    return 0;
}