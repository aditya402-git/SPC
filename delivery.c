#include <Stdio.h>
int main(){
float order, membership;
printf("Enter the order amount: ");
scanf("%f", &order);
printf("Enter membership status (0 for non-member, 1 for member): ");
scanf("%f", &membership);

while (order < 0 || (membership != 0 && membership != 1)) {

printf("Enter a valid order amount (greater than or equal to 0):");
scanf("%f", &order);
printf("Enter membership status (0 for non-member, 1 for member):");
scanf("%f", &membership);

}
if (membership == 1 && order >= 500) {
    printf("free delivery/n"); }
else if (membership == 0 && order >= 1000) {
    printf("free delivery/n"); }
else {
    order = order+50; }
printf("The final order amount is: %.2f\n", order);
}










