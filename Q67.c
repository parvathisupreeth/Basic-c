#include<stdio.h>
int sum_d(int n)
{
	if(n==0) return 0;
	return (n%10)+sum_d(n/10);
}
int main()
{
	int n;
	printf("enter number: ");
	scanf("%d",&n);
	if(n<0) 
	{
		printf("given number is negative");
	}
	else
	{
	sum_d(n);
	printf("%d",sum_d(n));
	}
	printf("\n");
	return 0;
}
	
