//Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.
#include<stdio.h>
int main()
{
    float s1, s2, s3;
    printf("Enter the side of triangle in cm: ");
    scanf("%f %f %f", &s1, &s2, &s3);
    if(s1==s2 && s2==s3){
        printf("the triangle according to the entered sides is a equilateral triangle");
    }
    else if(s1==s2 || s2==s3){
        printf("the triangle according to the entered sides is a isoceles triangle");
    }
    else {
        printf("the triangle according to the entered sides is a scalene triangle");
    }
    
    return 0;

}