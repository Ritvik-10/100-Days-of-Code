#include <stdio.h>

int main();
{
    int num1, num2, lcm;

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

    if (num1 == 0 || num2 == 0) {
        printf("LCM = 0\n");
    } else {
        lcm = (num1 > num2) ? num1 : num2;

        while (lcm % num1 != 0 || lcm % num2 != 0) {
            lcm++;
        }

        printf("LCM = %d\n", lcm);
    }

    return 0;
}