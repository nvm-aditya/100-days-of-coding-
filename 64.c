//Find the digit that occurs the most times in an integer number
#include <stdio.h>

int main()
{
    int n, rem, i, max = 0, digit;
    int count[10] = {0};

    printf("Enter an integer number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        n = -n;
    }

    if(n == 0)
    {
        count[0] = 1;
    }

    while(n > 0)
    {
        rem = n % 10;
        count[rem]++;
        n = n / 10;
    }

    for(i = 0; i < 10; i++)
    {
        if(count[i] > max)
        {
            max = count[i];
            digit = i;
        }
    }

    printf("Most frequently occurring digit = %d\n", digit);
    printf("Number of occurrences = %d", max);

    return 0;
}