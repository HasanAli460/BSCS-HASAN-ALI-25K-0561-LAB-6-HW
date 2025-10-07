//Question:5
//Write a C program to check whether a given number is a perfect number. A perfect number is a
//positive integer that is equal to the sum of its proper positive divisors, excluding the number
//itself.

#include<stdio.h>
int main(){
	int n,i,sum=0;
	printf("enter a number: ");
	scanf("%d",&n);
	
	for(i=1;i<n;i++){
		if(n % i== 0){
			sum= sum+i;
		}
	}
		if(sum==n){
			printf("the number is a perfect number");
		}
		else{
			printf("the number is not a perfect number");
			
		}
		
	
	
	return 0;
}
