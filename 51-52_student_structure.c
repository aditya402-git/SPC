#include <stdio.h>
#include <string.h>

struct Student {
    int rollNumber;
    char name[60];
    float marks;
};

int main(void)
{
    struct Student students[50];
    int n = 0;
    int i = 0;

    printf("Enter the number of students (1 to 50): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Enter roll number: ");
        if (scanf("%d", &students[i].rollNumber) != 1) {
            printf("Invalid roll number.\n");
            return 1;
        }
        getchar();

        printf("Enter name: ");
        if (fgets(students[i].name, sizeof(students[i].name), stdin) == NULL) {
            printf("Invalid name.\n");
            return 1;
        }
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Enter marks: ");
        if (scanf("%f", &students[i].marks) != 1 || students[i].marks < 0 || students[i].marks > 100) {
            printf("Invalid marks.\n");
            return 1;
        }
    }

    printf("\nStudent Records\n");
    printf("%-12s %-25s %s\n", "Roll Number", "Name", "Marks");
    for (i = 0; i < n; i++) {
        printf("%-12d %-25s %.2f\n", students[i].rollNumber, students[i].name, students[i].marks);
    }

    return 0;
}
