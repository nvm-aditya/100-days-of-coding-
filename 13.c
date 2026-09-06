#include <stdio.h>
int main()
{
    int year;
    printf("Enter any year to check if it is a leap year or not:");
    scanf("%d", &year);
    if(year%4 == 0 || year%400 == 0){

         printf("the entered year is a leap year");
    }
    else {
        printf("the entered year is not a leap year");
    }

       
}