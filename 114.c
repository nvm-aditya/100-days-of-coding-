//Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

#include <stdio.h>

int main()
{
    char s[100];
    int freq[256] = {0};
    int i, start = 0, maxLength = 0;

    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for(i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        freq[(unsigned char)s[i]]++;

        while(freq[(unsigned char)s[i]] > 1)
        {
            freq[(unsigned char)s[start]]--;
            start++;
        }

        if(i - start + 1 > maxLength)
        {
            maxLength = i - start + 1;
        }
    }

    printf("Length of longest substring = %d", maxLength);

    return 0;
}
