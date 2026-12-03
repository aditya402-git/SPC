#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void)
{
    struct Distance first = {0, 0};
    struct Distance second = {0, 0};
    struct Distance result = {0, 0};
    int totalInches = 0;

    printf("Enter first distance (feet inches): ");
    if (scanf("%d %d", &first.feet, &first.inches) != 2 || first.feet < 0 || first.inches < 0) {
        printf("Invalid distance.\n");
        return 1;
    }

    printf("Enter second distance (feet inches): ");
    if (scanf("%d %d", &second.feet, &second.inches) != 2 || second.feet < 0 || second.inches < 0) {
        printf("Invalid distance.\n");
        return 1;
    }

    totalInches = first.feet * 12 + first.inches + second.feet * 12 + second.inches;
    result.feet = totalInches / 12;
    result.inches = totalInches % 12;

    printf("Total distance = %d feet and %d inches\n", result.feet, result.inches);
    return 0;
}
