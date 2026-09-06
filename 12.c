#include<stdio.h>
int main(){
    int a;
    printf("Enter an interger:\n");
    scanf("%d", &a);
    if(a>0){
        printf("the integer value is positive.");
    }
    else if(a==0){
        printf("the number integer is zero.");
    }
    else if(a<0){
        printf("The entered integer is negative.");
    }

    return 0;
}