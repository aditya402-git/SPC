#include<stdio.h>
#include "g11_header.h"
#include<math.h>

#define PI 3.14
#define sum(a,b) ((a)+(b))

int prod=1;
int factorial(int n){
    if(n==1 || n==0){
        return 1;
    }
    return n* factorial(n-1);
}
int main(){
    int num;
    printf("enter the number to find factorial");
    scanf("%d",&num);
    printf("The factorial of a number is %d\n",factorial(num));

    int a,b;
    printf("enter the number to perform subtraction");
    scanf("%d %d",&a,&b);
    printf("The subtract of two numbers is :%d\n",sub(a,b));
    printf("The sum of two numbers is :%d\n",sum(a,b));
    printf("The sqrt of a number is :%.3f\n",sqrt(3.0));             
  
}