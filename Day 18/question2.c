#include <stdio.h>
int main()
{
	int num1, num2;

	printf("Enter two numbers: ");
	if (scanf("%d %d", &num1, &num2) != 2) {
		printf("Invalid input.\n");
		return 1;
	}

	if (num1 < 0) {
		num1 = -num1;
	}
	if (num2 < 0) {
		num2 = -num2;
	}

	while (num2 != 0) {
		int remainder = num1 % num2;
		num1 = num2;
		num2 = remainder;
	}

	printf("HCF (GCD) = %d\n", num1);
	return 0;
}