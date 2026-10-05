#include <stdio.h>

int main()
{
    for (int row = 1; row <= 7; row += 2) {
        for (int space = 0; space < (7 - row) / 2; space++) {
            printf(" ");
        }
        for (int star = 1; star <= row; star++) {
            printf("*");
        }
        printf("\n");
    }

    for (int row = 5; row >= 1; row -= 2) {
        for (int space = 0; space < (7 - row) / 2; space++) {
            printf(" ");
        }
        for (int star = 1; star <= row; star++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}