#include <stdio.h>

int main(void)
{
	int n;

	printf("Enter a number: ");
	scanf("%d", &n);

	if (n < 0)
		printf("The number is negative.\n");
	else if (n > 0)
		printf("The number is positive.\n");
	
	return 0;
}

