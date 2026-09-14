/*Write a program to calculate electricity bill based on units consumed with these rates: 
First 100 units at ₹5/unit 
Next 100 units at ₹7/unit 
Next 100 units at ₹10/unit 
Above at ₹12/unit
*/
#include <stdio.h>
int main()
{
    int units, b100, b200, b300, ba;
    printf("Enter the units of electricity consumed");
    scanf("%d", &units);
    b100 = units*5;
    b200 = (units - 100)*7 + 500;
    b300 = (units - 200)*10 + 1200;
    ba = (units - 300)*12 + 2200;
    if(units<=100){
        printf("Your bill acc to the units is: %d", b100);
    }
    else if(units>100 && units<=200){
        printf("Your bill acc to the units is: %d", b200);
    }
    else if(units>200 && units<=300){
        printf("Your bill acc to the units is: %d", b300);
    }
    else if(units>300){
        printf("Your bill acc to the units is: %d"), ba;
    }
    return 0;
}