// Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.

#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("data.txt", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter text: ");
    scanf(" %[^\n]", text);

    fprintf(fp, "%s\n", text);

    fclose(fp);

    printf("File updated successfully with appended text.");

    return 0;
}