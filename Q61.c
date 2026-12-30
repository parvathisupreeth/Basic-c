#include<stdio.h>
int a_max(int *a,int n)
{
	int max=a[0];
        for(int i=1;i<n;i++)
        {
                if(a[i]>max) max=a[i];
        }
        printf("\n");
        printf("max=%d \n",max);

        return 0;
}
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
	a_max(a,n);
	return 0;
}
