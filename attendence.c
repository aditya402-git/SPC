#include <stdio.h>

int main() {
    float attendance, medical;

    printf("enter the attendance in percentage: ");
    scanf("%f", &attendance);

    printf("medical certificate (0 for no, 1 for yes): ");
    scanf("%f", &medical);

    while (attendance < 0 || attendance > 100 || (medical != 0 && medical != 1)) {
        printf("enter valid attendance (0-100): ");
        scanf("%f", &attendance);
        printf("enter medical certificate (0 or 1): ");
        scanf("%f", &medical);
    }

    if (attendance >= 75 || (attendance > 60 && medical == 1)) {
        printf("you are eligible");
    } else {
        printf("you are not eligible");
    }

    return 0;
}