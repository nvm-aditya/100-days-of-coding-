//Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

#include <stdio.h>

int main()
{
    int a[100], b[100], merged[200];
    int m, n, i, j, k;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    printf("Enter elements of first sorted array: ");
    for(i = 0; i < m; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n);

    printf("Enter elements of second sorted array: ");
    for(j = 0; j < n; j++)
    {
        scanf("%d", &b[j]);
    }

    i = 0;
    j = 0;
    k = 0;

    while(i < m && j < n)
    {
        if(a[i] < b[j])
        {
            merged[k] = a[i];
            i++;
        }
        else
        {
            merged[k] = b[j];
            j++;
        }

        k++;
    }

    while(i < m)
    {
        merged[k] = a[i];
        i++;
        k++;
    }

    while(j < n)
    {
        merged[k] = b[j];
        j++;
        k++;
    }

    printf("Merged sorted array: ");

    for(i = 0; i < m + n; i++)
    {
        printf("%d ", merged[i]);
    }

    return 0;
}
