#include <stdio.h>
#include <math.h>

int main(void)
{
    double u = 0.0;
    double a = 0.0;
    double t = 0.0;
    double b = 0.0;
    double c = 0.0;
    double p = 0.0;
    double v = 0.0;
    double s = 0.0;
    double resultT = 0.0;
    double h = 0.0;

    printf("Enter u, a and t: ");
    if (scanf("%lf %lf %lf", &u, &a, &t) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter b, c and p: ");
    if (scanf("%lf %lf %lf", &b, &c, &p) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    if (b + 9.0 * c < 0.0) {
        printf("The value inside the square root for T must not be negative.\n");
        return 1;
    }

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    resultT = 2.0 * a + sqrt(b + 9.0 * c);
    h = sqrt(b * b + p * p);

    printf("V = %.2f\n", v);
    printf("S = %.2f\n", s);
    printf("T = %.2f\n", resultT);
    printf("H = %.2f\n", h);

    return 0;
}
