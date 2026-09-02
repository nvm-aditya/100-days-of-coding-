//Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/

#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function to find and return the top student
struct Student findTopper(struct Student s[], int n)
{
    int i, maxIndex = 0;

    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[maxIndex].marks)
        {
            maxIndex = i;
        }
    }

    return s[maxIndex];
}

int main()
{
    struct Student s[100], topper;
    int n, i;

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

    // Calling function and storing returned structure
    topper = findTopper(s, n);

    // Displaying top student's details
    printf("\nTop Student: %s | Roll: %d | Marks: %d",
           topper.name, topper.roll, topper.marks);

    return 0;
}
