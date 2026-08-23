/*
Write a C program to dynamically allocate memory for N strings.
Read the names of N students and display them.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char **names;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    names = (char **)malloc(n * sizeof(char *));

    if (names == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        names[i] = (char *)malloc(50 * sizeof(char));

        if (names[i] == NULL)
        {
            printf("Memory allocation failed\n");
            return 1;
        }

        printf("Enter name of student %d: ", i + 1);
        scanf(" %[^\n]", names[i]);
    }

    printf("\n--- Student Names ---\n");

    for (i = 0; i < n; i++)
    {
        printf("Student %d: %s\n", i + 1, names[i]);
    }

    for (i = 0; i < n; i++)
    {
        free(names[i]);
    }

    free(names);

    return 0;
}
