#include<stdio.h>

int main()
{
        int n;

        // taking input
        printf("Enter the size of array : ");
        scanf("%d",&n);
	int a[n];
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

	// Array length 
	
	int len;
       	len=sizeof(a)/sizeof(a[0]);

	printf("array length is :%d\n",len);

	return 0;

}
