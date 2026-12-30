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

        // sorting an array
        int temp;
        for(int i=0;i<n-1;i++)
        {
                for(int j=0;j<n-i-1;j++)
                {
                        if(a[j]>a[j+1])
                        {
                                temp=a[j];
                                a[j]=a[j+1];
                                a[j+1]=temp;
                        }
                }
        }
        printf("sorted array: ");
        for(int i=0;i<n;i++)
        {
                printf("%d ",a[i]);
        }
        printf("\n");

        //printing second smallest element
        printf("second smallest element: %d",a[1]);
        printf("\n");
        return 0;
}

