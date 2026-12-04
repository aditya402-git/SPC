/*Greatest common divisor using recursion bookmark_border
Write a recursive function gcd that accepts two positive non-zero integer parameters i and j and returns the greatest common divisor of these numbers.

Sample Input

2 // Test Cases
30 18  // i j (testcase 1)
11 17  // i j (testcase 2)﻿
Sample Output

6
1
Constraints:. Solve the problem recursively.

*/

#include <stdio.h>

int gcd(int i, int j) {
    if (j == 0) {
        return i;
    }
    return gcd(j, i % j);
}

int main() {
    int T, i, j;

    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &i, &j);
        printf("%d\n", gcd(i, j));
    }

    return 0;
}
