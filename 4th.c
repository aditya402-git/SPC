#include<stdio.h>
int prod
int factorial(int n){
    for (int i=1;i<=n;i++)
    {
        prod*=i;
}
return prod;
}
void main()
{
    int num;
    scanf("%d",&num);
printf("the factorial of no is %d",factorial(num));
}