//Question:2
//Write a C program that takes an integer input from the user and calculates the sum of its
//individual digits.
//Example: Input: 1234 ? Output: 1+2+3+4 = 10

#include<stdio.h>
int main(){
    int n, original, l_d, sum=0;

    printf("Enter a number: ");
    scanf("%d",&n);

    original = n;  

    printf("Sum is : \n");
    while(n != 0){
        l_d = n % 10;
        sum = sum + l_d;

        if(n / 10 != 0)  
            printf("%d+", l_d);
        else
            printf("%d", l_d);

        n = n / 10;
    }

    printf(" = %d", sum);

    return 0;
}

