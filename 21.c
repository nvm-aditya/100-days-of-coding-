#include<stdio.h>
int main()
{ 
    int month;
    printf("Enter the no. of the month: ");
    scanf("%d", &month);
    switch (month)
    {
        case 1:
        printf("The entered month is january and it has 31 days");
        break;
        case 2:
        printf("The entered month is febuary and it has 28 days");
        break;
        case 3:
        printf("The entered month is march and it has 31 days");
        break;
        case 4:
        printf("The entered month is April and it has 30 days");
        break;
        case 5:
        printf("The entered month is May and it has 31 days");
        break;
        case 6:
        printf("The entered month is June and it has 30 days");
        break;
        case 7:
        printf("The entered month is July and it has 31 days");
        break;
        case 8:
        printf("The entered month is August and it has 31 days");
        break;
        case 9:
        printf("The entered month is September and it has 30 days");
        break;
        case 10:
        printf("The entered month is October and it has 31 days");
        break;
        case 11:
        printf("The entered month is November and it has 30 days");
        break;
        case 12:
        printf("The entered month is December and it has 31 days");
        break;
        default:
        printf("The entered number is invalid");
    }
    return 0;

}