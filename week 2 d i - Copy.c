#include<stdio.h>
int main()
{
	float celsius,fahenheit;
	printf("enter temp in fahenheit:");
	scanf("%f",&fahenheit);
	celsius =(fahenheit-32)/1.8;
	printf("temperature in celsius :%.2f",celsius);
	return 0;
	
}
