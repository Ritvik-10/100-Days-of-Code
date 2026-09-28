#include<stdio.h>
int main (){
int number, sum = 0;
printf("enter two number:\n");
scanf("%d",&number);
while ( number!= 0){
int digit = number % 10;
if (digit <0)
{
    digit = -digit ;
}
	sum += digit;
		number /= 10;
	}

	printf("Sum of digits: %d\n", sum);
	return 0;
}










