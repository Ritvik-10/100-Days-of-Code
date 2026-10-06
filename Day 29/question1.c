#include<stdio.h>
int main(){
   int n[8] = {3,5,6,2,1,5,9,8};
   int sum =0;
    for(int i = 0;i < 8;i++){
        sum += n[i];
    }
    printf("Sum = %d",sum);
    return 0;
}