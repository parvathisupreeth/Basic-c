#include<stdio.h>
int main()
{
	float c,f;
	
	printf("enter temperature in celsius: ");
	scanf("%f",&c);
	
	f=(c*9/5)+32;//formula to convert celsius to fahrenheit
	
	printf("temperature in fahrenheit: %.2f",f);

	return 0;
}

