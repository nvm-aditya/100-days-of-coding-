//Write a program to print numbers from 1 to n.
#include<stdio.h>
int main(){
    int a, i;
    printf("Enter any no.:");
    scanf("%d", &a);
    for(i=1; i<=a; i++)
{
    printf("%d\n", i);
}   
    return 0;
}