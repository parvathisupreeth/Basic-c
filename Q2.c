#include<stdio.h>
#define PI 3.14
int main()
{
	float l,b,r;
	float ar1, ar2, pr1, pr2;
	
	printf("enter value of radius: ");
	scanf("%f",&r);
	
	printf("enter length and breadth of rectangle");
	scanf("%f  %f",&l,&b);

	printf("l=%.2f  b=%.2f  r=%.2f\n",l,b,r);

	ar1= PI*r*r;
	pr1= 2*PI*r;
	
	printf("area of circle: %.2f\n",ar1);
	printf("perimeter of circle: %.2f\n",pr1);
	
	ar2= l*b;
	pr2= 2*(l+b);
	
	printf("area of rectangle: %.2f\n",ar2);
	printf("perimeter of rectangle: %.2f\n",pr2);

	return 0;
}





