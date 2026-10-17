#include<stdio.h>
int uppercase(char c);
int main(){
    char lowercase ;
    printf("Input a lowercase letter: \n");
    scanf("%c",&lowercase);
    printf("in uppercase this letter will be : %c",uppercase(lowercase));
    return 0;
}
int uppercase(char c){
    return c - 32;
}