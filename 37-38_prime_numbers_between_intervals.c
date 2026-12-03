#include <stdio.h>

int isPrime(int number)
{
    int divisor = 0;

    if (number < 2) {
        return 0;
    }

    for (divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void)
{
    int start = 0;
    int end = 0;
    int number = 0;
    int found = 0;

    printf("Enter the starting and ending values: ");
    if (scanf("%d %d", &start, &end) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d are: ", start, end);
    for (number = start; number <= end; number++) {
        if (isPrime(number)) {
            printf("%d ", number);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}
