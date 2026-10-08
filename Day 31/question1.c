#include<stdio.h>
int main(){
    int target,n[8] = {3,5,6,2,1,5,9,8};
    printf("Number : \n");
    scanf("%d",&target);
    for(int i =0;i < 8;i++){
        if(n[i] == target){
        printf("Found at index : %d",i);
        
        return 0;
}
       
    }
 printf("Element not found in list.");
    return 0;
}