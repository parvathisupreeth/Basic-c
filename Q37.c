#include<stdio.h>

int main()
{
	int n;
	int a[n];

	int e_count=0,o_count=0;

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

	for (int i=0;i<n;i++)
	{
		if(a[i]%2==0)
		{
			e_count++;
		}
		else
		{
			o_count++;
		}
	}
	
	printf("\n");
	printf("even count: %d\t",e_count);
	printf("odd count: %d\n",o_count);
	return 0;
}

