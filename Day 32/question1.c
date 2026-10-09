#include<stdio.h>
int main(){
    int n[8] = {3,5,6,2,1,5,9,8},m[3]={8,9,5},b[11];
    for(int i =0;i <11 ;i++){
       if(i < 8){
        b[i] = n[i];
       }else{
        b[i]= m[i];
       }
    }
    return 0;
}