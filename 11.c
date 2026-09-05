#include<stdio.h>
int main(){
    int a;
    printf("Enter any number to check whether it is odd or even:\n");
    scanf("%d", &a);
    if(a%2==0){
        printf("The Entered number is even.");
    }
    else{
        printf("The entered number is odd");
    }
    return 0;
}