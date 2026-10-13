#include<stdio.h>
int main(){
	int matrix[2][2] = {{2,5},{8,6}};
	for(int j = 0;j < 2;j ++){
		int i = matrix[0][j];
		matrix[0][j] = matrix[j][0];
		matrix[j][0] = i;
	}
	return 0;
}