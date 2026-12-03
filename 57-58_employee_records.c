#include <stdio.h>
#include <string.h>

struct Employee {
    int employeeId;
    char name[60];
    double salary;
    char skills[3][30];
};

int main(void)
{
    struct Employee employees[5];
    int i = 0;
    int j = 0;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("Enter employee ID: ");
        if (scanf("%d", &employees[i].employeeId) != 1) {
            printf("Invalid ID.\n");
            return 1;
        }
        getchar();

        printf("Enter employee name: ");
        if (fgets(employees[i].name, sizeof(employees[i].name), stdin) == NULL) {
            printf("Invalid name.\n");
            return 1;
        }
        employees[i].name[strcspn(employees[i].name, "\n")] = '\0';

        printf("Enter salary: ");
        if (scanf("%lf", &employees[i].salary) != 1 || employees[i].salary < 0) {
            printf("Invalid salary.\n");
            return 1;
        }
        getchar();

        for (j = 0; j < 3; j++) {
            printf("Enter skill %d: ", j + 1);
            if (fgets(employees[i].skills[j], sizeof(employees[i].skills[j]), stdin) == NULL) {
                printf("Invalid skill.\n");
                return 1;
            }
            employees[i].skills[j][strcspn(employees[i].skills[j], "\n")] = '\0';
        }
    }

    printf("\nEmployee Details\n");
    for (i = 0; i < 5; i++) {
        printf("\nID: %d\n", employees[i].employeeId);
        printf("Name: %s\n", employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);
        printf("Skills: ");
        for (j = 0; j < 3; j++) {
            printf("%s", employees[i].skills[j]);
            if (j < 2) {
                printf(", ");
            }
        }
        printf("\n");
    }

    return 0;
}
