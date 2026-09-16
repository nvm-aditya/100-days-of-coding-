//Write a program to print the product of even numbers from 1 to n.
#include <stdio.h>
int main()
{
    int pro, a, i;
    pro = 1;
    printf("Enter the no.s till where you want the  product: ");
    scanf("%d", &a);
    for(i=2; i<=a; i= i+2){
        pro = pro * i;
    }
    printf("The product of even no.s from 1 to %d is: %dc", a, pro);

    return 0;

}