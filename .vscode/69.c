//Find the second largest element in an array.

#include <stdio.h>

int main()
{
    int n, i;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    int second = arr[0];
    int found = 0;

    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
            found = 1;
        }
        else if(arr[i] < largest)
        {
            if(found == 0 || arr[i] > second)
            {
                second = arr[i];
                found = 1;
            }
        }
    }

    if(found == 1)
    {
        printf("Second largest element = %d", second);
    }
    else
    {
        printf("Second largest element does not exist.");
    }

    return 0;
}
