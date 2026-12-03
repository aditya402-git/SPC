#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mul(int x, int y) {
    return x * y;
}

float divide(int x, int y) {
    if (y == 0) {
        printf("Division by zero is not allowed\n");
        return 0;
    }
    return (float)x / y;
}

int mod(int x, int y) {
    if (y == 0) {
        printf("Modulus by zero is not allowed\n");
        return 0;
    }
    return x % y;
}

int main() {
    int a, b, choice;

    printf("1. addition\n");
    printf("2. subtraction\n");
    printf("3. multiplication\n");
    printf("4. division\n");
    printf("5. modulus\n");
    printf("Enter the choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
            printf("The sum of two numbers is %d\n", add(a, b));
            

        case 2:
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
            printf("The subtraction of two numbers is %d\n", sub(a, b));
            

        case 3:
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
            printf("The multiplication of two numbers is %d\n", mul(a, b));
            

        case 4:
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
            printf("The division of two numbers is %.2f\n", divide(a, b));
            

        case 5:
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
            printf("the modulus of two numbers is %d\n", mod(a, b));
            

        default:
            printf("Invalid choice\n");
        


}