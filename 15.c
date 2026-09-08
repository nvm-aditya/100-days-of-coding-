/*Write a program to input acharacter and check whether it is an 
uppercase alphabet, lowercase alphabet, digit, or special character.
*/
#include<stdio.h>
int main()
{
    char ch;
    printf("enter any value: ");
    scanf("%c", &ch);
    if( ch>= '0' && ch<='9'){
        printf("the value you have entered is a digit.");
    }
    else if( ch>='a' && ch<= 'z'){
        printf("The entered value is a lowercase character.");
    }
    else if( ch>='A' && ch<='Z'){
        printf("The entered value is a Uppercase character.");
    }
    else {
        printf("The entered value is a special character.");
    }

    return 0;
}