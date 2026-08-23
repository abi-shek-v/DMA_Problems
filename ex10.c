/*
Write a C program to dynamically allocate memory for N student records.
Each record should contain id, dynamically allocated name, marks, and a
union containing either phone or email. Display all records and release
the allocated memory.
*/

#include <stdio.h>
#include <stdlib.h>

union contact
{
    char phone[15];
    char email[50];
};

struct student
{
    int id;
    char *name;
    float marks;
    union contact c;
    int contact_type;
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

        printf("1. Phone\n");
        printf("2. Email\n");
        printf("Enter contact type: ");
        scanf("%d", &s[i].contact_type);

        if (s[i].contact_type == 1)
        {
            printf("Enter Phone: ");
            scanf("%s", s[i].c.phone);
        }
        else if (s[i].contact_type == 2)
        {
            printf("Enter Email: ");
            scanf("%s", s[i].c.email);
        }
        else
        {
            printf("Invalid contact type\n");
        }
    }

    printf("\n--- Student Records ---\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("ID    : %d\n", s[i].id);
        printf("Name  : %s\n", s[i].name);
        printf("Marks : %.2f\n", s[i].marks);

        if (s[i].contact_type == 1)
        {
            printf("Phone : %s\n", s[i].c.phone);
        }
        else if (s[i].contact_type == 2)
        {
            printf("Email : %s\n", s[i].c.email);
        }
    }

    for (i = 0; i < n; i++)
    {
        free(s[i].name);
    }

    free(s);

    return 0;
}
