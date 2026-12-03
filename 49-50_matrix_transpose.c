#include <stdio.h>

int main(void)
{
    int matrix[10][10] = {{0}};
    int rows = 0;
    int columns = 0;
    int i = 0;
    int j = 0;

    printf("Enter rows and columns of the matrix (maximum 10): ");
    if (scanf("%d %d", &rows, &columns) != 2 || rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%d", &matrix[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Transpose of the matrix:\n");
    for (j = 0; j < columns; j++) {
        for (i = 0; i < rows; i++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
