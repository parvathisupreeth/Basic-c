#include<stdio.h>
int fact(int x)
{
	int fact=1;
	for(int i=1;i<=x;i++)
        	{
                	fact=fact*i;
       		 }
        printf("%d!=%d",x,fact);
        return 0;
}


int main()
{
	int n;
	printf("enter the value");
	scanf("%d",&n);
	fact(n);
	return 0;
}

