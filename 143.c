//Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/

#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

int main()
{
    struct Student s[100];
    int n, i, maxIndex = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Taking student details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Name, Roll and Marks of Student %d:\n", i + 1);

        scanf("%49s", s[i].name);
        scanf("%d", &s[i].roll);
        scanf("%d", &s[i].marks);
    }

    // Finding student with highest marks
    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[maxIndex].marks)
        {
            maxIndex = i;
        }
    }

    // Displaying topper
    printf("\nTopper: %s (Marks: %d)",
           s[maxIndex].name, s[maxIndex].marks);

    return 0;
}
