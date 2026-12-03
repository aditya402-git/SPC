#include <stdio.h>

int globalValue = 100;

void showStorageClasses(void)
{
    auto int automaticValue = 10;
    static int staticValue = 0;
    register int registerValue = 30;
    extern int globalValue;

    staticValue++;
    printf("auto variable = %d\n", automaticValue);
    printf("static variable = %d\n", staticValue);
    printf("register variable = %d\n", registerValue);
    printf("extern variable = %d\n", globalValue);
}

int main(void)
{
    printf("First function call\n");
    showStorageClasses();

    printf("\nSecond function call\n");
    showStorageClasses();

    return 0;
}
