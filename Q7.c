#include<stdio.h>
int main()
{
	int num;

	printf("enter the number:");
	scanf("%d",&num);
	
	num=num%10;

	printf("the last digit is : %d\n",num);

	return 0;
}

