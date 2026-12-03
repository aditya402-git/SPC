#include <stdio.h>

int main(void)
{
    float marks[50] = {0.0f};
    float total = 0.0f;
    float average = 0.0f;
    float highest = 0.0f;
    float lowest = 0.0f;
    int students = 0;
    int i = 0;
    int rows = 0;
    int columns = 0;
    int first[10][10] = {{0}};
    int second[10][10] = {{0}};
    int sum[10][10] = {{0}};
    int j = 0;

    printf("Enter the number of students (1 to 50): ");
    if (scanf("%d", &students) != 1 || students < 1 || students > 50) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < students; i++) {
        printf("Enter marks of student %d: ", i + 1);
        if (scanf("%f", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks.\n");
            return 1;
        }
        total += marks[i];
        if (i == 0 || marks[i] > highest) {
            highest = marks[i];
        }
        if (i == 0 || marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = total / students;
    printf("Total marks = %.2f\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %.2f\n", highest);
    printf("Lowest marks = %.2f\n", lowest);

    printf("\nEnter rows and columns for the two matrices (maximum 10): ");
    if (scanf("%d %d", &rows, &columns) != 2 || rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter the first matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%d", &first[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Enter the second matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%d", &second[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            sum[i][j] = first[i][j] + second[i][j];
        }
    }

    printf("Sum of the matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
