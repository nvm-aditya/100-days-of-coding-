//Multiply two matrices.

#include <stdio.h>

int main()
{
    int a, b, c, d, i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &a, &b);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &c, &d);

    if(b != c)
    {
        printf("Matrix multiplication is not possible.");
    }
    else
    {
        int matrix1[a][b], matrix2[c][d];
        int result[a][d];

        printf("Enter elements of first matrix:\n");

        for(i = 0; i < a; i++)
        {
            for(j = 0; j < b; j++)
            {
                scanf("%d", &matrix1[i][j]);
            }
        }

        printf("Enter elements of second matrix:\n");

        for(i = 0; i < c; i++)
        {
            for(j = 0; j < d; j++)
            {
                scanf("%d", &matrix2[i][j]);
            }
        }

        for(i = 0; i < a; i++)
        {
            for(j = 0; j < d; j++)
            {
                result[i][j] = 0;

                for(k = 0; k < b; k++)
                {
                    result[i][j] += matrix1[i][k] * matrix2[k][j];
                }
            }
        }

        printf("Resultant matrix:\n");

        for(i = 0; i < a; i++)
        {
            for(j = 0; j < d; j++)
            {
                printf("%d ", result[i][j]);
            }

            printf("\n");
        }
    }

    return 0;
}
