#include<stdio.h>
int main()
{
	int a,b,c;

	printf("Enter three numbers");
	scanf("%d %d %d",&a,&b,&c);

	if(a>=b && a>=c)// to find maximum
	{
		printf("%d is maximum\n",a);
	}
	else if(b>=c && b>=a)
	{
                printf("%d is maximum\n",b);
        }
	else
	{
                printf("%d is maximum\n",c);
        }

	if(a<=b && a<=c)// to find minimum
	{
		printf("%d is minimum\n",a);
	}
	else if(b<=a && b<=c)
	{
                printf("%d is minimum\n",b);
        }
	else
	{
		printf("%d is minimum\n",c);
	}
	return 0;
}





	
