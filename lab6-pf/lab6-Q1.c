//Question: 1
//Write a C program that takes an integer input from the user and checks whether it is a
//palindrome number or not. A palindrome number remains the same when its digits are reversed.

#include<stdio.h>
int main (){
    int o_n, q, remainder, result=0;

    printf("Enter a number: ");
    scanf("%d",&o_n);

    q = o_n;

    while(q != 0){
        remainder = q % 10;
        result = result * 10 + remainder;
        q = q / 10;
    }

    if(result == o_n){
        printf("The number is a palindrome");
    }
    else{
        printf("The number is not a palindrome");
    }

    return 0;
}

