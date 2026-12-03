#include <stdio.h>

int main(void)
{
    int row = 0;
    int space = 0;
    int star = 0;

    printf("Pattern A\n");
    for (row = 1; row <= 6; row++) {
        for (star = 1; star <= row; star++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern B\n");
    for (row = 1; row <= 6; row++) {
        for (space = 1; space <= 6 - row; space++) {
            printf(" ");
        }
        for (star = 1; star <= row; star++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
