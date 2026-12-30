#include <stdio.h>

int main()
{
    char name[100], roll[30];
    int total, attended;

    printf("STUDENT ATTENDANCE CALCULATOR\n");

    printf("Enter student name: ");
    scanf(" %99[^\n]", name);

    printf("Enter roll number: ");
    scanf("%29s", roll);

    printf("Total classes: ");
    if (scanf("%d", &total) != 1 || total <= 0)
    {
        printf("Invalid total classes!\n");
        return 1;
    }

    printf("Classes attended: ");
    if (scanf("%d", &attended) != 1 ||
        attended < 0 || attended > total)
    {
        printf("Invalid attendance details!\n");
        return 1;
    }

    printf("Student Name: %s\n", name);
    printf("Roll Number: %s\n", roll);
    printf("Total Classes: %d\n", total);
    printf("Classes Attended: %d\n", attended);

    return 0;
}