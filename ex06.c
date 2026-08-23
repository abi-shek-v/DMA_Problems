/*
Write a C program to dynamically allocate memory for one structure variable
containing roll_no, name, and department. Access the structure members
using a structure pointer.
*/

#include <stdio.h>
#include <stdlib.h>

struct student
{
    int roll_no;
    char name[30];
    char department[30];
};

int main()
{
    struct student *ptr;

    ptr = (struct student *)malloc(sizeof(struct student));

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &ptr->roll_no);

    printf("Enter Name: ");
    scanf(" %[^\n]", ptr->name);

    printf("Enter Department: ");
    scanf(" %[^\n]", ptr->department);

    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", ptr->roll_no);
    printf("Name        : %s\n", ptr->name);
    printf("Department  : %s\n", ptr->department);

    free(ptr);

    return 0;
}
