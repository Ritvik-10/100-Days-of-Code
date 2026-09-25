#include<stdio.h>
int main (){
int factorial;
int number,result ;
result = 1;
printf("Enter the number :");
 scanf("%d",&number);
for(int i=number;i>0;i--)
result=result*i;
printf("%d",result);
}
