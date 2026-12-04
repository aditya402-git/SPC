/*Swap two variables without using a third variable bookmark_border
Write a program to swap the value of two variables without using a third variable.

Input Format:

Each test case will have 2 elements in two different lines between 0 - 9999.
Output Format:

For each input case, swap the input values of the variables.
Sample Input

10
20
Sample Output

20
10*/

#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("%d\n%d", a, b);

    return 0;
}
