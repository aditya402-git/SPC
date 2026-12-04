/*Calculate amount using compound interest bookmark_border
Write a program to calculate the amount using compound interest .

Input Format

Each test case contains three floating numbers denoting principle amount, rate and time.
Output Format

Print the amount upto 1(one) decimal point as shown below.
Sample Input

1000 5 2
Sample output

1102.5
*/

#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t, amount;

    scanf("%f %f %f", &p, &r, &t);

    amount = p * pow((1 + r / 100), t);

    printf("%.1f", amount);

    return 0;
}
