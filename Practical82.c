/*Implement strtok function bookmark_border
The strtok function will take two parameters i.e. a string and a delimiter. It then split the string by the delimiter. For example, printing all words from a comma separated list.

Input Format:

The first line of input contains an integer T denoting the no of test cases . Then T test cases follow. Each test case contains two strings str1, delim. 
Function char* strtok_code(char *str1, char delim) will take a string and a delimiter as parameters and returns the delimited words from string till end of it, and return NULL if no more token remains.
Output Format:

For each test case, print all tokens in new lines.
Sample Input

2
Code-Quotient -
Hello/Hi/Hello /
Sample Output

Code
Quotient
Hello
Hi
Hello*/

#include <stdio.h>

char* strtok_code(char *str1, char delim) {
    static char *next = NULL;

    if (str1 != NULL) {
        next = str1;
    }

    if (next == NULL) {
        return NULL;
    }

    while (*next == delim) {
        next++;
    }

    if (*next == '\0') {
        next = NULL;
        return NULL;
    }

    char *token = next;

    while (*next != '\0' && *next != delim) {
        next++;
    }

    if (*next == delim) {
        *next = '\0';
        next++;
    } else {
        next = NULL;
    }

    return token;
}

int main() {
    int T;
    char str1[1000], delim;

    scanf("%d", &T);

    while (T--) {
        scanf("%s %c", str1, &delim);

        char *token = strtok_code(str1, delim);
        while (token != NULL) {
            printf("%s\n", token);
            token = strtok_code(NULL, delim);
        }
    }

    return 0;
}
