//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/

#include <stdio.h>
#include <string.h>

enum Role
{
    ADMIN,
    USER,
    GUEST
};

int main()
{
    char role[20];
    enum Role selectedRole;

    printf("Enter user role: ");
    scanf("%19s", role);

    if(strcmp(role, "ADMIN") == 0)
        selectedRole = ADMIN;
    else if(strcmp(role, "USER") == 0)
        selectedRole = USER;
    else if(strcmp(role, "GUEST") == 0)
        selectedRole = GUEST;
    else
    {
        printf("Invalid Role!");
        return 0;
    }

    switch(selectedRole)
    {
        case ADMIN:
            printf("Welcome Admin!");
            break;

        case USER:
            printf("Welcome User!");
            break;

        case GUEST:
            printf("Welcome Guest!");
            break;
    }

    return 0;
}
