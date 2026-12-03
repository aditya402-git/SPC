#include <stdio.h>

int main(void)
{
    int i = 0;
    int j = 0;

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
