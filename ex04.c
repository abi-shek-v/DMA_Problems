/*
Write a C program to dynamically allocate memory for a string using malloc().
Read a string and find its length without using strlen().
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *str;
    int i, length = 0;

    str = (char *)malloc(100 * sizeof(char));

    if (str == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        length++;
    }

    printf("Length of the string = %d\n", length);

    free(str);

    return 0;
}
