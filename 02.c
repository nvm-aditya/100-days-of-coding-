#include <stdio.h>
int main(){

int a, b, sum, diff, pro, quo;
printf("Enter any two number:");
scanf("%d %d", &a, &b);
sum = a + b;
diff = a - b;
pro = a*b;
quo = a/b;
printf("the sum of the two numbers is: %d\n", sum);
printf("the difference of the two numbers is:%d\n", diff);
printf("the product of the two numbers is:%d\n", pro);
printf("the quotient of the two numbers is:%d\n", quo);
    return 0;
}