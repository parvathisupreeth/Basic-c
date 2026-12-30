#include<stdio.h>
int main()
{
	int a,b,temp;

	printf("enter  values of a and b: ");
	scanf("%d%d",&a,&b);

	printf("before swap values of a and b:%d %d\n",a,b);

	temp=a;
	a=b;
	b=temp;

	printf("after swap values of a and b: %d %d\n",a,b);

	return 0;
}


