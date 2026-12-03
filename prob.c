#include <stdio.h>
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    printf("you entered: %d", num);
    int first = num / 100;
    int second = (num / 10) % 10;
    int third = num % 10;

    int sum = first + second + third;
    printf("sum of digits: %d", sum);
    int prod = first * second * third;
    printf("product of digits: %d", prod);
    int reverse = (third * 100) + (second * 10) + first;
    printf("reverse of digits: %d", reverse);
    int diff = num - reverse;
    printf("difference of original and reverse: %d", diff);

}