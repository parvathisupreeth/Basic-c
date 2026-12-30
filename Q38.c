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
	printf("\n");

	// searching starts here
	
	int key,found=0;
	printf("Enter element to search : ");
	scanf("%d",&key);

	for(int i=0;i<n;i++)
	{
		if(a[i]==key)
		{
			printf("Found at a[%d]",i);
			found=1;
			break;
		}
	}
	if(!found)
	{
		printf("Not Found\n");
	}
	return 0;
}


