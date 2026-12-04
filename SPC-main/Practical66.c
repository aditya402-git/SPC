/*Count total number of negative elements in an array bookmark_border
Write a function int count(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must count the negative numbers in array and return the count.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Output Format

Print the count of negative elements.
Sample Input

4
1 2 3 -5
Sample Output

1*/



#include <stdio.h>

int count(int a[], int T) {
    int neg = 0;

    for (int i = 0; i < T; i++) {
        if (a[i] < 0) {
            neg++;
        }
    }

    return neg;
}

int main() {
    int T;
    scanf("%d", &T);

    int a[T];
    for (int i = 0; i < T; i++) {
        scanf("%d", &a[i]);
    }

    printf("%d", count(a, T));

    return 0;
}
