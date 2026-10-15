#include<stdio.h>
int main(){
    int matrix[3][3] = {{1,2,3},{5,6,7},{8,9,0}};
    for(int j = 0;j < 3;j++){
    int i = matrix[0][j];
        matrix[0][j] = matrix[j][0];
        matrix[j][0] = i;
    }

    return 0;
}