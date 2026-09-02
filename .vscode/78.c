//Find the sum of main diagonal elements for a square matrix.

#include <stdio.h>

int main()
{
    int n, i, j, sum = 0;

    printf("Enter the order of the matrix: ");
    scanf("%d", &n);

    int arr[n][n];

    printf("Enter the matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        sum += arr[i][i];
    }

    printf("Sum of main diagonal elements = %d", sum);

    return 0;
}
