#include<stdio.h>
int main(){
    float r, area, circum;
    float pi = 3.14;
    printf("Enter the radius of the circle:");
    scanf("%f", &r);
    area = pi*r*r;
    circum = 2*pi*r;
    printf("the area of the circle is:%.2f\n", area);
    printf("the area of the circle is:%.2f", circum);

    return 0;
}