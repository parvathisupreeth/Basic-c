#include<stdio.h>

int main()
{
	int n;
	int a[n];
	int sum=0;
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
		sum=sum+a[i];
		printf("%d ",a[i]);
	}
	printf("\n");
	printf("average of elements in array :%d\n",sum/n);
	return 0;
}


