
#include <stdio.h>

int main()
{
    for (int row = 1; row <= 9; row += 2) {
        for (int star = 1; star <= row; star++) {
            printf("*");
        }
        printf("\n");
    }

    for (int row = 7; row >= 1; row -= 2) {
        for (int star = 1; star <= row; star++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}