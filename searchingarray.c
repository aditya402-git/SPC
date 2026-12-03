#include <stdio.h>
int main() {
int arr[5]={0 , 5 , 7 , 4, 9};
int num;
printf("Enter the element to search: ");
scanf("%d", &num);
for(int i=0;i<5;i++)
{
 if(arr[i]==num)
    {
        printf("Element found at number  %d\n :-)", i);
        return 0;
    }
}
printf("Element not found duhhhhhhhh\n");
return 0;
}