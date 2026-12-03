#include <stdio.h>

int main(void)
{
    float marks = 0.0f;
    char grade = 'F';

    printf("Enter marks out of 100: ");
    if (scanf("%f", &marks) != 1 || marks < 0 || marks > 100) {
        printf("Please enter marks between 0 and 100.\n");
        return 1;
    }

    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);
    printf("Remark: ");

    switch (grade) {
        case 'A':
            printf("Excellent\n");
            break;
        case 'B':
            printf("Very good\n");
            break;
        case 'C':
            printf("Good\n");
            break;
        case 'D':
            printf("Satisfactory\n");
            break;
        case 'E':
            printf("Needs improvement\n");
            break;
        default:
            printf("Fail\n");
    }

    return 0;
}
