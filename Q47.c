#include <stdio.h>
int rm_Dupli(int a[], int n)
{
    if (n == 0 || n == 1) return n;
        for (int i=0; i<n; i++)
        {
                for (int j=i+1; j<n; j++)// finding duplicates
                {
                        if (a[i] == a[j])
                        {
                                for (int k = j; k < n - 1; k++) // Shift all elements forward by one position

                                {
                                        a[k] = a[k + 1];
                                }
                                n--; // Reduce array size
                                j--; // Decrement j to check the shifted element
                        }
                }
        }
    return n; // Return the new size of the array
}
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
        printf("given Array 1:");
        for(int i=0;i<n;i++)
        {
                printf(" %d ",a[i]);//print first array
        }
        printf("\n");
        n=rm_Dupli(a,n);
        int rm_Dupli(int a[], int n);
        printf("Array after removing duplicates: ");
        for (int i = 0; i < n; i++)
        {
                printf("%d ", a[i]);
        }
        printf("\n");
        return 0;
}


