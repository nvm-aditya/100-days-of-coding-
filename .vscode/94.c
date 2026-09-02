//Find the longest word in a sentence.

#include <stdio.h>

int main()
{
    char str[200];
    char longest[100];
    int i = 0, j = 0, max = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i] != ' ')
        {
            int count = 0;
            j = i;

            while(str[j] != ' ' && str[j] != '\0' && str[j] != '\n')
            {
                count++;
                j++;
            }

            if(count > max)
            {
                max = count;

                for(int k = 0; k < count; k++)
                {
                    longest[k] = str[i + k];
                }

                longest[count] = '\0';
            }

            i = j;
        }
        else
        {
            i++;
        }
    }

    printf("Longest word: %s\n", longest);
    printf("Length of longest word: %d", max);

    return 0;
}
