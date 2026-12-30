#include<stdio.h>

int main()
{
	int n;
	int a[n];
	printf("Enter the size of array : ");
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		printf("enter the %d element :",i);
		scanf("%d",&a[i]);
	}
	printf("given array is : ");

	for(int i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
