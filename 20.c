#include<stdio.h>
int main()
{
    int day;
    printf("Enter any date from (1-7): ");
    scanf("%d", &day);
    switch (day){
        case 1:
        printf("The enterd day is monday");
        break;
        case 2:
        printf("The enterd day is tuesday");
        break;
        case 3:
        printf("The enterd day is wednesday");
        break;
        case 4:
        printf("The enterd day is thursday");
        break;
        case 5:
        printf("The enterd day is friday");
        break;
        case 6:
        printf("The enterd day is saturday");
        break;
        default:
        printf("The enterd day is sunday");
        break;
    }
    return 0;
}