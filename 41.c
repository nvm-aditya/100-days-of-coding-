//Write a program to swap the first and last digit of a number in C language
#include <stdio.h>

int main()
{
    int n, first, last, temp, digits = 0, divisor = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    last = n % 10;

    while (temp >= 10)
    {
        temp = temp / 10;
        digits++;
    }

    first = temp;

    while (digits > 0)
    {
        divisor = divisor * 10;
        digits--;
    }

    n = n % divisor;
    n = n / 10;

    int result = last * divisor + n * 10 + first;

    printf("Number after swapping = %d", result);

    return 0;
}
