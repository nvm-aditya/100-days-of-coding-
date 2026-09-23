//Write a program to find the 1’s complement of a binary number and print it.

#include <stdio.h>

int main()
{
    int n, rem, result = 0, place = 1;

    printf("Enter a binary number: ");
    scanf("%d", &n);

    while (n > 0){
        rem = n % 10;
        if (rem == 0){
            result = result + 1 * place;
        }
        else{
            result = result + 0 * place;
        }

        place = place * 10;
        n = n / 10;
    }

    printf("1's Complement = %d", result);

    return 0;
}
