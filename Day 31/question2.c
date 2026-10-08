#include<stdio.h>
int main(){
    int n[8] = {3,5,6,2,1,5,9,8};
    for(int i =0;i < 4;i++){
        n[i] = n[i]^n[7-i];
        n[7-i] = n[i]^n[7-i];
        n[i] = n[i]^n[7-i];
    }
    return 0;
}