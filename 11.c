#include <stdio.h>

int main() {
    int a, b, num, reverse = 0, digit, temp;


    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);


    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);


    printf("Enter a number for reverse: ");
    scanf("%d", &num);
      


    temp = num;
    reverse = 0;

    while (temp != 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Reverse of the number is: %d\n", reverse);

    return 0;
}