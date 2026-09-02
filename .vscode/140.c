//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/

#include <stdio.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    enum Gender gender;
};

int main()
{
    struct Person p;
    char input[20];

    printf("Enter Gender: ");
    scanf("%19s", input);

    if(input[0] == 'M' || input[0] == 'm')
        p.gender = MALE;
    else if(input[0] == 'F' || input[0] == 'f')
        p.gender = FEMALE;
    else
    {
        printf("Invalid Gender!");
        return 0;
    }

    if(p.gender == MALE)
        printf("Male");
    else
        printf("Female");

    return 0;
}
