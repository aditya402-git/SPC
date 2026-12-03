#include <stdio.h>
#include <string.h>

void removeNewline(char text[])
{
    text[strcspn(text, "\n")] = '\0';
}

void reverseString(char text[])
{
    int start = 0;
    int end = (int)strlen(text) - 1;
    char temp = '\0';

    while (start < end) {
        temp = text[start];
        text[start] = text[end];
        text[end] = temp;
        start++;
        end--;
    }
}

int main(void)
{
    char first[200] = "";
    char second[200] = "";
    char result[400] = "";
    int choice = 0;
    int comparison = 0;

    printf("Enter the first string: ");
    if (fgets(first, sizeof(first), stdin) == NULL) {
        return 1;
    }
    removeNewline(first);

    printf("Enter the second string: ");
    if (fgets(second, sizeof(second), stdin) == NULL) {
        return 1;
    }
    removeNewline(second);

    do {
        printf("\nString Operations\n");
        printf("1. Find length\n");
        printf("2. Copy first string\n");
        printf("3. Concatenate strings\n");
        printf("4. Compare strings\n");
        printf("5. Reverse first string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Length of first string = %zu\n", strlen(first));
                printf("Length of second string = %zu\n", strlen(second));
                break;
            case 2:
                strcpy(result, first);
                printf("Copied string = %s\n", result);
                break;
            case 3:
                strcpy(result, first);
                strncat(result, second, sizeof(result) - strlen(result) - 1);
                printf("Concatenated string = %s\n", result);
                break;
            case 4:
                comparison = strcmp(first, second);
                if (comparison == 0) {
                    printf("Both strings are equal.\n");
                } else if (comparison < 0) {
                    printf("The first string comes before the second string.\n");
                } else {
                    printf("The first string comes after the second string.\n");
                }
                break;
            case 5:
                strcpy(result, first);
                reverseString(result);
                printf("Reversed string = %s\n", result);
                break;
            case 6:
                printf("Program ended.\n");
                break;
            default:
                printf("Please select a valid option.\n");
        }
    } while (choice != 6);

    return 0;
}
