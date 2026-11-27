// Print initials of a name with the surname displayed in full.

#include <stdio.h>

int main()
{
    char str[100];
    int i, last = 0;

    printf("Enter a name: ");
    scanf(" %[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        {
            printf("%c.", str[last]);
            last = i + 1;
        }
    }

    printf(" %s", str + last);

    return 0;
}