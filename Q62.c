#include<stdio.h>
int num(int n)
{
	if(n>0)
	{
		num(n-1);
		printf("%d ",n);
	}
	return 0;
}
int main()
{
	int n;
	printf("print 1 to  ");
	scanf("%d",&n);
	num(n);
	printf("\n");
	return 0;
}
		

