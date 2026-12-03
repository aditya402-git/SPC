#include <stdio.h>

int main(void)
{
    int terms = 0;
    int i = 0;
    unsigned long long first = 0;
    unsigned long long second = 1;
    unsigned long long next = 0;

    printf("Enter the number of terms (1 to 93): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 93) {
        printf("Please enter a value from 1 to 93.\n");
        return 1;
    }

    for (i = 1; i <= terms; i++) {
        printf("%llu", first);
        if (i < terms) {
            printf(" ");
        }
        if (i < terms) {
            next = first + second;
            first = second;
            second = next;
        }
    }
    printf("\n");

    return 0;
}
