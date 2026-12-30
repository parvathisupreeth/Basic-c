#include<stdio.h>
int main()
{
	int num,org,dig;
	int rev=0;
	printf("enter no:");
	scanf("%d",&num);
	org=num;
	while(num!=0)
	{
		dig=num%10;
		rev=rev*10+dig;
		num=num/10;
	}
	if(org==rev)
	{
		printf("palindrome");
	}
	else
	{
		printf("not");
	}
	return 0;
}

