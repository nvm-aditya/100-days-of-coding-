//Assign explicit values starting from 10 and print them.

#include <stdio.h>

enum Numbers
{
    a = 10,
    b,
    c,
    d,
    e
};

int main()
{
    printf("ONE = %d\n", a);
    printf("TWO = %d\n", b);
    printf("THREE = %d\n", c);
    printf("FOUR = %d\n", d);
    printf("FIVE = %d\n",e);

    return 0;
}
