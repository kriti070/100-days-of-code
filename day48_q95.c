// Check if one string is a rotation of another.

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[200];
    int i, len1, len2, found = 0;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    len1 = strlen(str1);
    len2 = strlen(str2);

    if(len1 == len2)
    {
        strcpy(temp, str1);
        strcat(temp, str1);

        for(i = 0; i <= len1; i++)
        {
            if(strncmp(temp + i, str2, len1) == 0)
            {
                found = 1;
                break;
            }
        }
    }

    if(found == 1)
        printf("Rotation");
    else
        printf("Not rotation");

    return 0;
}