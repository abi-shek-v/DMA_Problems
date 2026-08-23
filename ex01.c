/*
Write a C program to dynamically allocate memory for
N integers using malloc().

Read the elements from the user and print them.
*/
#include<stdio.h>
#include<stdlib.h>
int main(){
int n;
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
free(ptr);
return 0;
}
