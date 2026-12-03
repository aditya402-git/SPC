#include <stdio.h>
#include <string.h>

int main() {
    int account_balance = 15000;
  int withdrawal_amount;
  int pin=6969;
  int entered_pin;
  printf("Enter your PIN: ");
  scanf("%d", &entered_pin);
  printf("Enter the amount to withdraw: ");
  scanf("%d", &withdrawal_amount);

    if (entered_pin != pin) {
        printf("incorrect pin\n");
    } else if (withdrawal_amount > account_balance) {
        printf("insufficient balance\n");
    } else {
        
        account_balance -= withdrawal_amount;
        printf("withdrawal successful. remaining balance: %d\n", account_balance);
    }









}