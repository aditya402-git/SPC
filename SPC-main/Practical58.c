/*compare elements of an Array bookmark_border
If an array contains n elements then write a program to check whether a[0] = a[n-1], a[1] = a[n-2] and so on.

Input Format:

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output Format:

For each test case, if the elements are equal in the defined pattern then print “Equal” else print “Not Equal”.  
Sample Input

1
0
0
0
0
0
0
0
0
1
Sample Output

Equal*/


#include <stdio.h>

int main() {
    int a[10], isEqual = 1;

    for (int i = 0; i < 10; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < 10 / 2; i++) {
        if (a[i] != a[10 - 1 - i]) {
            isEqual = 0;
            break;
        }
    }

    if (isEqual) {
        printf("Equal");
    } else {
        printf("Not Equal");
    }

    return 0;
}

