#include<stdio.h>

int main()
{
	int n,sum=0;
	printf("enter range :");
	scanf("%d",&n);
        for (int i=0;i<=n;i++)//printing sum of even numbers upto a range of n
        {
               if(i%2==0)   
               { 
                        sum=sum+i;
                }
        }
 	printf("sum of even numbers: %d\n",sum);	
        return 0;
}

