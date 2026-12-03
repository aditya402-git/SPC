#include <stdio.h>

int main() {
    int n, sum = 0, sum_odd = 0;

    printf("Enter number: ");
    scanf("%d", &n);
for(int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
  else {
            sum_odd+= i;
        }
  
  
  
    }



    printf("Sum of even numbers is = %d", sum);
printf("Sum of odd numbers is = %d", sum_odd);
    return 0;
}