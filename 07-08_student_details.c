#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[100] = "";
    int age = 0;
    float marks[3] = {0.0f, 0.0f, 0.0f};
    int i = 0;

    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1 || age < 0) {
        printf("Invalid age.\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        printf("Enter marks in subject %d: ", i + 1);
        if (scanf("%f", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100) {
            printf("Invalid marks.\n");
            return 1;
        }
    }

    printf("\nStudent Details\n");
    printf("Name : %s\n", name);
    printf("Age  : %d\n", age);
    for (i = 0; i < 3; i++) {
        printf("Subject %d : %.2f\n", i + 1, marks[i]);
    }

    return 0;
}
