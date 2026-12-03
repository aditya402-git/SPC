#include <stdio.h>
int main() {
int arr[6]={0 , 5 , 7 , 4, 9 , 8};
printf("Array before swapping\n");
for(int i=0;i<6;i++)
{
    printf("%d ",arr[i]);
}
printf("\nArray after swapping\n");
for(int i=0;i<6;i++)
{
    
    if(i%2==0 && i<5)
    {
        int temp=arr[i];
        arr[i]=arr[i+1];
        arr[i+1]=temp;
    }
    printf("%d ",arr[i]);
    


}
return 0;
}