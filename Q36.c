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

	int max=a[0],min=a[0];
	for(int i=1;i<n;i++)
	{
		if(a[i]>max) max=a[i];
		if(a[i]<min) min=a[i];
	}
	printf("\n");
	printf("max=%d \nmin=%d \n",max,min);

	return 0;
}



