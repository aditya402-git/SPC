/*Given week number print day bookmark_border
Write a program to input week number(1-7) and print the corresponding day of week name.

Note: Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.
Output Format

Print day of week for given number.
Sample Input

3
Sample Output

Wednesday
*/

#include <stdio.h>

int main() {
    int day;

    scanf("%d", &day);

    switch (day) {
        case 1: printf("Monday"); break;
        case 2: printf("Tuesday"); break;
        case 3: printf("Wednesday"); break;
        case 4: printf("Thursday"); break;
        case 5: printf("Friday"); break;
        case 6: printf("Saturday"); break;
        case 7: printf("Sunday"); break;
        default: printf("Invalid");
    }

    return 0;
}
