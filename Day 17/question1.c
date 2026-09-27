#include <stdio.h>

int main() {
    int number;
    int temp;
    int digitCount = 0;
    long long sum = 0;

    printf("Enter a nonnegative integer: ");
    if (scanf("%d", &number) !=1 || number < 0) {
        printf("Please enter a nonnegative integer.\n");
        return 1;
    }

    temp = number;

    do {
        digitCount++;
        temp /= 10;
    } while (temp > 0);

    temp = number;

    do {
        int digit = temp % 10;
        long long power = 1;

        for (int i = 0; i < digitCount; i++) {
            power *= digit;
        }

        sum += power;
        temp /= 10;
    } while (temp > 0);

    if (sum == number) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}