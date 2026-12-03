#include <stdio.h>

int main(void)
{
    int wholeNumber = 25;
    short int shortNumber = 12;
    long int longNumber = 250000L;
    unsigned int positiveNumber = 40U;
    float decimalNumber = 5.5f;
    double largeDecimal = 12.75;
    char letter = 'C';

    printf("int value: %d, size: %zu bytes\n", wholeNumber, sizeof(wholeNumber));
    printf("short int value: %hd, size: %zu bytes\n", shortNumber, sizeof(shortNumber));
    printf("long int value: %ld, size: %zu bytes\n", longNumber, sizeof(longNumber));
    printf("unsigned int value: %u, size: %zu bytes\n", positiveNumber, sizeof(positiveNumber));
    printf("float value: %.2f, size: %zu bytes\n", decimalNumber, sizeof(decimalNumber));
    printf("double value: %.2f, size: %zu bytes\n", largeDecimal, sizeof(largeDecimal));
    printf("char value: %c, size: %zu bytes\n", letter, sizeof(letter));

    printf("\nSample arithmetic\n");
    printf("Addition = %d\n", wholeNumber + shortNumber);
    printf("Multiplication = %.2f\n", decimalNumber * largeDecimal);

    return 0;
}
