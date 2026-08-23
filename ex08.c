/*
Define a union containing int id, float marks, and char name[30].
Dynamically allocate memory for N union variables, store one type of data
at a time, and display it.
*/

#include <stdio.h>
#include <stdlib.h>

union data
{
    int id;
    float marks;
    char name[30];
};

int main()
{
    union data *u;
    int n, i, choice;

    printf("Enter number of union variables: ");
    scanf("%d", &n);

    u = (union data *)malloc(n * sizeof(union data));

    if (u == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nUnion %d\n", i + 1);
        printf("1. ID\n");
        printf("2. Marks\n");
        printf("3. Name\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter ID: ");
            scanf("%d", &u[i].id);

            printf("ID = %d\n", u[i].id);
        }
        else if (choice == 2)
        {
            printf("Enter Marks: ");
            scanf("%f", &u[i].marks);

            printf("Marks = %.2f\n", u[i].marks);
        }
        else if (choice == 3)
        {
            printf("Enter Name: ");
            scanf(" %[^\n]", u[i].name);

            printf("Name = %s\n", u[i].name);
        }
        else
        {
            printf("Invalid choice\n");
        }
    }

    free(u);

    return 0;
}
