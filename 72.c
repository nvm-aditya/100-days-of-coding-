//Find the sum of all elements in a matrix.

#include <stdio.h>

int main()
{
    int r, c, i, j, sum = 0;

    printf("Enter the number of rows: ");
    scanf("%d", &r);

    printf("Enter the number of columns: ");
    scanf("%d", &c);

    int arr[r][c];

    printf("Enter the matrix elements:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum = sum + arr[i][j];
        }
    }

    printf("Sum of all matrix elements = %d", sum);

    return 0;
}
