#include<stdio.h>
void main()
{
    int n,i,f=0;
    printf("enter the positive no:");
    scanf("%d",&n);
    for(int i=2; i<= n-1;i++)
    {
        if(n%i==0){
            f=1;
            break;
        }

}
    if(f==0)
        printf("prime");
    
    else printf("not prime no");
        }