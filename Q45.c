#include<stdio.h>

int main()
{
	int n;
	printf("Enter size of 1st array: ");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		printf("Enter %d element: ",i);
		scanf("%d",&a[i]);
	}
	printf("given Array 1:");
	for(int i=0;i<n;i++)
	{
		printf(" %d ",a[i]);//print first array
	}
	printf("\n");
	int s;
	printf("Enter size of 2nd array: ");
        scanf("%d",&s);
        int x[n];
        for(int i=0;i<n;i++)
        {
                printf("Enter %d element: ",i);
                scanf("%d",&x[i]);
        }
        printf("given Array 2:");
        for(int i=0;i<n;i++)
        {
                printf(" %d ",x[i]);//print second array
        }
        printf("\n");
	
	int m;
	m=n+s;
	int z[m];
	printf("merged array :");
	for (int i=0;i<n;i++)
	{	
		z[i]=a[i];
	}
	for(int i=0;i<s;i++)
	{
		z[i+n]=x[i];
	}
	for (int i=0;i<m;i++)
	{
		printf("%d ",z[i]);//print merged array
	}
	printf("\n");

	return 0;
}
