/*
Write a C program to dynamically allocate memory for
N integers using calloc().

Read the elements and find the sum and average.
*/
#include<stdio.h>
#include<stdlib.h>
int main(){
int n,sum=0;
printf("Enter the Number:");
scanf("%d",&n);
int *ptr;
ptr=(int *)calloc(n,sizeof(int));
printf("Enter the Inputs: ");
for(int i=0;i<n;i++){
scanf("%d",&ptr[i]);
}
printf("The Inputs are:");
for(int i=0;i<n;i++){
sum=sum+ptr[i];
}
printf("Sum= %d\n",sum);
printf("Average= %.2f",(float)sum/n);	
printf("\n");
free(ptr);
return 0;
}
