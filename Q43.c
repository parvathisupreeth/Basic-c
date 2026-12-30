#include<stdio.h>

int main()
{
        int n;
        printf("Enter size of array: ");
        scanf("%d",&n);
        int a[n];
        for(int i=0;i<n;i++)
        {
                printf("Enter %d element: ",i);
                scanf("%d",&a[i]);
        }
        printf("given Array :");
        for(int i=0;i<n;i++)
        {
                printf("%d ",a[i]);//printing original  array
        }
	printf("\n");
	int m;
	m=n;
	int z[m];
	printf("copied array :");
	for (int i=0;i<n;i++)
	{	
		z[i]=a[i];
	}
	for (int i=0;i<m;i++)
	{
		printf("%d ",z[i]);//printing copied array
	}
	printf("\n");

	return 0;
}

