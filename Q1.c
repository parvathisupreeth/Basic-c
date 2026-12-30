#include<stdio.h>
int main()
{
	float a,b;

	printf("Enter value of a:\n");
	scanf("%f",&a);
	
	printf("Enter Value of b:\n");
	scanf("%f",&b);
	
	printf("Below are results for all arithmetic operations for given a and b values\n");
	
	printf("given a=%f  b=%f\n",a,b);
	
	printf("addition: %f\n",a+b);
	
	printf("subtraction: %f\n",a-b);
	
	printf("multiplication: %f\n",a*b);
	
	printf("division: %f\n",a/b);
	
	printf("modulous: %d\n",(int)a%(int)b);
	
	return 0;
}
					
					

