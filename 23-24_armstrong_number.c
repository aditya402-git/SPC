#include <stdio.h>

int main(void)
{
    long long number = 0;
    long long temp = 0;
    long long sum = 0;
    long long digit = 0;
    long long power = 0;
    int digits = 0;
    int i = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%lld", &number) != 1 || number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }

    for (temp = number; temp > 0; temp /= 10) {
        digits++;
    }
    if (digits == 0) {
        digits = 1;
    }

    for (temp = number; temp > 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
    }

    if (number == 0) {
        sum = 0;
    }

    if (sum == number) {
        printf("%lld is an Armstrong number.\n", number);
    } else {
        printf("%lld is not an Armstrong number.\n", number);
    }

    return 0;
}
