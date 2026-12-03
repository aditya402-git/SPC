#include <stdio.h>

int main(void)
{
    int a = 0;
    int b = 0;
    int c = 0;
    int largest = 0;
    float decimalValue = 0.0f;
    int convertedInteger = 0;
    char letter = '\0';
    int characterCode = 0;

    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Largest number = %d\n", largest);

    printf("Enter a floating-point number: ");
    if (scanf("%f", &decimalValue) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    convertedInteger = (int)decimalValue;
    printf("Float value = %.2f\n", decimalValue);
    printf("After converting to int = %d\n", convertedInteger);

    printf("Enter a character: ");
    if (scanf(" %c", &letter) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    characterCode = (int)letter;
    printf("Character = %c\n", letter);
    printf("ASCII value = %d\n", characterCode);
    printf("After converting the ASCII value to float = %.2f\n", (float)characterCode);

    return 0;
}
