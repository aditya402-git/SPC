/*Add one to each digit of a number bookmark_border
Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output

For each input case, add one to each digit of n, and print the new number.
Sample Input

3
1239
9999
19
Sample Output

2350
11110
30
*/



#include <stdio.h>

int main() {
    int N, n, place, res;

    scanf("%d", &N);

    while (N--) {
        scanf("%d", &n);
        place = 1;
        res = 0;

        while (n > 0) {
            res += ((n % 10) + 1) * place;
            place *= 10;
            n /= 10;
        }

        printf("%d\n", res);
    }

    return 0;
}
