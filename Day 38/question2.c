#include<stdio.h>
int main(){
    int matrix_1[3][3],matrix_2[3][3];
    for(int i = 0;i < 3 ;i++){
        for(int j = 0;j< 3;j++){
            if(!(matrix_1[i][j] = matrix_1[j][i])){
                printf("It is not a symmetric matrix.\n");
                return 0;
            }
        }
    }
    printf("It is a symmetric matrix.");

    return 0;
}