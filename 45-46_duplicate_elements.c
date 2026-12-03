#include <stdio.h>

int main(void)
{
    int numbers[100] = {0};
    int n = 0;
    int i = 0;
    int j = 0;
    int duplicate = 0;
    int alreadyPrinted = 0;
    int found = 0;

    printf("Enter the number of elements (1 to 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        duplicate = 0;
        alreadyPrinted = 0;

        for (j = i + 1; j < n; j++) {
            if (numbers[i] == numbers[j]) {
                duplicate = 1;
                break;
            }
        }

        for (j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                alreadyPrinted = 1;
                break;
            }
        }

        if (duplicate && !alreadyPrinted) {
            printf("%d ", numbers[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}
