#include <stdio.h>

int main(void)
{
    int a = 0;
    int b = 0;
    int assigned = 0;
    int value = 0;

    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nArithmetic Operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    } else {
        printf("Division and modulus are not possible with zero.\n");
    }

    printf("\nRelational Operators\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    printf("\nLogical Operators\n");
    printf("(a > 0 && b > 0): %d\n", a > 0 && b > 0);
    printf("(a > 0 || b > 0): %d\n", a > 0 || b > 0);
    printf("!(a > 0): %d\n", !(a > 0));

    assigned = a;
    assigned += b;
    printf("\nAssignment Operator: a += b gives %d\n", assigned);

    value = a;
    printf("Increment: %d\n", ++value);
    printf("Decrement: %d\n", --value);

    printf("\nBitwise Operators\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
