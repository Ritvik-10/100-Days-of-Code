#include<stdio.h>
int main(){
    int matrix_1[3][3],matrix_2[3][3];
    for(int i = 0;i < 3;i++){
        for(int j = 0;j < 3;j++){
            printf("%d\t",matrix_1[i][j] + matrix_2[i][j]);
        }
        printf("\n");
    }

    return 0;
}