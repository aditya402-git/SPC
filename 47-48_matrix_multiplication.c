#include <stdio.h>

int main(void)
{
    int first[10][10] = {{0}};
    int second[10][10] = {{0}};
    int product[10][10] = {{0}};
    int r1 = 0;
    int c1 = 0;
    int r2 = 0;
    int c2 = 0;
    int i = 0;
    int j = 0;
    int k = 0;

    printf("Enter rows and columns of the first matrix: ");
    if (scanf("%d %d", &r1, &c1) != 2 || r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    printf("Enter rows and columns of the second matrix: ");
    if (scanf("%d %d", &r2, &c2) != 2 || r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
        printf("Invalid matrix size.\n");
        return 1;
    }

    if (c1 != r2) {
        printf("Matrix multiplication is not possible for these dimensions.\n");
        return 1;
    }

    printf("Enter the first matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            if (scanf("%d", &first[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Enter the second matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            if (scanf("%d", &second[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                product[i][j] += first[i][k] * second[k][j];
            }
        }
    }

    printf("Product of the matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}
