#include<stdio.h>

int prime(int x)
{
	
	int i,j,count=0;
	for(i=1;i<=x;i++)
        {
                if(x%i==0)
                        {
                                count++;
                        }
        }
        if(count==2)
        {
                printf("number is prime\n");
        }
        else
        {
                printf("number is not prime\n");
        }
	return 0;
}

int main()
{
	int n;
	printf("enter the number");
	scanf("%d",&n);
	prime(n);
	return 0;
}
