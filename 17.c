#include<stdio.h>
int main()
{
    int n ;
    printf("enter no");
    scanf("%d",&n);//5
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d",i);
        }
        printf("\n");
    }
    
}