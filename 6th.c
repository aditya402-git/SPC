#include <stdio.h>
int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Numbers divisible by both 3 and 5:\n");
    for (int number = 1; number <= n; number++) {
        if (number % 3 == 0 && number % 5 == 0) {
            printf("%d ", number);
        }
    }
    printf("\n");

    return 0;
}