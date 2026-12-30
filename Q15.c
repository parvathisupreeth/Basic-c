#include<stdio.h>
int main()
{
	char op;
	float a,b;
	printf("enter a, arithmetic operator, enter b\n");
	scanf("%f%c%f",&a,&op,&b);
	switch (op)
	{
		case'+':
			printf("add:%f\n",a+b);
			break;
		case'-':
			printf("sub:%f\n",a-b);
			break;
		case'*':
			printf("mul:%f\n",a*b);
			break;
		case'/':
			printf("div:%f\n",a/b);
			break;
		case'%':
			printf("mod:%d\n",(int)a%(int)b);
			break;
		default:
			printf("invalid");
			break;
	}
	return 0;
}

