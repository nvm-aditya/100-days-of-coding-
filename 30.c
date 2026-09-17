//Write a program to reverse a given number.
#include <stdio.h>
int main()
{
    int a, b, rem, c=0;
    printf("Enter any number to reverse it: ");
    scanf("%d", &a);
    while( b != 0 ){
        rem = a%10;
        c = c*10 + rem;
        b = b/10;

    }
    printf("%d", b);
    return 0;

}