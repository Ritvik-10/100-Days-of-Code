#include<stdio.h>
int main() {
int a,n ,reverse=0;;
printf (" enter the value of n:\n");
scanf("%d",&n);
a=n;
while (n>0){
int remainder = n%10;
reverse = reverse *10 + remainder ;
n= n/10 ;}
if (a==reverse){
    printf("Palindrome");
}
else
printf("Not palindrome");
}
