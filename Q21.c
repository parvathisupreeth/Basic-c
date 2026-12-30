#include<stdio.h>

int main()
{
        int n,sum=0;
        printf("enter range :");
        scanf("%d",&n);
        for (int i=0;i<=n;i++)//printing sum of odd numbers upto a range of n
        {
               if(i%2==1)
               {
                        sum=sum+i;
                }
        }
        printf("sum of odd numbers: %d\n",sum);
        return 0;
}


