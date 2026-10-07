#include<stdio.h>
int main(){
    int negative =0,positive =0,zero = 0,n[8] = {3,5,6,2,1,5,9,8};
    for(int i =0;i < 8;i++){
        if(n[i] > 0){
            positive ++;
        }else if(n[i] < 0){
            negative ++;
        }else{

        }
    }
    printf("Positive : %d\nNegative : %d\n Zero : %d",positive,negative,zero);
    return 0;
}