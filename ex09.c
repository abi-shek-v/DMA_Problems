/*
Write a C program to dynamically allocate memory for an array of N structures,
where each structure contains a dynamically allocated name.
Read and display student details.
*/

#include <stdio.h>
#include <stdlib.h>

struct student
{
    int id;
    char *name;
    float marks;
};

int main()
{
    struct student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)malloc(n * sizeof(struct student));

    if (s == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        s[i].name = (char *)malloc(50 * sizeof(char));

        if (s[i].name == NULL)
        {
            printf("Memory allocation failed\n");
            return 1;
        }

        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Details ---\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("ID    : %d\n", s[i].id);
        printf("Name  : %s\n", s[i].name);
        printf("Marks : %.2f\n", s[i].marks);
    }

    for (i = 0; i < n; i++)
    {
        free(s[i].name);
    }

    free(s);

    return 0;
}
