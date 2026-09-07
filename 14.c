//Write a program to input a character and check whether it is a vowel or consonant using if–else.
#include<stdio.h>
int main()
{
  char ch;
  printf("Enter any letter to check whether it is a vowel or a consonant: ");
  scanf("%c", &ch);
  if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O'|| ch == 'U')
 {
  printf("the entered letter is a vowel");
  }
  else {
    printf("the entered letter is a consonant");
  }
  return 0;

  

}