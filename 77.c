#include <stdio.h>
int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int marks[size];
    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    int prd = 1;
    int sum = 0;
    for (int i = 0; i < size; i++) {
        prd *= marks[i];
        sum += marks[i];
    }

    printf("%d ", prd);
    printf("%d ", sum);

    return 0;
}