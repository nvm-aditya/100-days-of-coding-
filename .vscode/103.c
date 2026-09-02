/*Write a Program to take an array of integers as input, calculate the pivot index of this array.
The pivot index is the index where the sum of all the numbers strictly to the left of the index
is equal to the sum of all the numbers strictly to the index's right. If the index is on the left edge of the array, then the left
sum is 0 because there are no elements to the left. This also applies to the right edge of the array. Print the leftmost pivot index. 
If no such index exists, print -1.*/

#include <stdio.h>

int main()
{
    int arr[100], n, i, j;
    int leftSum, rightSum;
    int pivot = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        leftSum = 0;
        rightSum = 0;

        // Calculate left sum
        for(j = 0; j < i; j++)
        {
            leftSum += arr[j];
        }

        // Calculate right sum
        for(j = i + 1; j < n; j++)
        {
            rightSum += arr[j];
        }

        if(leftSum == rightSum)
        {
            pivot = i;
            break;
        }
    }

    printf("Pivot index: %d", pivot);

    return 0;
}
