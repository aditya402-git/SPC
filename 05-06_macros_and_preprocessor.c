#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))
#define MAXIMUM(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    double radius = 0.0;
    int first = 0;
    int second = 0;

    printf("Enter the radius of a circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Invalid radius.\n");
        return 1;
    }

    printf("Enter two numbers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Area of the circle = %.2f\n", PI * SQUARE(radius));
    printf("Square of the first number = %d\n", SQUARE(first));
    printf("Larger number = %d\n", MAXIMUM(first, second));

    return 0;
}
