#include <stdio.h>

int main(void) {
    double num1, num2, result;
    char operator;

    printf("Enter an expression (e.g., 10 + 5):\n ");
    scanf("%lf %c %lf", &num1, &operator, &num2);

    switch (operator) {
        case '+':
            result = num1 + num2;
            printf("Result = %.2f\n", result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result = %.2f\n", result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result = %.2f\n", result);
            break;

        case '/':
            if (num2 == 0) {
                printf("Error: Cannot divide by zero.\n");
            } else {
                printf("Result = %.2f\n", num1 / num2);
            }
            break;

        case '%':
            printf("The modulus operator requires integer operands.\n");
            break;

        default:
            printf("Invalid operator.\n");
    }

    return 0;
}