//Print the initials of a name.

#include <stdio.h>

int main()
{
    char name[100];
    int i;

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    printf("Initials: ");

    for(i = 0; name[i] != '\0' && name[i] != '\n'; i++)
    {
        if(i == 0 || name[i - 1] == ' ')
        {
            if(name[i] != ' ')
            {
                printf("%c.", name[i]);
            }
        }
    }

    return 0;
}
