#include<stdio.h>
int a_sum(int *a,int n)
{
	int sum=0;
	for(int i=0;i<n;i++)
        {
                sum=sum+a[i];
        }
        printf("\n");
        printf("sum of elements in array :%d\n",sum);
        return 0;
}

int main()
{
	int n;
	printf("Enter the size of array : ");
	scanf("%d",&n);
	int a[n];
        for(int i=0;i<n;i++)
        {
                printf("enter the %d element :",i);
                scanf("%d",&a[i]);
        }
	printf("given array is:");
	for(int i=0;i<n;i++)
        {
                printf("%d ",a[i]);
        }
	a_sum(a,n);
	return 0;
}
