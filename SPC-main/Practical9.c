/*Given 2 angles of a triangle, find the 3rd angle bookmark_border
Write a C Program to input two angles from user and find third angle of the triangle.

Input Format

Each test case contains 2 integers denoting the 2 angles of triangle.
Output Format

Print the 3rd angle of triangle.
Sample Input

60 80
Sample Output

40
*/

#include <stdio.h>

int main() {
    int a, b, c;

    scanf("%d %d", &a, &b);
    c = 180 - (a + b);
    printf("%d", c);

    return 0;
}
