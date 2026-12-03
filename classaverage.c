#include <stdio.h>
int main()
{
float subject1 = 0.0f;
float subject2 = 0.0f;
float subject3 = 0.0f;
float subject4 = 0.0f;
float subject5 = 0.0f;

printf("Enter marks of subject 1: ");
scanf("%f", &subject1);
printf("Enter marks of subject 2: ");
scanf("%f", &subject2);
printf("Enter marks of subject 3: ");
scanf("%f", &subject3);
printf("Enter marks of subject 4: ");
scanf("%f", &subject4);
printf("Enter marks of subject 5: ");
scanf("%f", &subject5);

float average = (subject1 + subject2 + subject3 + subject4 + subject5) / 5.0f;
printf("Average marks: %.2f\n", average);

return 0;
}