#include<stdio.h>
int sum(int n)
{
	if(n>0)
	return n+sum(n-1);	
}
int main()
{
	int n;
	printf("sum of  1 to  ");
	scanf("%d",&n);
	int s=sum(n);
	printf("%d",s);
	printf("\n");
	return 0;
}

