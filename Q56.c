#include<stdio.h>

int odd_even(int x);

int main ()
{
	int a;
	printf("Enter a value :");
	scanf("%d",&a);
	printf("%d",a);
	odd_even(a);
	return 0;
}

int odd_even(int x)
{
	if(x%2==0)
	{
		printf(" is even");
	}
	else
	{
		printf(" is odd");
	}
	return 0;
}

