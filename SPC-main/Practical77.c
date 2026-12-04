/*Implement atoi and itoa functions bookmark_border
Implement the below functions with recursion from string library as your own functions.

1. itoa() function converts int data type to string data type.
2. atoi() function converts string data type to int data type.
Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains a string str and a number num. 
Function void itoa(int num, char* result) will take the number as parameter and place the string from this number in array result.
Function int atoi(char *str) will take the string as parameter and return the string as an integer value.
Output Format:

For each test case, print the output of itoa() and atoi() in new lines.
﻿Sample Input

1
"100" 135
Sample Output

100 "135"*/


#include <stdio.h>

int itoaHelper(int num, char *result, int idx) {
    if (num < 0) {
        result[idx++] = '-';
        num = -num;
    }

    if (num >= 10) {
        idx = itoaHelper(num / 10, result, idx);
    }

    result[idx++] = (num % 10) + '0';
    result[idx] = '\0';
    return idx;
}

void itoa(int num, char *result) {
    itoaHelper(num, result, 0);
}

int atoiHelper(char *str, int res) {
    if (*str < '0' || *str > '9') {
        return res;
    }
    return atoiHelper(str + 1, res * 10 + (*str - '0'));
}

int atoi(char *str) {
    if (*str == '-') {
        return -atoiHelper(str + 1, 0);
    }
    if (*str == '+') {
        return atoiHelper(str + 1, 0);
    }
    return atoiHelper(str, 0);
}

int main() {
    int T, num;
    char str[100], result[100];

    scanf("%d", &T);

    while (T--) {
        scanf("%s %d", str, &num);
        itoa(num, result);
        printf("%d \"%s\"\n", atoi(str), result);
    }

    return 0;
}
