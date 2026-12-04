#include <stdio.h>
#include <string.h>

int main()
{
    char students[5][40], temp[40];
    printf("Enter student name:\n");
    for (int i = 0; i < 5; i++)
    {
        fputs(students[i], stdout);
    }
    printf("Student name before sort:\n");
    for (int i = 0; i < 5; i++)
    {
        fgets(students[i], sizeof(students[i]), stdin);
    }
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4 - i; j++)
        {
            if (strcmp(students[j], students[j + 1]) > 0)
            {
                strcpy(temp, students[j]);
                strcpy(students[j], students[j + 1]);
                strcpy(students[j + 1], temp);
            }
        }
    }
    printf("Student name after sort:\n");
    for (int i = 0; i < 5; i++)
    {
        puts(students[i]);
    }

    return 0;
}