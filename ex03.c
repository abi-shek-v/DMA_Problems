/*
Write a C program to dynamically allocate memory for
a string using malloc().

Read a string and find its length
without using strlen().
*/
#include<stdio.h>
#include<stdlib.h>
int main(){
int n,new_n;
printf("Enter the Number:");
scanf("%d",&n);
int *ptr;
ptr=(int *)malloc(n*sizeof(int));
printf("Enter the Inputs: ");
for(int i=0;i<n;i++){
scanf("%d",&ptr[i]);
}
printf("The Inputs are:");
for(int i=0;i<n;i++){
printf("%d ",ptr[i]);
}
printf("\n");
printf("Enter the new n:");
scanf("%d",&new_n);
int *temp;
temp=(int*)realloc(ptr,new_n*sizeof(int));
ptr=temp;
printf("Enter the new Elements:");
for(int i=n;i<new_n;i++){
scanf("%d",&ptr[i]);
}
printf("The new Elements:");
for(int i=0;i<new_n;i++){
printf("%d ",ptr[i]);
}
printf("\n");
free(ptr);
return 0;
}
