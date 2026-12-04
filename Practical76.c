/*Implement strcat function bookmark_border
Implement the strcat() function from string library as your own function. The function will take two strings as arguments and concatenate the second string at the end of first string.

Input Format:

The first line of input contains an integer T denoting the no of test cases . 
Then T test cases follow. Each test case contains two strings str2 and str1. 
Function strcatCode(str1,str2) will take two parameters and concatenate the str2 string at end of str1.

Output Format:

For each test case, print the concatenated string in new lines.
Sample Input

1
Code Quotient
Sample Output

CodeQuotient*/

#include <stdio.h>

void strcatCode(char *str1, char *str2) {
    int i = 0, j = 0;

    while (str1[i] != '\0') {
        i++;
    }

    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }

    str1[i] = '\0';
}

int main() {
    int T;
    char str1[1000], str2[1000];

    scanf("%d", &T);

    while (T--) {
        scanf("%s %s", str1, str2);
        strcatCode(str1, str2);
        printf("%s\n", str1);
    }

    return 0;
}
