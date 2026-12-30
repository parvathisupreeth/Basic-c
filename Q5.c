#include<stdio.h>
int main()
{
	int a,b;

	printf("enter  values of a and b: ");
	scanf("%d%d",&a,&b);

	printf("before swap values of a and b:%d %d\n",a,b);

	a=a+b;
	b=a-b;
	a=a-b;

	printf("after swap values of a and b: %d %d\n",a,b);

	return 0;
}

