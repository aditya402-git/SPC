#include <stdio.h>

long long factorial(int number)
{
    long long result = 1;
    int i = 0;

    for (i = 1; i <= number; i++) {
        result *= i;
    }
    return result;
}

int isPrime(int number)
{
    int i = 0;

    if (number < 2) {
        return 0;
    }

    for (i = 2; i <= number / i; i++) {
        if (number % i == 0) {
            return 0;
        }
    }
    return 1;
}

void swapNumbers(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int number = 0;
    int first = 0;
    int second = 0;

    printf("Enter a number for factorial (0 to 20): ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 20) {
        printf("Please enter a value from 0 to 20.\n");
        return 1;
    }
    printf("Factorial = %lld\n", factorial(number));

    printf("Enter a number to check for prime: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (isPrime(number)) {
        printf("%d is prime.\n", number);
    } else {
        printf("%d is not prime.\n", number);
    }

    printf("Enter two numbers to swap: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    swapNumbers(&first, &second);
    printf("After swapping: first = %d, second = %d\n", first, second);

    return 0;
}
