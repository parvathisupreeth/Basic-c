#include<stdio.h>
#include<math.h>
int main()
{
	int num,original,digit;
	int sum=0,count=0;
	printf("enter num:");
	scanf("%d",&num);
	original=num;
	while(num!=0)
	{
		num=num/10;
		count++;
	}
	int num2=original;
	while(num2!=0)
	{
		digit=num2%10;
		sum=sum+pow(digit,count);
		num2=num2/10;
	}
	printf("sum: %d\n",sum);
	if(sum==original)
	{
		printf("armstrong\n");
	}
	else
	{
		printf("not armstrong\n");
	}
	return 0;
}

