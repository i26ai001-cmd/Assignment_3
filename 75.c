#include <stdio.h>

int compareStrings(char str1[], char str2[]) {
    int i = 0;

    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            break;
        }
        i++;
    }

    return str1[i] - str2[i];
}

int main() {
    char string1[100], string2[100];
    int result;

    printf("Enter the first string: ");
    gets(string1);
    printf("Enter the second string: ");
    gets(string2);

    result = compareStrings(string1, string2);

    if (result == 0) {
        printf("Equal.\n");
    } else if (result > 0) {
        printf("First string greater than the second string.\n");
    } else {
        printf("First string smaller than the second string.\n");
    }

    return 0;
}
