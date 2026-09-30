#include <stdio.h>

int main ()
{
	int number;
	int firstDigit;
	int lastDigit;
	int divisor = 1;
	int middle;
	int swappedNumber;

	printf("Enter a number: ");
	scanf("%d", &number);

	lastDigit = number % 10;

	while (number / divisor >= 10) {
		divisor *= 10;
	}

	firstDigit = number / divisor;
	middle = number % divisor;
	swappedNumber = lastDigit * divisor + (middle - lastDigit) + firstDigit;

	printf("Number after swapping: %d\n", swappedNumber);

	return 0;
}