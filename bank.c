#include <stdio.h>

int main(void)
{
    int balance, transactions;
    int totalWithdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int consecutiveFailures = 0;
    int locked = 0;

    scanf("%d", &balance);
    scanf("%d", &transactions);

    for (int i = 0; i < transactions; i++)
    {
        char type;
        int amount;

        /* The space before %c skips whitespace and newlines. */
        scanf(" %c %d", &type, &amount);

        if (locked == 1)
        {
            ignored++;
        }
        else
        {
            if (type == 'D')
            {
                balance += amount;
                successful++;
                consecutiveFailures = 0;
            }
            else
            {
                /* Input guarantees that the other type is W. */
                int withdrawalAllowed = 0;

                if (amount % 100 == 0)
                {
                    if (amount <= 5000)
                    {
                        if (totalWithdrawn + amount <= 10000)
                        {
                            if (balance - amount >= 1000)
                            {
                                withdrawalAllowed = 1;
                            }
                        }
                    }
                }

                if (withdrawalAllowed == 1)
                {
                    balance -= amount;
                    totalWithdrawn += amount;
                    successful++;
                    consecutiveFailures = 0;
                }
                else
                {
                    failed++;
                    consecutiveFailures++;

                    if (consecutiveFailures == 3)
                    {
                        locked = 1;
                    }
                }
            }
        }
    }

    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);

    if (locked == 1)
    {
        printf("Account: LOCKED\n");
    }
    else
    {
        printf("Account: ACTIVE\n");
    }

    return 0;
}