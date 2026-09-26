#include<stdio.h>
int main(){
    int number,binary = 0,i =1;
    printf("Input Number :\n");
    scanf("%d",&number);
    while(number > 0){
        binary = binary + (number % 2)*i ;
        number = number / 2;
        i *= 10;
    }
    printf("Binary form of this number is : %d",binary);
    return 0;
}