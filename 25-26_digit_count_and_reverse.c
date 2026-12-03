#include <stdio.h>

int main(void)
{
    unsigned long long number = 0;
    unsigned long long temp = 0;
    unsigned long long reverse = 0;
    int count = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%llu", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = number;
    if (temp == 0) {
        count = 1;
    }

    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
        count++;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %llu\n", reverse);

    return 0;
}
