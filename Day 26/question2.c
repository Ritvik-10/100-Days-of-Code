#include <stdio.h>
int main(void)
{
    int counts[] = {1, 3, 5, 3, 1};

    for (int group = 0; group < 5; group++) {
        for (int star = 0; star < counts[group]; star++) {
            printf("*\n");
        }

        if (group < 4) {
            printf("\n");
        }
    }

    return 0;
}