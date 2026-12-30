#include <stdio.h>

#define MIN_ATTENDANCE 75.0

float calculatePercentage(int total, int attended)
{
    return ((float)attended / total) * 100;
}

void clearInput()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int main()
{
    char name[100], roll[30];
    int choice = 0, total, attended;
    float percentage;

    do
    {
        printf("\nSTUDENT ATTENDANCE CALCULATOR\n");
        printf("1. Calculate Attendance\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            if (feof(stdin))
                break;

            clearInput();
            printf("Invalid choice!\n");
            continue;
        }

        switch (choice)
        {
            case 1:
                printf("Enter student name: ");
                scanf(" %99[^\n]", name);

                printf("Enter roll number: ");
                scanf("%29s", roll);

                printf("Total classes: ");
                if (scanf("%d", &total) != 1 || total <= 0)
                {
                    printf("Invalid total classes!\n");
                    clearInput();
                    break;
                }

                printf("Classes attended: ");
                if (scanf("%d", &attended) != 1 ||
                    attended < 0 || attended > total)
                {
                    printf("Invalid attendance details!\n");
                    clearInput();
                    break;
                }

                percentage = calculatePercentage(total, attended);

                printf("Student Name: %s\n", name);
                printf("Roll Number: %s\n", roll);
                printf("Total Classes: %d\n", total);
                printf("Classes Attended: %d\n", attended);

                printf("------------------------------\n");
                printf("Attendance: %.2f%%\n", percentage);

                if (percentage >= MIN_ATTENDANCE)
                    printf("Status: Eligible for examination\n");
                else
                    printf("Status: Not eligible for examination\n");

                printf("------------------------------\n");
                break;

            case 2:
                printf("Thank you\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 2);

    return 0;
}