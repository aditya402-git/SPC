#include <stdio.h>
int main() {
int arr[5]={0 , 5 , 7 , 4, 9};
int max=arr[0];
int min=arr[0];
for(int i=0;i<5;i++)

{
    if(arr[i]>max)
    {
        max=arr[i];
    }
    if(arr[i]<min)
    {
        min=arr[i];
    }
    



    
}
printf(" minimum value is %d\n",min);
    printf(" maximum value is %d\n",max);
return 0;
}
    
