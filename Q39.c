#include<stdio.h>

int main()
{
	int n;
	int a[n];
	
	// taking input
	printf("Enter the size of array : ");
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		printf("enter the %d element :",i);
		scanf("%d",&a[i]);
	}
	
	// printing array
	printf("given array is : ");

	for(int i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n");
	
	//reversing the array
	
	int temp;

	for(int i=0;i<n/2;i++)
	{
		temp=a[i];
		a[i]=a[n-i-1];
		a[n-i-1]=temp;
	}

	printf("reversed array:");
	
	for(int i=0;i<n;i++)
      	{
               printf("%d ",a[i]);
        }
        printf("\n");

	return 0;

}


