/*Permutations of a given string bookmark_border
Given a string as input, print all its permutations in lexicographical order.

Complete the function printPermute(), which will take the string as parameter and print all its permutations in lexicographical order.

Input Format

The first line of input contains an integer T denoting the no of test cases. 
Then T test cases follow. Each test case contains a string of maximum 5 characters comprising all small case letters. 
Output Format

For each test case, print the permutations separated by space.
Sample Input

2
acb
sad
Sample Output

abc acb bac bca cab cba 
ads asd das dsa sad sda*/

#include <stdio.h>
#include <string.h>

void sortString(char *str, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (str[i] > str[j]) {
                char temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
}

void backtrack(char *str, char *curr, int *used, int depth, int n) {
    if (depth == n) {
        curr[n] = '\0';
        printf("%s ", curr);
        return;
    }

    for (int i = 0; i < n; i++) {
        if (used[i]) continue;
        if (i > 0 && str[i] == str[i - 1] && !used[i - 1]) continue;

        used[i] = 1;
        curr[depth] = str[i];
        backtrack(str, curr, used, depth + 1, n);
        used[i] = 0;
    }
}

void printPermute(char *str) {
    int n = strlen(str);
    char curr[10];
    int used[10] = {0};

    sortString(str, n);
    backtrack(str, curr, used, 0, n);
}

int main() {
    int T;
    char str[10];

    scanf("%d", &T);

    while (T--) {
        scanf("%s", str);
        printPermute(str);
        printf("\n");
    }

    return 0;
}
