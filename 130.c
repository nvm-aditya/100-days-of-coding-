//Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int roll, n, i;
    float marks;

    // Open file in write mode
    fp = fopen("students.txt", "w");

    if(fp == NULL)
    {
        printf("Error opening the file!");
        return 1;
    }

    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Store student records
    for(i = 1; i <= n; i++)
    {
        printf("\nEnter details of student %d:\n", i);

        printf("Enter name: ");
        scanf("%49s", name);

        printf("Enter roll number: ");
        scanf("%d", &roll);

        printf("Enter marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }

    fclose(fp);

    // Open file in read mode
    fp = fopen("students.txt", "r");

    if(fp == NULL)
    {
        printf("Error reading the file!");
        return 1;
    }

    printf("\nStudent Records:\n");
    printf("-----------------------------\n");

    // Read and display student records
    while(fscanf(fp, "%49s %d %f", name, &roll, &marks) == 3)
    {
        printf("Name: %s\n", name);
        printf("Roll Number: %d\n", roll);
        printf("Marks: %.2f\n", marks);
        printf("-----------------------------\n");
    }

    fclose(fp);

    return 0;
}
