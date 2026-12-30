#include<stdio.h>
int main()
{
	int n,i,a,b,c;
	a=0;
	b=1;
	printf("enter number of terms:");
	scanf("%d",&n);
	printf("%d ",a);
	printf("%d ",b);
	for(i=1;i<n-1;i++)
	{
		c=a+b;
		printf("%d ",c);
		a=b;
		b=c;
	}
	printf("\n");
	return 0;
}

