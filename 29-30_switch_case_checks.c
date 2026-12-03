#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int choice = 0;
    char letter = '\0';
    int number = 0;

    printf("1. Check vowel or consonant\n");
    printf("2. Check positive, negative or zero\n");
    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid choice.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Enter an alphabet: ");
            if (scanf(" %c", &letter) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            letter = (char)tolower((unsigned char)letter);
            if (!isalpha((unsigned char)letter)) {
                printf("The entered character is not an alphabet.\n");
                break;
            }
            switch (letter) {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                    printf("It is a vowel.\n");
                    break;
                default:
                    printf("It is a consonant.\n");
            }
            break;
        case 2:
            printf("Enter an integer: ");
            if (scanf("%d", &number) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            if (number > 0) {
                printf("The number is positive.\n");
            } else if (number < 0) {
                printf("The number is negative.\n");
            } else {
                printf("The number is zero.\n");
            }
            break;
        default:
            printf("Please select 1 or 2.\n");
    }

    return 0;
}
