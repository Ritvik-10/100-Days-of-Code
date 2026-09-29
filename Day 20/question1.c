#include<stdio.h>
int main () {
int number, product =1, foundodddigit =0  ;
printf (" enter the number ");
scanf ("%d",&number);

while ( number != 0){
    int digit=+ number % 10;
    if (digit <0)
{
    digit = -digit ;

}
if (digit % 2 != 0){
	product *= digit ;
foundodddigit =1;

}
    number /= 10;

}
	
	if (foundodddigit) {
		printf("Product of odd digits: %d\n", product);
	} else {
		printf("There are no odd digits.\n");
	}

	return 0;
}





