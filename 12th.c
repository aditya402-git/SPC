#include <stdio.h>
int add(int x, int y);
int sub(int x, int y);
void rev(int *x, int *y);

int main() {

    int a, b;
    printf("Enter the first number (a): ");

    scanf("%d", &a);
    printf("Enter the second number (b): ");

    scanf("%d", &b);

    int sum = add(a, b);
    printf("\nAddition (a + b): %d\n", sum);

    int difference = sub(a, b);
    printf("Subtraction (a - b): %d\n", difference);

    printf("before swapping: a = %d, b = %d\n", a, b);
    rev(&a, &b);
    printf("after swapping : a = %d, b = %d\n", a, b);
    return 0;
}

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

void rev(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}