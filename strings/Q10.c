#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	char a;
	printf("enter string: ");
	scanf("%s",str);
	printf("enter the character: ");
	scanf(" %c",&a);
	int n=strlen(str);
	int count=0;
	for(int i=0;i<n;i++)
	{
		if(str[i]==a)
		{
			count++;
		}
	}
	printf("%c occurs %d times\n",a,count);
	return 0;
}
