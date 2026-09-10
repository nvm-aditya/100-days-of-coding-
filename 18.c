#include<stdio.h>
int main ()
{
    float marks;
    printf("Enter the marks you have scored:");
    scanf("%f", &marks);
    if(marks>=90 && marks<=100){
        printf("The grade you've obtained is A");
    }
    else if(marks>=89 && marks<=89){
        printf("The grade you've obtained is B");
    }
    else if(marks>=70 && marks<=79){
       printf("The grade you've obtained is C");
    }
    else if(marks>=60 && marks<=69){
    printf("The grade you've obtained is D");   
    }
    else {
         printf("The grade you've obtained is F");
    }
    return 0;

}