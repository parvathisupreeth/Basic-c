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
    	int t=sizeof(a) / sizeof(a[0]);
    	int N=t + 1;
    	int expected_sum = (N * (N + 1)) / 2;
    	int actual_sum = 0;
    	for (int i=0; i<t ; i++) 
    	{
        	actual_sum += a[i];
    	}
    	int missing_number = expected_sum - actual_sum;
    
    	printf("The missing number is: %d\n", missing_number);
    
    	return 0;
}

