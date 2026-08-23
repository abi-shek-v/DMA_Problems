/*
Write a C program to dynamically allocate memory for N student structures
containing id, name, and marks. Read and display the details of all students.
*/

#include <stdio.h>
#include <stdlib.h>

struct student
{
    int id;
    char name[30];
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

    free(s);

    return 0;
}
