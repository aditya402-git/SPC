#include <stdio.h>

int main() {
    int user_bal = 0;
    int totalsales = 0;
    int success = 0;
    int failed = 0;
    int prd_code;
    int no_commands;
    
    char prd1 = 'W';
    int price_perunit1 = 20;
    int stock1 = 10;
    int unit_sales1=0;
    char prd2 = 'J';
    int price_perunit2 = 35;
    int stock2 = 8;
    int unit_sales2 = 0;

    char prd3 = 'S';
    int price_perunit3 = 50;
    int stock3 = 5;
    int unit_sales3 = 0;

    printf("enter number of operations:");
    scanf("%d", &no_commands);

    for (int n = 0; n <= no_commands && no_commands > 0; ++n) {
        int operation;
        printf("choose operation: ");
        scanf("%d", &operation);

        switch (operation) {
            case 1: {
                int add_balance;
                scanf("%d", &add_balance);
                if (add_balance > 0 && add_balance % 10 == 0) {
                    user_bal += add_balance;
                    printf("Added money successfully\n");
                } else {
                    printf("Invalid couldnt add check conditions\n");
                }
                break;
            }

            case 2: {
                int quantity;
                scanf("%d", &quantity);
                scanf("%d", &prd_code);

                int available_stock = 0;
                int price_perunit = 0;

                if (prd_code == 1) {
                    available_stock = stock1;
                    price_perunit = price_perunit1;
                } else if (prd_code == 2) {
                    available_stock = stock2;
                    price_perunit = price_perunit2;
                } else if (prd_code == 3) {
                    available_stock = stock3;
                    price_perunit = price_perunit3;
                } else {
                    printf("either invalid product code\n");
                    failed++;
                    break;
                }

                int total_cost = quantity * price_perunit;

                if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failed++;
                } else if (quantity > available_stock) {
                    printf("INSUFFICIENT STOCK\n");
                    failed++;
                } else if (user_bal < total_cost) {
                    printf("INSUFFICIENT BALANCE\n");
                    failed++;
                } else {
                    printf("PURCHASE SUCCESS\n");
                    user_bal -= total_cost;

                    if (prd_code == 1) {
                        stock1 -= quantity;
                        unit_sales1 += quantity;
                    } else if (prd_code == 2) {
                        stock2 -= quantity;
                        unit_sales2 += quantity;
                    } else if (prd_code == 3) {
                        stock3 -= quantity;
                        unit_sales3 += quantity;
                    }

                    totalsales += total_cost;
                    success++;
                }
                break;
            }

            case 3: {
                int pquantity;
                scanf("%d", &pquantity);
                scanf("%d", &prd_code);

                if (prd_code == 1) {
                    if (pquantity + stock1 > 20) {
                        printf("STOCK LIMIT EXCEEDED\n");
                    } else {
                        stock1 += pquantity;
                        printf("RESTOCK SUCCESS\n");
                    }
                } else if (prd_code == 2) {
                    if (pquantity + stock2 > 20) {
                        printf("STOCK LIMIT EXCEEDED\n");
                    } else {
                        stock2 += pquantity;
                        printf("RESTOCK SUCCESS\n");
                    }
                } else if (prd_code == 3) {
                    if (pquantity + stock3 > 20) {
                        printf("STOCK LIMIT EXCEEDED\n");
                    } else {
                        stock3 += pquantity;
                        printf("RESTOCK SUCCESS\n");
                    }
                } else {
                    printf("either invalid product code\n");
                }
                break;
            }

            case 4: {
                if (user_bal > 0) {
                    printf("refunding user balance %d\n", user_bal);
                    user_bal = 0;
                    printf("user balance refunded\n");
                } else {
                    printf("empty account cant refund 0 darling\n");
                }
                break;
            }

            case 5: {
                printf("BALANCE %d\n", user_bal);
                printf("STOCK %d %d %d\n", stock1, stock2, stock3);
                break;
            }

            default: {
                printf("INVALID COMMAND\n");
                break;
            }
        }
    }

    return 0;
}