#include <stdio.h>

int main(void) {
	int number, temp, digit, factorial;
	int sum = 0;

	printf("Enter a number: ");
	scanf("%d", &number);
	temp = number;

	do {
		digit = temp % 10;
		factorial = 1;

		for (int i = 1; i <= digit; i++) {
			factorial *= i;
		}

		sum += factorial;
		temp /= 10;
	} while (temp > 0);

	if (sum == number) {
		printf("%d is a strong number.\n", number);
	} else {
		printf("%d is not a strong number.\n", number);
	}

	return 0;
}
