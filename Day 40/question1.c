#include<stdio.h>
//this is for a diagonal matrix.
int main(){
    int matrix_1[3][3],matrix_2[3][3];
    for(int i = 1;i < 3 ;i++){
        
            if(!(matrix_1[i][i] = matrix_1[i - 1][i - 1])){
                printf("Elements of this diagonal matrix is not equal.\n");
                return 0;
            }
        
    }
    printf("Elements of this diagonal matrix is equal.");

    return 0;
}