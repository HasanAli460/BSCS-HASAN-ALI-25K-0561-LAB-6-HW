//Question: 3
//Write a C program that asks the user for 10 integer values and counts how many are even and
//how many are odd.

#include<stdio.h>
int main(){
int n,i,count1=0,count2=0;

for(i=0;i<10;i++){
	printf("enter an integer value: ");
	scanf("%d",&n);
	
	if(n % 2 == 0){
	count1++;
	}
	else{
		
		count2++;
	}
}
	printf("%d numbers are even and %d numbers are odd\n",count1,count2);



return 0;
}
