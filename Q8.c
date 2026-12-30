#include<stdio.h>
int main()
{
	int a,b;
	printf("enter values of a and b\n");
	scanf("%d %d",&a,&b);
	if(a>b)
	{
		printf("a is maximum:%d\n",a);
		printf("b is minimum:%d\n",b);
	}
	else if(a==b)
	{
		printf("both and b are equal:%d\n",a);
	}
	else
	{
		printf("b is maximum:%d\n",b);
                printf("a is minimum:%d\n",a);
	}
	
	return 0;
}



