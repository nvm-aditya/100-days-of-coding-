#include<stdio.h>
int main(){
    float c, f;
    printf("Enter the temperature in degree celcius:");
    scanf("%f", &c);
    f = (c*1.8) + 32;
    printf("The entered temperature in fahrenheit is:%.2f", f);

    return 0;
}