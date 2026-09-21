//Write a program to find the HCF (GCD) of two numbers.
#include<stdio.h>
int main()
{
    int num1, num2, i, min, hcf;
    printf("Enter any two values to find their hcf: ");
    scanf("%d %d", &num1, &num2);
    if(num1<num2){
        min = num1;
    }
    else{
        min = num2;
    }
    for(i=1; i<=min; i++){
        if(num1%i== 0 && num2%i == 0){
            hcf = i;
        }
    }
    printf("the hcf of the entered numbers is: %d", hcf);
    
    return 0;

}