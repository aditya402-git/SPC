#include <stdio.h>

int globalCount = 5;

int main(void)
{
    int studentAge = 19;
    float averageMarks = 82.5f;
    char section = 'A';
    const float PI = 3.14159f;
    int localCount = 10;

    printf("Integer value = %d\n", studentAge);
    printf("Float value = %.2f\n", averageMarks);
    printf("Character value = %c\n", section);
    printf("Constant PI = %.5f\n", PI);
    printf("Global variable = %d\n", globalCount);
    printf("Local variable = %d\n", localCount);

    {
        int blockValue = 25;
        printf("Variable inside the block = %d\n", blockValue);
    }

    return 0;
}
