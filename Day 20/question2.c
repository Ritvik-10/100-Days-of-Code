#include <stdio.h>

int main()
{
	char binary[100];

	printf("Enter a binary number: ");
	scanf("%99s", binary);

	for (int i = 0; binary[i] != '\0'; i++) {
		if (binary[i] == '0') {
			binary[i] = '1';
		} else if (binary[i] == '1') {
			binary[i] = '0';
		}
	}

	printf("1's complement: %s\n", binary);
	return 0;
}
