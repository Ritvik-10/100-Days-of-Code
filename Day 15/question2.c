#include<stdio.h>
int main() {
int n ,reverse=0;;
printf (" enter the value of n:\n");
scanf("%d",&n);
while (n!=0){
int remainder = n%10;
reverse = reverse *10 + remainder ;
n= n/10 ;}
printf ("%d",reverse);
return 0;
}
