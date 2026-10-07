#include<stdio.h>
int main(){
    int odd =0,even =0,n[8] = {3,5,6,2,1,5,9,8};
    for(int i =0;i < 8;i++){
        if(n[i] %2 == 0){
            even ++;
        }else{
            odd ++;
        }
    }
    printf("Even : %d\nOdd : %d",even,odd);
    return 0;
}