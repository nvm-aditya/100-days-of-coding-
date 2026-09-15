//Write a program to print the sum of the first n odd numbers.
#include<stdio.h>
int main()
{
    int odd, i;
    int sum = 0;

    printf("enter a value till where you want the sum of all odd no.s: ");
    scanf("%d", &odd);
    for(i=1; i<=odd; i++){
        sum = sum + (2*i - 1);
    
    }
    printf("the sum of first %d odd no.s are: %d", odd, sum);

    return 0;
}