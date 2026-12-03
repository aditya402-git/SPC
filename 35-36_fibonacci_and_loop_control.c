#include <stdio.h>
#include <limits.h>

int main(void)
{
    unsigned long long first = 0;
    unsigned long long second = 1;
    unsigned long long next = 0;
    unsigned long long limit = 0;
    unsigned long long evenSum = 0;
    int i = 0;
    int count = 1;

    printf("First 10 Fibonacci numbers: ");
    for (i = 0; i < 10; i++) {
        printf("%llu", first);
        if (i < 9) {
            printf(" ");
        }
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    printf("Enter the upper limit for the Fibonacci series: ");
    if (scanf("%llu", &limit) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    first = 0;
    second = 1;
    while (first <= limit) {
        if (first % 2 == 0) {
            evenSum += first;
        }
        if (ULLONG_MAX - second < first) {
            break;
        }
        next = first + second;
        first = second;
        second = next;
    }
    printf("Sum of even Fibonacci numbers up to %llu = %llu\n", limit, evenSum);

    printf("Loop using continue and break: ");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 8) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    printf("Loop using goto: ");
repeat:
    if (count > 5) {
        goto finished;
    }
    printf("%d ", count);
    count++;
    goto repeat;
finished:
    printf("\n");

    return 0;
}
