#include <stdio.h>

int main(void)
{
    int n;
    int primeno = 1;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (n < 2) {
        primeno = 0;
    } else {
        for (int i = 2; i <= n / i; i++) {
            if (n % i == 0) {
                primeno = 0;
                break;
            }
        }
    }

    if (primeno) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}