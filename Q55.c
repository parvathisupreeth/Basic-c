#include<stdio.h>

int maxi(int x,int y);

int main ()
{
	int a,b,max;
	printf("Enter two values");
	scanf("%d %d",&a,&b);
	max=maxi(a,b);
	printf("maximum=%d\n",max);
	return 0;
}

int maxi(int x,int y)
{
	if(x>y) 
	return x;
	if(y>x)
	return y;
}

