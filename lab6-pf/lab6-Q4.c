//Question:4
//Write a C program that generates multiplication tables for numbers from 1 to n, where n is
//provided by the user. Each table should show multiplication from 1 to 10.
//printf("%d\n",n*i); print this statment if you only want the output values
#include<stdio.h>
int main(){
	int n,i;
	printf("enter the number whoose table you want: ");
	scanf("%d",&n);
	
	for(i=1;i<=10;i++){
		printf("%d*%d=%d\n",n,i,n*i); 
		
	}
	return 0;
	
}

