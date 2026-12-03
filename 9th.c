#include <stdio.h>

int main(void)
{
int n;
printf("Enter a number: ");
scanf("%d", &n);

if (n> 90)
    printf("A+");
else if (90>n && n> 80)
    printf("A");
else if (80 >n && n> 70)
    printf("B");
else if (70 >n && n> 60)
    printf("C");
return 0;
}
