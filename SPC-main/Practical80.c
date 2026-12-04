/*Reverse the words of a string bookmark_border
A string is composing some words. These words are separated by some delimiter e.g. a space.

Given a string (with space as a delimiter between words), reverse the words in the string individually, not the whole string.

Complete the function revWordsString() which takes the string as parameter and reverse the individual words of string and print them.

Input Format:

The first line of input contains an integer T denoting the no of test cases. 
Each test cases contains one line, which contains a string.
Output Format:

For each test case, print the resultant string in new lines.
Sample Input

2
Code Quotient Loves Code
Hello Coders
Sample Output

edoC tneitouQ sevoL edoC
olleH sredoC*/

#include <stdio.h>
#include <string.h>

void revWordsString(char str[]) {
    int start = 0;

    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\0') {
            int left = start;
            int right = i - 1;

            while (left < right) {
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }

            if (str[i] == '\0') {
                break;
            }
            start = i + 1;
        }
    }

    printf("%s\n", str);
}

int main() {
    int T;
    char str[1000];

    scanf("%d", &T);
    getchar(); // Consume leftover newline after T

    while (T--) {
        fgets(str, sizeof(str), stdin);
        str[strcspn(str, "\r\n")] = '\0'; // Strip trailing newline
        revWordsString(str);
    }

    return 0;
}
