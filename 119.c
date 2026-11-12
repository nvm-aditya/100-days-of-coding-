//Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.

#include <stdio.h>

int main()
{
    int arr[100], visited[101] = {0};
    int n, i;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if(visited[arr[i]] == 1)
        {
            printf("Repeated element = %d", arr[i]);
            return 0;
        }

        visited[arr[i]] = 1;
    }

    return 0;
}
