/*Write a program to calculate library fine based on late days as follows: 
First 5 days late: ₹2/day 
Next 5 days late: ₹4/day 
Next 20 days days late: ₹6/day 
More than 30 days: Membership Cancelled.
*/
#include <stdio.h>
int main()
{
    int days, f5, f10, f20;
    printf("Enter the no. of late days: ");
    scanf("%d", &days);
    f5 = days*2;
    f10 = (days-5)*4 +10;
    f20 = (days-10)*6 + 30;
    if(days<=5){
        printf("your fee is: %d", f5);
    }
    else if(days<=10){
        printf("your fee is: %d", f10);
    }
    else if(days<=30){
        printf("your fee is: %d", f20);
    }
    else if(days>30){
        printf("your membership has been canceled");
    }
    return 0;

}